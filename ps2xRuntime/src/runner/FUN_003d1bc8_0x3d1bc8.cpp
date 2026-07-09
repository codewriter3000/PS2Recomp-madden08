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

// Function: FUN_003d1bc8
// Address: 0x3d1bc8 - 0x3d1c28
void FUN_003d1bc8_0x3d1bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d1bc8_0x3d1bc8");
#endif

    switch (ctx->pc) {
        case 0x3d1c00u: goto label_3d1c00;
        case 0x3d1c14u: goto label_3d1c14;
        default: break;
    }

    ctx->pc = 0x3d1bc8u;

    // 0x3d1bc8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d1bcc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1bccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d1bd0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d1bd4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3d1bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x3d1bd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d1bdc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d1bdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1be0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d1be4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d1be4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1be8: 0x24424138  addiu       $v0, $v0, 0x4138
    ctx->pc = 0x3d1be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16696));
    // 0x3d1bec: 0x24635978  addiu       $v1, $v1, 0x5978
    ctx->pc = 0x3d1becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22904));
    // 0x3d1bf0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3d1bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3d1bf4: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x3d1bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x3d1bf8: 0xc115cda  jal         func_457368
    ctx->pc = 0x3D1BF8u;
    SET_GPR_U32(ctx, 31, 0x3D1C00u);
    ctx->pc = 0x3D1BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1BF8u;
    // 0x3d1bfc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D1BF8u, 0x3D1C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1C00u;
label_3d1c00:
    // 0x3d1c00: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d1c00u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3d1c04: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D1C04u;
    {
        const bool branch_taken_0x3d1c04 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1C04u;
        // 0x3d1c08: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1c04) {
            ctx->pc = 0x3D1C18u;
            goto label_3d1c18;
        }
    }
    ctx->pc = 0x3D1C0Cu;
    // 0x3d1c0c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3D1C0Cu;
    SET_GPR_U32(ctx, 31, 0x3D1C14u);
    ctx->pc = 0x3D1C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1C0Cu;
    // 0x3d1c10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D1C0Cu, 0x3D1C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1C14u;
label_3d1c14:
    // 0x3d1c14: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d1c14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d1c18:
    // 0x3d1c18: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d1c18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d1c1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d1c20: 0x3e00008  jr          $ra
    ctx->pc = 0x3D1C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1C20u;
        // 0x3d1c24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1C28u;
}
