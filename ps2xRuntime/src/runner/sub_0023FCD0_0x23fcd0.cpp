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

// Function: sub_0023FCD0
// Address: 0x23fcd0 - 0x23fe38
void sub_0023FCD0_0x23fcd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023FCD0_0x23fcd0");
#endif

    switch (ctx->pc) {
        case 0x23fcf0u: goto label_23fcf0;
        case 0x23fd24u: goto label_23fd24;
        case 0x23fd34u: goto label_23fd34;
        case 0x23fd44u: goto label_23fd44;
        case 0x23fd54u: goto label_23fd54;
        case 0x23fd6cu: goto label_23fd6c;
        case 0x23fd78u: goto label_23fd78;
        case 0x23fd80u: goto label_23fd80;
        case 0x23fd88u: goto label_23fd88;
        case 0x23fd98u: goto label_23fd98;
        case 0x23fdb8u: goto label_23fdb8;
        case 0x23fdc0u: goto label_23fdc0;
        case 0x23fde0u: goto label_23fde0;
        case 0x23fdecu: goto label_23fdec;
        case 0x23fdf4u: goto label_23fdf4;
        case 0x23fdfcu: goto label_23fdfc;
        case 0x23fe0cu: goto label_23fe0c;
        case 0x23fe14u: goto label_23fe14;
        case 0x23fe28u: goto label_23fe28;
        default: break;
    }

    ctx->pc = 0x23fcd0u;

    // 0x23fcd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23fcd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23fcd4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23fcd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23fcd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23fcd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23fcdc: 0x24a5c640  addiu       $a1, $a1, -0x39C0
    ctx->pc = 0x23fcdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952512));
    // 0x23fce0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x23fce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x23fce4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23fce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23fce8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23FCE8u;
    SET_GPR_U32(ctx, 31, 0x23FCF0u);
    ctx->pc = 0x23FCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FCE8u;
    // 0x23fcec: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23FCE8u, 0x23FCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FCF0u;
label_23fcf0:
    // 0x23fcf0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x23fcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23fcf4: 0x2463fff2  addiu       $v1, $v1, -0xE
    ctx->pc = 0x23fcf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967282));
    // 0x23fcf8: 0x2c62000d  sltiu       $v0, $v1, 0xD
    ctx->pc = 0x23fcf8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x23fcfc: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x23FCFCu;
    {
        const bool branch_taken_0x23fcfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FCFCu;
        // 0x23fd00: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fcfc) {
            ctx->pc = 0x23FE0Cu;
            goto label_23fe0c;
        }
    }
    ctx->pc = 0x23FD04u;
    // 0x23fd04: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23fd04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23fd08: 0x2442d480  addiu       $v0, $v0, -0x2B80
    ctx->pc = 0x23fd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956160));
    // 0x23fd0c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23fd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23fd10: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x23fd10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23fd14: 0x800008  jr          $a0
    ctx->pc = 0x23FD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x23FD1Cu: goto label_23fd1c;
            case 0x23FD2Cu: goto label_23fd2c;
            case 0x23FD3Cu: goto label_23fd3c;
            case 0x23FD4Cu: goto label_23fd4c;
            case 0x23FD54u: goto label_23fd54;
            case 0x23FD90u: goto label_23fd90;
            case 0x23FDA0u: goto label_23fda0;
            case 0x23FDC8u: goto label_23fdc8;
            case 0x23FE04u: goto label_23fe04;
            case 0x23FE0Cu: goto label_23fe0c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FD14u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x23FD1Cu;
label_23fd1c:
    // 0x23fd1c: 0xc08ffda  jal         func_23FF68
    ctx->pc = 0x23FD1Cu;
    SET_GPR_U32(ctx, 31, 0x23FD24u);
    ctx->pc = 0x23FF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23FF68u, 0x23FD1Cu, 0x23FD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FD24u;
label_23fd24:
    // 0x23fd24: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x23FD24u;
    {
        const bool branch_taken_0x23fd24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23fd24) {
            ctx->pc = 0x23FE0Cu;
            goto label_23fe0c;
        }
    }
    ctx->pc = 0x23FD2Cu;
label_23fd2c:
    // 0x23fd2c: 0xc08ffc8  jal         func_23FF20
    ctx->pc = 0x23FD2Cu;
    SET_GPR_U32(ctx, 31, 0x23FD34u);
    ctx->pc = 0x23FF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23FF20u, 0x23FD2Cu, 0x23FD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FD34u;
