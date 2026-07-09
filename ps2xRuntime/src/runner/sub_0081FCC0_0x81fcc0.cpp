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

// Function: sub_0081FCC0
// Address: 0x81fcc0 - 0x81fef0
void sub_0081FCC0_0x81fcc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081FCC0_0x81fcc0");
#endif

    switch (ctx->pc) {
        case 0x81fcd8u: goto label_81fcd8;
        case 0x81fce0u: goto label_81fce0;
        case 0x81fd04u: goto label_81fd04;
        case 0x81fd10u: goto label_81fd10;
        case 0x81fd34u: goto label_81fd34;
        case 0x81fd54u: goto label_81fd54;
        case 0x81fda8u: goto label_81fda8;
        case 0x81fdc0u: goto label_81fdc0;
        case 0x81fe20u: goto label_81fe20;
        case 0x81fe38u: goto label_81fe38;
        case 0x81fe70u: goto label_81fe70;
        case 0x81fed8u: goto label_81fed8;
        default: break;
    }

    ctx->pc = 0x81fcc0u;

    // 0x81fcc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x81fcc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x81fcc4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x81fcc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x81fcc8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x81fcc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81fccc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x81fcccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x81fcd0: 0xc207ec4  jal         func_81FB10
    ctx->pc = 0x81FCD0u;
    SET_GPR_U32(ctx, 31, 0x81FCD8u);
    ctx->pc = 0x81FCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81FCD0u;
    // 0x81fcd4: 0x37a50008  ori         $a1, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FB10u, 0x81FCD0u, 0x81FCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81FCD8u;
label_81fcd8:
    // 0x81fcd8: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x81FCD8u;
    SET_GPR_U32(ctx, 31, 0x81FCE0u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x81FCD8u, 0x81FCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81FCE0u;
label_81fce0:
    // 0x81fce0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x81fce0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x81fce4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x81fce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x81fce8: 0x3463f000  ori         $v1, $v1, 0xF000
    ctx->pc = 0x81fce8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61440);
    // 0x81fcec: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x81fcecu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 4)); // MMIO: 0x10000000
    // 0x81fcf0: 0xf  sync
    ctx->pc = 0x81fcf0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x81fcf4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x81FCF4u;
    {
        const bool branch_taken_0x81fcf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81FCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81FCF4u;
        // 0x81fcf8: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81fcf4) {
            ctx->pc = 0x81FD08u;
            goto label_81fd08;
        }
    }
    ctx->pc = 0x81FCFCu;
    // 0x81fcfc: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x81FCFCu;
    SET_GPR_U32(ctx, 31, 0x81FD04u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x81FCFCu, 0x81FD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81FD04u;
label_81fd04:
    // 0x81fd04: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x81fd04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_81fd08:
    // 0x81fd08: 0x3463f000  ori         $v1, $v1, 0xF000
    ctx->pc = 0x81fd08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)61440);
    // 0x81fd0c: 0x0  nop
    ctx->pc = 0x81fd0cu;
    // NOP
label_81fd10:
    // 0x81fd10: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x81fd10u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x81fd14: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x81fd14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x81fd18: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x81FD18u;
    {
        const bool branch_taken_0x81fd18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x81fd18) {
            ctx->pc = 0x81FD2Cu;
            goto label_81fd2c;
        }
    }
    ctx->pc = 0x81FD20u;
    // 0x81fd20: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x81fd20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81fd24: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x81FD24u;
    {
        const bool branch_taken_0x81fd24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x81fd24) {
            ctx->pc = 0x81FD10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_81fd10;
        }
    }
    ctx->pc = 0x81FD2Cu;
