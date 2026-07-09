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

// Function: FUN_00829f60
// Address: 0x829f60 - 0x829ff0
void FUN_00829f60_0x829f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00829f60_0x829f60");
#endif

    switch (ctx->pc) {
        case 0x829fa0u: goto label_829fa0;
        case 0x829fccu: goto label_829fcc;
        default: break;
    }

    ctx->pc = 0x829f60u;

    // 0x829f60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x829f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x829f64: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x829f64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x829f68: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x829f68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x829f6c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x829f6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x829f70: 0x10c00016  beqz        $a2, . + 4 + (0x16 << 2)
    ctx->pc = 0x829F70u;
    {
        const bool branch_taken_0x829f70 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x829F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829F70u;
        // 0x829f74: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829f70) {
            ctx->pc = 0x829FCCu;
            goto label_829fcc;
        }
    }
    ctx->pc = 0x829F78u;
    // 0x829f78: 0x8e020184  lw          $v0, 0x184($s0)
    ctx->pc = 0x829f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x829f7c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x829f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x829f80: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x829F80u;
    {
        const bool branch_taken_0x829f80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x829F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829F80u;
        // 0x829f84: 0x8e020160  lw          $v0, 0x160($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829f80) {
            ctx->pc = 0x829FA8u;
            goto label_829fa8;
        }
    }
    ctx->pc = 0x829F88u;
    // 0x829f88: 0x54430002  bnel        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x829F88u;
    {
        const bool branch_taken_0x829f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x829f88) {
            ctx->pc = 0x829F8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x829F88u;
            // 0x829f8c: 0x8e0501c8  lw          $a1, 0x1C8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x829F94u;
            goto label_829f94;
        }
    }
    ctx->pc = 0x829F90u;
    // 0x829f90: 0x8e0501d4  lw          $a1, 0x1D4($s0)
    ctx->pc = 0x829f90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 468)));
label_829f94:
    // 0x829f94: 0x24e6ffff  addiu       $a2, $a3, -0x1
    ctx->pc = 0x829f94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x829f98: 0xc20a5f0  jal         func_8297C0
    ctx->pc = 0x829F98u;
    SET_GPR_U32(ctx, 31, 0x829FA0u);
    ctx->pc = 0x829F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x829F98u;
    // 0x829f9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8297C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8297C0u, 0x829F98u, 0x829FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x829FA0u;
label_829fa0:
    // 0x829fa0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x829FA0u;
    {
        const bool branch_taken_0x829fa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x829FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829FA0u;
        // 0x829fa4: 0x8e030108  lw          $v1, 0x108($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829fa0) {
            ctx->pc = 0x829FD0u;
            goto label_829fd0;
        }
    }
    ctx->pc = 0x829FA8u;
label_829fa8:
    // 0x829fa8: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x829FA8u;
    {
        const bool branch_taken_0x829fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x829fa8) {
            ctx->pc = 0x829FACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x829FA8u;
            // 0x829fac: 0x8e0501d8  lw          $a1, 0x1D8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 472)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x829FBCu;
            goto label_829fbc;
        }
    }
    ctx->pc = 0x829FB0u;
    // 0x829fb0: 0x8e0501e4  lw          $a1, 0x1E4($s0)
    ctx->pc = 0x829fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 484)));
    // 0x829fb4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x829FB4u;
    {
        const bool branch_taken_0x829fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x829FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829FB4u;
        // 0x829fb8: 0x8e0601f4  lw          $a2, 0x1F4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 500)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829fb4) {
            ctx->pc = 0x829FC0u;
            goto label_829fc0;
        }
    }
    ctx->pc = 0x829FBCu;
label_829fbc:
    // 0x829fbc: 0x8e0601e8  lw          $a2, 0x1E8($s0)
    ctx->pc = 0x829fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 488)));
label_829fc0:
    // 0x829fc0: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x829fc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x829fc4: 0xc20a6a0  jal         func_829A80
    ctx->pc = 0x829FC4u;
    SET_GPR_U32(ctx, 31, 0x829FCCu);
    ctx->pc = 0x829FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x829FC4u;
    // 0x829fc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829A80u, 0x829FC4u, 0x829FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x829FCCu;
label_829fcc:
    // 0x829fcc: 0x8e030108  lw          $v1, 0x108($s0)
    ctx->pc = 0x829fccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
label_829fd0:
    // 0x829fd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x829fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x829fd4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x829FD4u;
    {
        const bool branch_taken_0x829fd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x829FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829FD4u;
        // 0x829fd8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x829fd4) {
            ctx->pc = 0x829FE4u;
            goto label_829fe4;
        }
    }
    ctx->pc = 0x829FDCu;
    // 0x829fdc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x829fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x829fe0: 0xae020108  sw          $v0, 0x108($s0)
    ctx->pc = 0x829fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 264), GPR_U32(ctx, 2));
label_829fe4:
    // 0x829fe4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x829fe4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x829fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x829FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x829FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x829FE8u;
        // 0x829fec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x829FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x829FF0u;
}
