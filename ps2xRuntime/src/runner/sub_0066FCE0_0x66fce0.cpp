#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0066FCE0
// Address: 0x66fce0 - 0x66fe20
void sub_0066FCE0_0x66fce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066FCE0_0x66fce0");
#endif

    switch (ctx->pc) {
        case 0x66fcfcu: goto label_66fcfc;
        case 0x66fd10u: goto label_66fd10;
        case 0x66fd24u: goto label_66fd24;
        case 0x66fd44u: goto label_66fd44;
        case 0x66fd60u: goto label_66fd60;
        case 0x66fd74u: goto label_66fd74;
        case 0x66fd84u: goto label_66fd84;
        case 0x66fd9cu: goto label_66fd9c;
        case 0x66fdb0u: goto label_66fdb0;
        case 0x66fdc4u: goto label_66fdc4;
        case 0x66fdd0u: goto label_66fdd0;
        case 0x66fdecu: goto label_66fdec;
        case 0x66fe04u: goto label_66fe04;
        default: break;
    }

    ctx->pc = 0x66fce0u;

    // 0x66fce0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x66fce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x66fce4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x66fce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x66fce8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x66fce8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fcec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x66fcecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x66fcf0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x66fcf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x66fcf4: 0xc1fe144  jal         func_7F8510
    ctx->pc = 0x66FCF4u;
    SET_GPR_U32(ctx, 31, 0x66FCFCu);
    ctx->pc = 0x66FCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FCF4u;
    // 0x66fcf8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8510u, 0x66FCF4u, 0x66FCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FCFCu;
label_66fcfc:
    // 0x66fcfc: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x66fcfcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x66fd00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66fd00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fd04: 0x24846320  addiu       $a0, $a0, 0x6320
    ctx->pc = 0x66fd04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25376));
    // 0x66fd08: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x66FD08u;
    SET_GPR_U32(ctx, 31, 0x66FD10u);
    ctx->pc = 0x66FD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FD08u;
    // 0x66fd0c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x66FD08u, 0x66FD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FD10u;
label_66fd10:
    // 0x66fd10: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x66FD10u;
    {
        const bool branch_taken_0x66fd10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x66FD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FD10u;
        // 0x66fd14: 0x3c044741  lui         $a0, 0x4741 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66fd10) {
            ctx->pc = 0x66FD7Cu;
            goto label_66fd7c;
        }
    }
    ctx->pc = 0x66FD18u;
    // 0x66fd18: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x66fd18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66fd1c: 0xc1fe16a  jal         func_7F85A8
    ctx->pc = 0x66FD1Cu;
    SET_GPR_U32(ctx, 31, 0x66FD24u);
    ctx->pc = 0x66FD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FD1Cu;
    // 0x66fd20: 0x8f85a50c  lw          $a1, -0x5AF4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944012)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F85A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F85A8u, 0x66FD1Cu, 0x66FD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FD24u;
label_66fd24:
    // 0x66fd24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66fd24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fd28: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x66FD28u;
    {
        const bool branch_taken_0x66fd28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x66FD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FD28u;
        // 0x66fd2c: 0x3c044741  lui         $a0, 0x4741 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66fd28) {
            ctx->pc = 0x66FD7Cu;
            goto label_66fd7c;
        }
    }
    ctx->pc = 0x66FD30u;
    // 0x66fd30: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x66fd30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66fd34: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x66fd34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fd38: 0x8f85a510  lw          $a1, -0x5AF0($gp)
    ctx->pc = 0x66fd38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944016)));
    // 0x66fd3c: 0xc1fddb0  jal         func_7F76C0
    ctx->pc = 0x66FD3Cu;
    SET_GPR_U32(ctx, 31, 0x66FD44u);
    ctx->pc = 0x66FD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FD3Cu;
    // 0x66fd40: 0x8f86a514  lw          $a2, -0x5AEC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944020)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76C0u, 0x66FD3Cu, 0x66FD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FD44u;