label_81fd2c:
    // 0x81fd2c: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x81FD2Cu;
    SET_GPR_U32(ctx, 31, 0x81FD34u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x81FD2Cu, 0x81FD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81FD34u;
label_81fd34:
    // 0x81fd34: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x81fd34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x81fd38: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x81fd38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x81fd3c: 0xac23f000  sw          $v1, -0x1000($at)
    ctx->pc = 0x81fd3cu;
    runtime->Store32(rdram, ctx, 0x1000F000u, GPR_U32(ctx, 3)); // MMIO: 0x1000f000
    // 0x81fd40: 0xf  sync
    ctx->pc = 0x81fd40u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x81fd44: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x81FD44u;
    {
        const bool branch_taken_0x81fd44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x81fd44) {
            ctx->pc = 0x81FD54u;
            goto label_81fd54;
        }
    }
    ctx->pc = 0x81FD4Cu;
    // 0x81fd4c: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x81FD4Cu;
    SET_GPR_U32(ctx, 31, 0x81FD54u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x81FD4Cu, 0x81FD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81FD54u;
label_81fd54:
    // 0x81fd54: 0xdfa20008  ld          $v0, 0x8($sp)
    ctx->pc = 0x81fd54u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x81fd58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x81fd58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81fd5c: 0x3e00008  jr          $ra
    ctx->pc = 0x81FD5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81FD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81FD5Cu;
        // 0x81fd60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81FD5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81FD64u;
    // 0x81fd64: 0x0  nop
    ctx->pc = 0x81fd64u;
    // NOP
    // 0x81fd68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x81fd68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x81fd6c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x81fd6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x81fd70: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x81fd70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x81fd74: 0x2c840002  sltiu       $a0, $a0, 0x2
    ctx->pc = 0x81fd74u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x81fd78: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x81fd78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x81fd7c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x81fd7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81fd80: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x81fd80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x81fd84: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x81fd84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81fd88: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x81FD88u;
    {
        const bool branch_taken_0x81fd88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x81FD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81FD88u;
        // 0x81fd8c: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81fd88) {
            ctx->pc = 0x81FDC8u;
            goto label_81fdc8;
        }
    }
    ctx->pc = 0x81FD90u;
    // 0x81fd90: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x81fd90u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x81fd94: 0x8e02fc60  lw          $v0, -0x3A0($s0)
    ctx->pc = 0x81fd94u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88FC60u));
    // 0x81fd98: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x81FD98u;
    {
        const bool branch_taken_0x81fd98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x81FD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81FD98u;
        // 0x81fd9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81fd98) {
            ctx->pc = 0x81FDB8u;
            goto label_81fdb8;
        }
    }
    ctx->pc = 0x81FDA0u;
    // 0x81fda0: 0xc20836c  jal         func_820DB0
    ctx->pc = 0x81FDA0u;
    SET_GPR_U32(ctx, 31, 0x81FDA8u);
    ctx->pc = 0x820DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820DB0u, 0x81FDA0u, 0x81FDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81FDA8u;
label_81fda8:
    // 0x81fda8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x81FDA8u;
    {
        const bool branch_taken_0x81fda8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81FDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81FDA8u;
        // 0x81fdac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81fda8) {
            ctx->pc = 0x81FDC8u;
            goto label_81fdc8;
        }
    }
    ctx->pc = 0x81FDB0u;
    // 0x81fdb0: 0xae02fc60  sw          $v0, -0x3A0($s0)
    ctx->pc = 0x81fdb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294966368), GPR_U32(ctx, 2));
    // 0x81fdb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x81fdb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_81fdb8:
    // 0x81fdb8: 0xc2082da  jal         func_820B68
    ctx->pc = 0x81FDB8u;
    SET_GPR_U32(ctx, 31, 0x81FDC0u);
    ctx->pc = 0x81FDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81FDB8u;
    // 0x81fdbc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820B68u, 0x81FDB8u, 0x81FDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81FDC0u;
label_81fdc0:
    // 0x81fdc0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x81FDC0u;
    {
        const bool branch_taken_0x81fdc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81FDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81FDC0u;
        // 0x81fdc4: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81fdc0) {
            ctx->pc = 0x81FDD0u;
            goto label_81fdd0;
        }
    }
    ctx->pc = 0x81FDC8u;
label_81fdc8:
    // 0x81fdc8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x81fdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x81fdcc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x81fdccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_81fdd0:
    // 0x81fdd0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x81fdd0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81fdd4: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x81fdd4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81fdd8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x81fdd8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81fddc: 0x3e00008  jr          $ra
    ctx->pc = 0x81FDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81FDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81FDDCu;
        // 0x81fde0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81FDDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81FDE4u;
    // 0x81fde4: 0x0  nop
    ctx->pc = 0x81fde4u;
    // NOP
    // 0x81fde8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x81fde8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x81fdec: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x81fdecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x81fdf0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x81fdf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x81fdf4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x81fdf4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81fdf8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x81fdf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x81fdfc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x81fdfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81fe00: 0x1480000f  bnez        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x81FE00u;
    {
        const bool branch_taken_0x81fe00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x81FE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81FE00u;
        // 0x81fe04: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81fe00) {
            ctx->pc = 0x81FE40u;
            goto label_81fe40;
        }
    }
    ctx->pc = 0x81FE08u;
    // 0x81fe08: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x81fe08u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x81fe0c: 0x8e02fc60  lw          $v0, -0x3A0($s0)
    ctx->pc = 0x81fe0cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88FC60u));
    // 0x81fe10: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x81FE10u;
    {
        const bool branch_taken_0x81fe10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x81FE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81FE10u;
        // 0x81fe14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81fe10) {
            ctx->pc = 0x81FE30u;
            goto label_81fe30;
        }
    }
    ctx->pc = 0x81FE18u;
    // 0x81fe18: 0xc20836c  jal         func_820DB0
    ctx->pc = 0x81FE18u;
    SET_GPR_U32(ctx, 31, 0x81FE20u);
    ctx->pc = 0x820DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820DB0u, 0x81FE18u, 0x81FE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81FE20u;