label_23fd34:
    // 0x23fd34: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x23FD34u;
    {
        const bool branch_taken_0x23fd34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23fd34) {
            ctx->pc = 0x23FE0Cu;
            goto label_23fe0c;
        }
    }
    ctx->pc = 0x23FD3Cu;
label_23fd3c:
    // 0x23fd3c: 0xc08fff2  jal         func_23FFC8
    ctx->pc = 0x23FD3Cu;
    SET_GPR_U32(ctx, 31, 0x23FD44u);
    ctx->pc = 0x23FFC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23FFC8u, 0x23FD3Cu, 0x23FD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FD44u;
label_23fd44:
    // 0x23fd44: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x23FD44u;
    {
        const bool branch_taken_0x23fd44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23fd44) {
            ctx->pc = 0x23FE0Cu;
            goto label_23fe0c;
        }
    }
    ctx->pc = 0x23FD4Cu;
label_23fd4c:
    // 0x23fd4c: 0xc08fe4c  jal         func_23F930
    ctx->pc = 0x23FD4Cu;
    SET_GPR_U32(ctx, 31, 0x23FD54u);
    ctx->pc = 0x23F930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F930u, 0x23FD4Cu, 0x23FD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FD54u;
label_23fd54:
    // 0x23fd54: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23fd54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23fd58: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23fd58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fd5c: 0x24a5d438  addiu       $a1, $a1, -0x2BC8
    ctx->pc = 0x23fd5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956088));
    // 0x23fd60: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x23fd60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fd64: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23FD64u;
    SET_GPR_U32(ctx, 31, 0x23FD6Cu);
    ctx->pc = 0x23FD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FD64u;
    // 0x23fd68: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23FD64u, 0x23FD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FD6Cu;
label_23fd6c:
    // 0x23fd6c: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x23fd6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x23fd70: 0xc078fb4  jal         func_1E3ED0
    ctx->pc = 0x23FD70u;
    SET_GPR_U32(ctx, 31, 0x23FD78u);
    ctx->pc = 0x23FD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FD70u;
    // 0x23fd74: 0x2484f718  addiu       $a0, $a0, -0x8E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3ED0u, 0x23FD70u, 0x23FD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FD78u;
label_23fd78:
    // 0x23fd78: 0xc08fe78  jal         func_23F9E0
    ctx->pc = 0x23FD78u;
    SET_GPR_U32(ctx, 31, 0x23FD80u);
    ctx->pc = 0x23F9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F9E0u, 0x23FD78u, 0x23FD80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FD80u;
label_23fd80:
    // 0x23fd80: 0xc078fb4  jal         func_1E3ED0
    ctx->pc = 0x23FD80u;
    SET_GPR_U32(ctx, 31, 0x23FD88u);
    ctx->pc = 0x23FD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FD80u;
    // 0x23fd84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E3ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E3ED0u, 0x23FD80u, 0x23FD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FD88u;
label_23fd88:
    // 0x23fd88: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x23FD88u;
    {
        const bool branch_taken_0x23fd88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23fd88) {
            ctx->pc = 0x23FE0Cu;
            goto label_23fe0c;
        }
    }
    ctx->pc = 0x23FD90u;
label_23fd90:
    // 0x23fd90: 0xc09002a  jal         func_2400A8
    ctx->pc = 0x23FD90u;
    SET_GPR_U32(ctx, 31, 0x23FD98u);
    ctx->pc = 0x23FD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FD90u;
    // 0x23fd94: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2400A8u, 0x23FD90u, 0x23FD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FD98u;
label_23fd98:
    // 0x23fd98: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x23FD98u;
    {
        const bool branch_taken_0x23fd98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23fd98) {
            ctx->pc = 0x23FE0Cu;
            goto label_23fe0c;
        }
    }
    ctx->pc = 0x23FDA0u;
label_23fda0:
    // 0x23fda0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23fda0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23fda4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23fda4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fda8: 0x24a5d448  addiu       $a1, $a1, -0x2BB8
    ctx->pc = 0x23fda8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956104));
    // 0x23fdac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23fdacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fdb0: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23FDB0u;
    SET_GPR_U32(ctx, 31, 0x23FDB8u);
    ctx->pc = 0x23FDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FDB0u;
    // 0x23fdb4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23FDB0u, 0x23FDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FDB8u;
