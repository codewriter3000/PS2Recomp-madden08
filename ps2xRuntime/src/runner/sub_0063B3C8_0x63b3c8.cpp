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

// Function: sub_0063B3C8
// Address: 0x63b3c8 - 0x63b428
void sub_0063B3C8_0x63b3c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063B3C8_0x63b3c8");
#endif

    switch (ctx->pc) {
        case 0x63b3f4u: goto label_63b3f4;
        case 0x63b400u: goto label_63b400;
        default: break;
    }

    ctx->pc = 0x63b3c8u;

    // 0x63b3c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x63b3c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x63b3cc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x63b3ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x63b3d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x63b3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x63b3d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x63b3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x63b3d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x63b3d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b3dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x63b3dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x63b3e0: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x63b3e0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x63b3e4: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x63B3E4u;
    {
        const bool branch_taken_0x63b3e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x63B3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B3E4u;
        // 0x63b3e8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b3e4) {
            ctx->pc = 0x63B3F8u;
            goto label_63b3f8;
        }
    }
    ctx->pc = 0x63B3ECu;
    // 0x63b3ec: 0xc18dbf0  jal         func_636FC0
    ctx->pc = 0x63B3ECu;
    SET_GPR_U32(ctx, 31, 0x63B3F4u);
    ctx->pc = 0x63B3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B3ECu;
    // 0x63b3f0: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FC0u, 0x63B3ECu, 0x63B3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B3F4u;
label_63b3f4:
    // 0x63b3f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x63b3f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63b3f8:
    // 0x63b3f8: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x63B3F8u;
    SET_GPR_U32(ctx, 31, 0x63B400u);
    ctx->pc = 0x63B3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B3F8u;
    // 0x63b3fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x63B3F8u, 0x63B400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B400u;
label_63b400:
    // 0x63b400: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x63b400u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b404: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x63b404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63b408: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x63b408u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63b40c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63b40cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x63b410: 0x3e00008  jr          $ra
    ctx->pc = 0x63B410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63B414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B410u;
        // 0x63b414: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63B410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63B418u;
    // 0x63b418: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x63b418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x63b41c: 0x0  nop
    ctx->pc = 0x63b41cu;
    // NOP
    // 0x63b420: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x63b420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x63b424: 0x0  nop
    ctx->pc = 0x63b424u;
    // NOP
}