label_66fd44:
    // 0x66fd44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66fd44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fd48: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x66FD48u;
    {
        const bool branch_taken_0x66fd48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x66FD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FD48u;
        // 0x66fd4c: 0x3c044741  lui         $a0, 0x4741 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66fd48) {
            ctx->pc = 0x66FD7Cu;
            goto label_66fd7c;
        }
    }
    ctx->pc = 0x66FD50u;
    // 0x66fd50: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x66fd50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66fd54: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x66fd54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fd58: 0xc19bdbe  jal         func_66F6F8
    ctx->pc = 0x66FD58u;
    SET_GPR_U32(ctx, 31, 0x66FD60u);
    ctx->pc = 0x66FD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FD58u;
    // 0x66fd5c: 0x3484454c  ori         $a0, $a0, 0x454C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F6F8u, 0x66FD58u, 0x66FD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FD60u;
label_66fd60:
    // 0x66fd60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66fd60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fd64: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66FD64u;
    {
        const bool branch_taken_0x66fd64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x66FD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FD64u;
        // 0x66fd68: 0x3c044741  lui         $a0, 0x4741 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66fd64) {
            ctx->pc = 0x66FD7Cu;
            goto label_66fd7c;
        }
    }
    ctx->pc = 0x66FD6Cu;
    // 0x66fd6c: 0xc1fe214  jal         func_7F8850
    ctx->pc = 0x66FD6Cu;
    SET_GPR_U32(ctx, 31, 0x66FD74u);
    ctx->pc = 0x66FD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FD6Cu;
    // 0x66fd70: 0x3484454c  ori         $a0, $a0, 0x454C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8850u, 0x66FD6Cu, 0x66FD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FD74u;
label_66fd74:
    // 0x66fd74: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x66FD74u;
    {
        const bool branch_taken_0x66fd74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66FD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FD74u;
        // 0x66fd78: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66fd74) {
            ctx->pc = 0x66FD84u;
            goto label_66fd84;
        }
    }
    ctx->pc = 0x66FD7Cu;
label_66fd7c:
    // 0x66fd7c: 0xc1fe214  jal         func_7F8850
    ctx->pc = 0x66FD7Cu;
    SET_GPR_U32(ctx, 31, 0x66FD84u);
    ctx->pc = 0x66FD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FD7Cu;
    // 0x66fd80: 0x3484454c  ori         $a0, $a0, 0x454C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8850u, 0x66FD7Cu, 0x66FD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FD84u;
label_66fd84:
    // 0x66fd84: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x66FD84u;
    {
        const bool branch_taken_0x66fd84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x66FD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FD84u;
        // 0x66fd88: 0x3c044741  lui         $a0, 0x4741 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66fd84) {
            ctx->pc = 0x66FDA8u;
            goto label_66fda8;
        }
    }
    ctx->pc = 0x66FD8Cu;
    // 0x66fd8c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x66fd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66fd90: 0x3c054741  lui         $a1, 0x4741
    ctx->pc = 0x66fd90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18241 << 16));
    // 0x66fd94: 0xc1fe1c8  jal         func_7F8720
    ctx->pc = 0x66FD94u;
    SET_GPR_U32(ctx, 31, 0x66FD9Cu);
    ctx->pc = 0x66FD98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FD94u;
    // 0x66fd98: 0x34a5454c  ori         $a1, $a1, 0x454C (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17740);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8720u, 0x66FD94u, 0x66FD9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FD9Cu;
label_66fd9c:
    // 0x66fd9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66fd9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fda0: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x66FDA0u;
    {
        const bool branch_taken_0x66fda0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x66FDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FDA0u;
        // 0x66fda4: 0x3c044741  lui         $a0, 0x4741 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66fda0) {
            ctx->pc = 0x66FDF4u;
            goto label_66fdf4;
        }
    }
    ctx->pc = 0x66FDA8u;
label_66fda8:
    // 0x66fda8: 0xc1fe268  jal         func_7F89A0
    ctx->pc = 0x66FDA8u;
    SET_GPR_U32(ctx, 31, 0x66FDB0u);
    ctx->pc = 0x66FDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FDA8u;
    // 0x66fdac: 0x3484454c  ori         $a0, $a0, 0x454C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F89A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F89A0u, 0x66FDA8u, 0x66FDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FDB0u;