label_23fdb8:
    // 0x23fdb8: 0xc08fef0  jal         func_23FBC0
    ctx->pc = 0x23FDB8u;
    SET_GPR_U32(ctx, 31, 0x23FDC0u);
    ctx->pc = 0x23FBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23FBC0u, 0x23FDB8u, 0x23FDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FDC0u;
label_23fdc0:
    // 0x23fdc0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x23FDC0u;
    {
        const bool branch_taken_0x23fdc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23fdc0) {
            ctx->pc = 0x23FE0Cu;
            goto label_23fe0c;
        }
    }
    ctx->pc = 0x23FDC8u;
label_23fdc8:
    // 0x23fdc8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23fdc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23fdcc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23fdccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fdd0: 0x24a5d460  addiu       $a1, $a1, -0x2BA0
    ctx->pc = 0x23fdd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956128));
    // 0x23fdd4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x23fdd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fdd8: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23FDD8u;
    SET_GPR_U32(ctx, 31, 0x23FDE0u);
    ctx->pc = 0x23FDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FDD8u;
    // 0x23fddc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23FDD8u, 0x23FDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FDE0u;
label_23fde0:
    // 0x23fde0: 0x3c040024  lui         $a0, 0x24
    ctx->pc = 0x23fde0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)36 << 16));
    // 0x23fde4: 0xc0724bc  jal         func_1C92F0
    ctx->pc = 0x23FDE4u;
    SET_GPR_U32(ctx, 31, 0x23FDECu);
    ctx->pc = 0x23FDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FDE4u;
    // 0x23fde8: 0x2484f630  addiu       $a0, $a0, -0x9D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C92F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C92F0u, 0x23FDE4u, 0x23FDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FDECu;
label_23fdec:
    // 0x23fdec: 0xc08fe54  jal         func_23F950
    ctx->pc = 0x23FDECu;
    SET_GPR_U32(ctx, 31, 0x23FDF4u);
    ctx->pc = 0x23F950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F950u, 0x23FDECu, 0x23FDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FDF4u;
label_23fdf4:
    // 0x23fdf4: 0xc0724bc  jal         func_1C92F0
    ctx->pc = 0x23FDF4u;
    SET_GPR_U32(ctx, 31, 0x23FDFCu);
    ctx->pc = 0x23FDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FDF4u;
    // 0x23fdf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C92F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C92F0u, 0x23FDF4u, 0x23FDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FDFCu;
label_23fdfc:
    // 0x23fdfc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23FDFCu;
    {
        const bool branch_taken_0x23fdfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23fdfc) {
            ctx->pc = 0x23FE0Cu;
            goto label_23fe0c;
        }
    }
    ctx->pc = 0x23FE04u;
label_23fe04:
    // 0x23fe04: 0xc090022  jal         func_240088
    ctx->pc = 0x23FE04u;
    SET_GPR_U32(ctx, 31, 0x23FE0Cu);
    ctx->pc = 0x240088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x240088u, 0x23FE04u, 0x23FE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FE0Cu;
label_23fe0c:
    // 0x23fe0c: 0xc1b6f3e  jal         func_6DBCF8
    ctx->pc = 0x23FE0Cu;
    SET_GPR_U32(ctx, 31, 0x23FE14u);
    ctx->pc = 0x6DBCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBCF8u, 0x23FE0Cu, 0x23FE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FE14u;
label_23fe14:
    // 0x23fe14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23fe14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23fe18: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x23FE18u;
    {
        const bool branch_taken_0x23fe18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x23FE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FE18u;
        // 0x23fe1c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fe18) {
            ctx->pc = 0x23FE2Cu;
            goto label_23fe2c;
        }
    }
    ctx->pc = 0x23FE20u;
    // 0x23fe20: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23FE20u;
    SET_GPR_U32(ctx, 31, 0x23FE28u);
    ctx->pc = 0x23FE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23FE20u;
    // 0x23fe24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23FE20u, 0x23FE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23FE28u;
label_23fe28:
    // 0x23fe28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23fe28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23fe2c:
    // 0x23fe2c: 0x3e00008  jr          $ra
    ctx->pc = 0x23FE2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23FE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FE2Cu;
        // 0x23fe30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FE2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23FE34u;
    // 0x23fe34: 0x0  nop
    ctx->pc = 0x23fe34u;
    // NOP
}
