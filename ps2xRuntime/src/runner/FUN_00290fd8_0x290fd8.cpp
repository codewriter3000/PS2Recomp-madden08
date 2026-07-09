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

// Function: FUN_00290fd8
// Address: 0x290fd8 - 0x291020
void FUN_00290fd8_0x290fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00290fd8_0x290fd8");
#endif

    ctx->pc = 0x290fd8u;

    // 0x290fd8: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x290fd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x290fdc: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x290FDCu;
    {
        const bool branch_taken_0x290fdc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x290FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290FDCu;
        // 0x290fe0: 0x30a3ffff  andi        $v1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x290fdc) {
            ctx->pc = 0x290FF4u;
            goto label_290ff4;
        }
    }
    ctx->pc = 0x290FE4u;
    // 0x290fe4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x290fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x290fe8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x290fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x290fec: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x290FECu;
    {
        const bool branch_taken_0x290fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x290FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x290FECu;
        // 0x290ff0: 0x24421f00  addiu       $v0, $v0, 0x1F00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x290fec) {
            ctx->pc = 0x29100Cu;
            goto label_29100c;
        }
    }
    ctx->pc = 0x290FF4u;
label_290ff4:
    // 0x290ff4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x290ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x290ff8: 0x54820006  bnel        $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x290FF8u;
    {
        const bool branch_taken_0x290ff8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x290ff8) {
            ctx->pc = 0x290FFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x290FF8u;
            // 0x290ffc: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x291014u;
            goto label_291014;
        }
    }
    ctx->pc = 0x291000u;
    // 0x291000: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x291000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x291004: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x291004u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x291008: 0x24421f10  addiu       $v0, $v0, 0x1F10
    ctx->pc = 0x291008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7952));
label_29100c:
    // 0x29100c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x29100cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x291010: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x291010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_291014:
    // 0x291014: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x291014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x291018: 0x3e00008  jr          $ra
    ctx->pc = 0x291018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29101Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291018u;
        // 0x29101c: 0x63100b  movn        $v0, $v1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x291018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x291020u;
}