label_66fdb0:
    // 0x66fdb0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x66FDB0u;
    {
        const bool branch_taken_0x66fdb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66FDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FDB0u;
        // 0x66fdb4: 0x3c044741  lui         $a0, 0x4741 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66fdb0) {
            ctx->pc = 0x66FDFCu;
            goto label_66fdfc;
        }
    }
    ctx->pc = 0x66FDB8u;
    // 0x66fdb8: 0x8f85a50c  lw          $a1, -0x5AF4($gp)
    ctx->pc = 0x66fdb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944012)));
    // 0x66fdbc: 0xc1fe16a  jal         func_7F85A8
    ctx->pc = 0x66FDBCu;
    SET_GPR_U32(ctx, 31, 0x66FDC4u);
    ctx->pc = 0x66FDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FDBCu;
    // 0x66fdc0: 0x3484454c  ori         $a0, $a0, 0x454C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F85A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F85A8u, 0x66FDBCu, 0x66FDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FDC4u;
label_66fdc4:
    // 0x66fdc4: 0x3c044741  lui         $a0, 0x4741
    ctx->pc = 0x66fdc4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
    // 0x66fdc8: 0xc1fe268  jal         func_7F89A0
    ctx->pc = 0x66FDC8u;
    SET_GPR_U32(ctx, 31, 0x66FDD0u);
    ctx->pc = 0x66FDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FDC8u;
    // 0x66fdcc: 0x3484454c  ori         $a0, $a0, 0x454C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F89A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F89A0u, 0x66FDC8u, 0x66FDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FDD0u;
label_66fdd0:
    // 0x66fdd0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x66FDD0u;
    {
        const bool branch_taken_0x66fdd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x66FDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FDD0u;
        // 0x66fdd4: 0x3c044741  lui         $a0, 0x4741 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66fdd0) {
            ctx->pc = 0x66FDFCu;
            goto label_66fdfc;
        }
    }
    ctx->pc = 0x66FDD8u;
    // 0x66fdd8: 0x8f85a510  lw          $a1, -0x5AF0($gp)
    ctx->pc = 0x66fdd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944016)));
    // 0x66fddc: 0x8f86a514  lw          $a2, -0x5AEC($gp)
    ctx->pc = 0x66fddcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944020)));
    // 0x66fde0: 0x3484454c  ori         $a0, $a0, 0x454C
    ctx->pc = 0x66fde0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    // 0x66fde4: 0xc1fddb0  jal         func_7F76C0
    ctx->pc = 0x66FDE4u;
    SET_GPR_U32(ctx, 31, 0x66FDECu);
    ctx->pc = 0x66FDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FDE4u;
    // 0x66fde8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76C0u, 0x66FDE4u, 0x66FDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FDECu;
label_66fdec:
    // 0x66fdec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x66FDECu;
    {
        const bool branch_taken_0x66fdec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x66fdec) {
            ctx->pc = 0x66FDFCu;
            goto label_66fdfc;
        }
    }
    ctx->pc = 0x66FDF4u;
label_66fdf4:
    // 0x66fdf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66fdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66fdf8: 0xaf82a51c  sw          $v0, -0x5AE4($gp)
    ctx->pc = 0x66fdf8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944028), GPR_U32(ctx, 2));
label_66fdfc:
    // 0x66fdfc: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x66FDFCu;
    SET_GPR_U32(ctx, 31, 0x66FE04u);
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x66FDFCu, 0x66FE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FE04u;
label_66fe04:
    // 0x66fe04: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66fe04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fe08: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x66fe08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66fe0c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x66fe0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66fe10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x66fe10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66fe14: 0x3e00008  jr          $ra
    ctx->pc = 0x66FE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66FE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FE14u;
        // 0x66fe18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66FE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66FE1Cu;
    // 0x66fe1c: 0x0  nop
    ctx->pc = 0x66fe1cu;
    // NOP
}
