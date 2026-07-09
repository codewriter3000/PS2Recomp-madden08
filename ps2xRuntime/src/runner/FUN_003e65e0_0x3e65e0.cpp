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

// Function: FUN_003e65e0
// Address: 0x3e65e0 - 0x3e6678
void FUN_003e65e0_0x3e65e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e65e0_0x3e65e0");
#endif

    switch (ctx->pc) {
        case 0x3e6624u: goto label_3e6624;
        case 0x3e663cu: goto label_3e663c;
        case 0x3e665cu: goto label_3e665c;
        default: break;
    }

    ctx->pc = 0x3e65e0u;

    // 0x3e65e0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x3e65e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x3e65e4: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x3e65e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x3e65e8: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x3e65e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x3e65ec: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3e65ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e65f0: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x3e65f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x3e65f4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x3e65f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e65f8: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x3e65f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x3e65fc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3e65fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6600: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3e6600u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6604: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e6604u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e6608: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x3e6608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x3e660c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x3e660cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6610: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e6610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6614: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x3e6614u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3e6618: 0x24c61188  addiu       $a2, $a2, 0x1188
    ctx->pc = 0x3e6618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4488));
    // 0x3e661c: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3E661Cu;
    SET_GPR_U32(ctx, 31, 0x3E6624u);
    ctx->pc = 0x3E6620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E661Cu;
    // 0x3e6620: 0x240500c8  addiu       $a1, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3E661Cu, 0x3E6624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6624u;
label_3e6624:
    // 0x3e6624: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e6624u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e6628: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e6628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e662c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3e662cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6630: 0x24c61198  addiu       $a2, $a2, 0x1198
    ctx->pc = 0x3e6630u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4504));
    // 0x3e6634: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3E6634u;
    SET_GPR_U32(ctx, 31, 0x3E663Cu);
    ctx->pc = 0x3E6638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6634u;
    // 0x3e6638: 0x240500c8  addiu       $a1, $zero, 0xC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3E6634u, 0x3E663Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E663Cu;
label_3e663c:
    // 0x3e663c: 0x3c05636c  lui         $a1, 0x636C
    ctx->pc = 0x3e663cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25452 << 16));
    // 0x3e6640: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3e6640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6644: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3e6644u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6648: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3e6648u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e664c: 0x34a5726d  ori         $a1, $a1, 0x726D
    ctx->pc = 0x3e664cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29293);
    // 0x3e6650: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3e6650u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e6654: 0xc0f9530  jal         func_3E54C0
    ctx->pc = 0x3E6654u;
    SET_GPR_U32(ctx, 31, 0x3E665Cu);
    ctx->pc = 0x3E6658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6654u;
    // 0x3e6658: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E54C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E54C0u, 0x3E6654u, 0x3E665Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E665Cu;
label_3e665c:
    // 0x3e665c: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x3e665cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3e6660: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x3e6660u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3e6664: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x3e6664u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3e6668: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x3e6668u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3e666c: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x3e666cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3e6670: 0x3e00008  jr          $ra
    ctx->pc = 0x3E6670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E6674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6670u;
        // 0x3e6674: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E6678u;
}
