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

// Function: sub_00271958
// Address: 0x271958 - 0x2719d0
void sub_00271958_0x271958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00271958_0x271958");
#endif

    switch (ctx->pc) {
        case 0x2719a8u: goto label_2719a8;
        case 0x2719b8u: goto label_2719b8;
        case 0x2719c0u: goto label_2719c0;
        default: break;
    }

    ctx->pc = 0x271958u;

    // 0x271958: 0x8f83efd4  lw          $v1, -0x102C($gp)
    ctx->pc = 0x271958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
    // 0x27195c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x27195cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x271960: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x271960u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x271964: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x271964u;
    {
        const bool branch_taken_0x271964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x271968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271964u;
        // 0x271968: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271964) {
            ctx->pc = 0x271988u;
            goto label_271988;
        }
    }
    ctx->pc = 0x27196Cu;
    // 0x27196c: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x27196cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x271970: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x271970u;
    {
        const bool branch_taken_0x271970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x271974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271970u;
        // 0x271974: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271970) {
            ctx->pc = 0x27199Cu;
            goto label_27199c;
        }
    }
    ctx->pc = 0x271978u;
    // 0x271978: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x271978u;
    {
        const bool branch_taken_0x271978 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271978u;
        // 0x27197c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271978) {
            ctx->pc = 0x27199Cu;
            goto label_27199c;
        }
    }
    ctx->pc = 0x271980u;
    // 0x271980: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x271980u;
    {
        const bool branch_taken_0x271980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271980u;
        // 0x271984: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271980) {
            ctx->pc = 0x2719C4u;
            goto label_2719c4;
        }
    }
    ctx->pc = 0x271988u;
label_271988:
    // 0x271988: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x271988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x27198c: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x27198Cu;
    {
        const bool branch_taken_0x27198c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x271990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27198Cu;
        // 0x271990: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27198c) {
            ctx->pc = 0x2719B0u;
            goto label_2719b0;
        }
    }
    ctx->pc = 0x271994u;
    // 0x271994: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x271994u;
    {
        const bool branch_taken_0x271994 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271994u;
        // 0x271998: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271994) {
            ctx->pc = 0x2719C4u;
            goto label_2719c4;
        }
    }
    ctx->pc = 0x27199Cu;
label_27199c:
    // 0x27199c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x27199cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2719a0: 0xc18e85e  jal         func_63A178
    ctx->pc = 0x2719A0u;
    SET_GPR_U32(ctx, 31, 0x2719A8u);
    ctx->pc = 0x2719A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2719A0u;
    // 0x2719a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A178u, 0x2719A0u, 0x2719A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2719A8u;
label_2719a8:
    // 0x2719a8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2719A8u;
    {
        const bool branch_taken_0x2719a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2719ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2719A8u;
        // 0x2719ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2719a8) {
            ctx->pc = 0x2719C4u;
            goto label_2719c4;
        }
    }
    ctx->pc = 0x2719B0u;
label_2719b0:
    // 0x2719b0: 0xc070bea  jal         func_1C2FA8
    ctx->pc = 0x2719B0u;
    SET_GPR_U32(ctx, 31, 0x2719B8u);
    ctx->pc = 0x1C2FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2FA8u, 0x2719B0u, 0x2719B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2719B8u;
label_2719b8:
    // 0x2719b8: 0xc070a02  jal         func_1C2808
    ctx->pc = 0x2719B8u;
    SET_GPR_U32(ctx, 31, 0x2719C0u);
    ctx->pc = 0x2719BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2719B8u;
    // 0x2719bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2808u, 0x2719B8u, 0x2719C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2719C0u;
label_2719c0:
    // 0x2719c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2719c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2719c4:
    // 0x2719c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2719C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2719C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2719C4u;
        // 0x2719c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2719C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2719CCu;
    // 0x2719cc: 0x0  nop
    ctx->pc = 0x2719ccu;
    // NOP
}
