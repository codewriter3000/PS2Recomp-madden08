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

// Function: FUN_006c0f38
// Address: 0x6c0f38 - 0x6c0fe0
void FUN_006c0f38_0x6c0f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c0f38_0x6c0f38");
#endif

    switch (ctx->pc) {
        case 0x6c0f68u: goto label_6c0f68;
        default: break;
    }

    ctx->pc = 0x6c0f38u;

    // 0x6c0f38: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6c0f38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6c0f3c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6c0f3cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0f40: 0x8062c870  lb          $v0, -0x3790($v1)
    ctx->pc = 0x6c0f40u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x86C870u));
    // 0x6c0f44: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x6C0F44u;
    {
        const bool branch_taken_0x6c0f44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0F44u;
        // 0x6c0f48: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0f44) {
            ctx->pc = 0x6C0FD8u;
            goto label_6c0fd8;
        }
    }
    ctx->pc = 0x6C0F4Cu;
    // 0x6c0f4c: 0x8f82bae4  lw          $v0, -0x451C($gp)
    ctx->pc = 0x6c0f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949604)));
    // 0x6c0f50: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6C0F50u;
    {
        const bool branch_taken_0x6c0f50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0F50u;
        // 0x6c0f54: 0x40482d  daddu       $t1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0f50) {
            ctx->pc = 0x6C0FD8u;
            goto label_6c0fd8;
        }
    }
    ctx->pc = 0x6C0F58u;
    // 0x6c0f58: 0x2465c870  addiu       $a1, $v1, -0x3790
    ctx->pc = 0x6c0f58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953072));
    // 0x6c0f5c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x6c0f5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6c0f60: 0x240a005f  addiu       $t2, $zero, 0x5F
    ctx->pc = 0x6c0f60u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x6c0f64: 0x80a30000  lb          $v1, 0x0($a1)
    ctx->pc = 0x6c0f64u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_6c0f68:
    // 0x6c0f68: 0x28620041  slti        $v0, $v1, 0x41
    ctx->pc = 0x6c0f68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x6c0f6c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C0F6Cu;
    {
        const bool branch_taken_0x6c0f6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0F6Cu;
        // 0x6c0f70: 0x90a40000  lbu         $a0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0f6c) {
            ctx->pc = 0x6C0F8Cu;
            goto label_6c0f8c;
        }
    }
    ctx->pc = 0x6C0F74u;
    // 0x6c0f74: 0x2482ffd0  addiu       $v0, $a0, -0x30
    ctx->pc = 0x6c0f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967248));
    // 0x6c0f78: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x6c0f78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x6c0f7c: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x6C0F7Cu;
    {
        const bool branch_taken_0x6c0f7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6c0f7c) {
            ctx->pc = 0x6C0F80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C0F7Cu;
            // 0x6c0f80: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C0FC0u;
            goto label_6c0fc0;
        }
    }
    ctx->pc = 0x6C0F84u;
    // 0x6c0f84: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6C0F84u;
    {
        const bool branch_taken_0x6c0f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0F84u;
        // 0x6c0f88: 0xa0a70000  sb          $a3, 0x0($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0f84) {
            ctx->pc = 0x6C0FB8u;
            goto label_6c0fb8;
        }
    }
    ctx->pc = 0x6C0F8Cu;
label_6c0f8c:
    // 0x6c0f8c: 0x2862005b  slti        $v0, $v1, 0x5B
    ctx->pc = 0x6c0f8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)91) ? 1 : 0);
    // 0x6c0f90: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x6C0F90u;
    {
        const bool branch_taken_0x6c0f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6c0f90) {
            ctx->pc = 0x6C0F94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C0F90u;
            // 0x6c0f94: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C0FC0u;
            goto label_6c0fc0;
        }
    }
    ctx->pc = 0x6C0F98u;
    // 0x6c0f98: 0x2862007b  slti        $v0, $v1, 0x7B
    ctx->pc = 0x6c0f98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)123) ? 1 : 0);
    // 0x6c0f9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C0F9Cu;
    {
        const bool branch_taken_0x6c0f9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0F9Cu;
        // 0x6c0fa0: 0x28620061  slti        $v0, $v1, 0x61 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)97) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0f9c) {
            ctx->pc = 0x6C0FB4u;
            goto label_6c0fb4;
        }
    }
    ctx->pc = 0x6C0FA4u;
    // 0x6c0fa4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C0FA4u;
    {
        const bool branch_taken_0x6c0fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6c0fa4) {
            ctx->pc = 0x6C0FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C0FA4u;
            // 0x6c0fa8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C0FC0u;
            goto label_6c0fc0;
        }
    }
    ctx->pc = 0x6C0FACu;
    // 0x6c0fac: 0x506a0004  beql        $v1, $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C0FACu;
    {
        const bool branch_taken_0x6c0fac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        if (branch_taken_0x6c0fac) {
            ctx->pc = 0x6C0FB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C0FACu;
            // 0x6c0fb0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C0FC0u;
            goto label_6c0fc0;
        }
    }
    ctx->pc = 0x6C0FB4u;
label_6c0fb4:
    // 0x6c0fb4: 0xa0a70000  sb          $a3, 0x0($a1)
    ctx->pc = 0x6c0fb4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 7));
label_6c0fb8:
    // 0x6c0fb8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x6c0fb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c0fbc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6c0fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_6c0fc0:
    // 0x6c0fc0: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x6c0fc0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6c0fc4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C0FC4u;
    {
        const bool branch_taken_0x6c0fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0FC4u;
        // 0x6c0fc8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0fc4) {
            ctx->pc = 0x6C0FD8u;
            goto label_6c0fd8;
        }
    }
    ctx->pc = 0x6C0FCCu;
    // 0x6c0fcc: 0xc9102b  sltu        $v0, $a2, $t1
    ctx->pc = 0x6c0fccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x6c0fd0: 0x5440ffe5  bnel        $v0, $zero, . + 4 + (-0x1B << 2)
    ctx->pc = 0x6C0FD0u;
    {
        const bool branch_taken_0x6c0fd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6c0fd0) {
            ctx->pc = 0x6C0FD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C0FD0u;
            // 0x6c0fd4: 0x80a30000  lb          $v1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C0F68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c0f68;
        }
    }
    ctx->pc = 0x6C0FD8u;
label_6c0fd8:
    // 0x6c0fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x6C0FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C0FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0FD8u;
        // 0x6c0fdc: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C0FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C0FE0u;
}
