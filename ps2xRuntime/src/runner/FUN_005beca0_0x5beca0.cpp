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

// Function: FUN_005beca0
// Address: 0x5beca0 - 0x5bed48
void FUN_005beca0_0x5beca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005beca0_0x5beca0");
#endif

    switch (ctx->pc) {
        case 0x5becb4u: goto label_5becb4;
        case 0x5becc8u: goto label_5becc8;
        case 0x5bece4u: goto label_5bece4;
        case 0x5becf4u: goto label_5becf4;
        case 0x5bed08u: goto label_5bed08;
        case 0x5bed14u: goto label_5bed14;
        case 0x5bed18u: goto label_5bed18;
        case 0x5bed20u: goto label_5bed20;
        case 0x5bed28u: goto label_5bed28;
        default: break;
    }

    ctx->pc = 0x5beca0u;

    // 0x5beca0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5beca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5beca4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5beca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5beca8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5beca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5becac: 0xc158720  jal         func_561C80
    ctx->pc = 0x5BECACu;
    SET_GPR_U32(ctx, 31, 0x5BECB4u);
    ctx->pc = 0x5BECB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BECACu;
    // 0x5becb0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x561C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561C80u, 0x5BECACu, 0x5BECB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BECB4u;
label_5becb4:
    // 0x5becb4: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x5becb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5becb8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5becb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5becbc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x5becbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5becc0: 0xc16f7a8  jal         func_5BDEA0
    ctx->pc = 0x5BECC0u;
    SET_GPR_U32(ctx, 31, 0x5BECC8u);
    ctx->pc = 0x5BECC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BECC0u;
    // 0x5becc4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BDEA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BDEA0u, 0x5BECC0u, 0x5BECC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BECC8u;
label_5becc8:
    // 0x5becc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5becc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5beccc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x5becccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5becd0: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x5becd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x5becd4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BECD4u;
    {
        const bool branch_taken_0x5becd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5becd4) {
            ctx->pc = 0x5BECECu;
            goto label_5becec;
        }
    }
    ctx->pc = 0x5BECDCu;
    // 0x5becdc: 0xc16ea7e  jal         func_5BA9F8
    ctx->pc = 0x5BECDCu;
    SET_GPR_U32(ctx, 31, 0x5BECE4u);
    ctx->pc = 0x5BECE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BECDCu;
    // 0x5bece0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA9F8u, 0x5BECDCu, 0x5BECE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BECE4u;
label_5bece4:
    // 0x5bece4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5BECE4u;
    {
        const bool branch_taken_0x5bece4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BECE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BECE4u;
        // 0x5bece8: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bece4) {
            ctx->pc = 0x5BED0Cu;
            goto label_5bed0c;
        }
    }
    ctx->pc = 0x5BECECu;
label_5becec:
    // 0x5becec: 0xc158720  jal         func_561C80
    ctx->pc = 0x5BECECu;
    SET_GPR_U32(ctx, 31, 0x5BECF4u);
    ctx->pc = 0x561C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561C80u, 0x5BECECu, 0x5BECF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BECF4u;
label_5becf4:
    // 0x5becf4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5becf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5becf8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5BECF8u;
    {
        const bool branch_taken_0x5becf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5becf8) {
            ctx->pc = 0x5BECFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BECF8u;
            // 0x5becfc: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BED0Cu;
            goto label_5bed0c;
        }
    }
    ctx->pc = 0x5BED00u;
    // 0x5bed00: 0xc16ea7e  jal         func_5BA9F8
    ctx->pc = 0x5BED00u;
    SET_GPR_U32(ctx, 31, 0x5BED08u);
    ctx->pc = 0x5BED04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BED00u;
    // 0x5bed04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA9F8u, 0x5BED00u, 0x5BED08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BED08u;
label_5bed08:
    // 0x5bed08: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x5bed08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_5bed0c:
    // 0x5bed0c: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x5BED0Cu;
    SET_GPR_U32(ctx, 31, 0x5BED14u);
    ctx->pc = 0x5BED10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BED0Cu;
    // 0x5bed10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x5BED0Cu, 0x5BED14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BED14u;
label_5bed14:
    // 0x5bed14: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5bed14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5bed18:
    // 0x5bed18: 0xc14ea74  jal         func_53A9D0
    ctx->pc = 0x5BED18u;
    SET_GPR_U32(ctx, 31, 0x5BED20u);
    ctx->pc = 0x5BED1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BED18u;
    // 0x5bed1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A9D0u, 0x5BED18u, 0x5BED20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BED20u;
label_5bed20:
    // 0x5bed20: 0xc17073c  jal         func_5C1CF0
    ctx->pc = 0x5BED20u;
    SET_GPR_U32(ctx, 31, 0x5BED28u);
    ctx->pc = 0x5BED24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BED20u;
    // 0x5bed24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C1CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1CF0u, 0x5BED20u, 0x5BED28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BED28u;
label_5bed28:
    // 0x5bed28: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x5bed28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5bed2c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x5bed2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5bed30: 0x2e030002  sltiu       $v1, $s0, 0x2
    ctx->pc = 0x5bed30u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5bed34: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x5BED34u;
    {
        const bool branch_taken_0x5bed34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BED34u;
        // 0x5bed38: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bed34) {
            ctx->pc = 0x5BED18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5bed18;
        }
    }
    ctx->pc = 0x5BED3Cu;
    // 0x5bed3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5bed3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bed40: 0x3e00008  jr          $ra
    ctx->pc = 0x5BED40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BED40u;
        // 0x5bed44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BED40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BED48u;
}