label_81fe20:
    // 0x81fe20: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x81FE20u;
    {
        const bool branch_taken_0x81fe20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81FE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81FE20u;
        // 0x81fe24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81fe20) {
            ctx->pc = 0x81FE40u;
            goto label_81fe40;
        }
    }
    ctx->pc = 0x81FE28u;
    // 0x81fe28: 0xae02fc60  sw          $v0, -0x3A0($s0)
    ctx->pc = 0x81fe28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294966368), GPR_U32(ctx, 2));
    // 0x81fe2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x81fe2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_81fe30:
    // 0x81fe30: 0xc208338  jal         func_820CE0
    ctx->pc = 0x81FE30u;
    SET_GPR_U32(ctx, 31, 0x81FE38u);
    ctx->pc = 0x81FE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81FE30u;
    // 0x81fe34: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820CE0u, 0x81FE30u, 0x81FE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81FE38u;
label_81fe38:
    // 0x81fe38: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x81FE38u;
    {
        const bool branch_taken_0x81fe38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81FE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81FE38u;
        // 0x81fe3c: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81fe38) {
            ctx->pc = 0x81FE48u;
            goto label_81fe48;
        }
    }
    ctx->pc = 0x81FE40u;
label_81fe40:
    // 0x81fe40: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x81fe40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x81fe44: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x81fe44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_81fe48:
    // 0x81fe48: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x81fe48u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81fe4c: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x81fe4cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81fe50: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x81fe50u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81fe54: 0x3e00008  jr          $ra
    ctx->pc = 0x81FE54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81FE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81FE54u;
        // 0x81fe58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81FE54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81FE5Cu;
    // 0x81fe5c: 0x0  nop
    ctx->pc = 0x81fe5cu;
    // NOP
    // 0x81fe60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x81fe60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x81fe64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81fe64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81fe68: 0xc1eb516  jal         func_7AD458
    ctx->pc = 0x81FE68u;
    SET_GPR_U32(ctx, 31, 0x81FE70u);
    ctx->pc = 0x7AD458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD458u, 0x81FE68u, 0x81FE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81FE70u;
label_81fe70:
    // 0x81fe70: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x81fe70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x81fe74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81fe74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81fe78: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x81fe78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x81fe7c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x81fe7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x81fe80: 0x3e00008  jr          $ra
    ctx->pc = 0x81FE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81FE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81FE80u;
        // 0x81fe84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81FE80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81FE88u;
    // 0x81fe88: 0x3e00008  jr          $ra
    ctx->pc = 0x81FE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81FE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81FE88u;
        // 0x81fe8c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81FE88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81FE90u;
    // 0x81fe90: 0x3e00008  jr          $ra
    ctx->pc = 0x81FE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81FE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81FE90u;
        // 0x81fe94: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81FE90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81FE98u;
    // 0x81fe98: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x81fe98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x81fe9c: 0x0  nop
    ctx->pc = 0x81fe9cu;
    // NOP
    // 0x81fea0: 0x3e00008  jr          $ra
    ctx->pc = 0x81FEA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81FEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81FEA0u;
        // 0x81fea4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81FEA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81FEA8u;
    // 0x81fea8: 0x24022000  addiu       $v0, $zero, 0x2000
    ctx->pc = 0x81fea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    // 0x81feac: 0xfca00048  sd          $zero, 0x48($a1)
    ctx->pc = 0x81feacu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 72), GPR_U64(ctx, 0));
    // 0x81feb0: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x81feb0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x81feb4: 0x3e00008  jr          $ra
    ctx->pc = 0x81FEB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81FEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81FEB4u;
        // 0x81feb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81FEB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81FEBCu;
    // 0x81febc: 0x0  nop
    ctx->pc = 0x81febcu;
    // NOP
    // 0x81fec0: 0x3e00008  jr          $ra
    ctx->pc = 0x81FEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81FEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81FEC0u;
        // 0x81fec4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81FEC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81FEC8u;
    // 0x81fec8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x81fec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x81fecc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81feccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81fed0: 0xc1eb516  jal         func_7AD458
    ctx->pc = 0x81FED0u;
    SET_GPR_U32(ctx, 31, 0x81FED8u);
    ctx->pc = 0x7AD458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD458u, 0x81FED0u, 0x81FED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81FED8u;
label_81fed8:
    // 0x81fed8: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x81fed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x81fedc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81fedcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81fee0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x81fee0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x81fee4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x81fee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x81fee8: 0x3e00008  jr          $ra
    ctx->pc = 0x81FEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81FEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81FEE8u;
        // 0x81feec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81FEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81FEF0u;
}
