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

// Function: FUN_00250370
// Address: 0x250370 - 0x250410
void FUN_00250370_0x250370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00250370_0x250370");
#endif

    switch (ctx->pc) {
        case 0x2503acu: goto label_2503ac;
        case 0x2503dcu: goto label_2503dc;
        case 0x2503f0u: goto label_2503f0;
        case 0x2503f8u: goto label_2503f8;
        default: break;
    }

    ctx->pc = 0x250370u;

    // 0x250370: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x250370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x250374: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x250374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x250378: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x250378u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x25037c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x25037cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x250380: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x250380u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250384: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x250384u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250388: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x250388u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25038c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x25038cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x250390: 0x24a52b38  addiu       $a1, $a1, 0x2B38
    ctx->pc = 0x250390u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11064));
    // 0x250394: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x250394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x250398: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x250398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25039c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x25039cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x2503a0: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x2503a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x2503a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2503A4u;
    SET_GPR_U32(ctx, 31, 0x2503ACu);
    ctx->pc = 0x2503A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2503A4u;
    // 0x2503a8: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2503A4u, 0x2503ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2503ACu;
label_2503ac:
    // 0x2503ac: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2503acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2503b0: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x2503b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2503b4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2503b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2503b8: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x2503b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x2503bc: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x2503bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x2503c0: 0x27a8001c  addiu       $t0, $sp, 0x1C
    ctx->pc = 0x2503c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x2503c4: 0x120502d  daddu       $t2, $t1, $zero
    ctx->pc = 0x2503c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2503c8: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x2503c8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2503cc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2503ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2503d0: 0x24a52b60  addiu       $a1, $a1, 0x2B60
    ctx->pc = 0x2503d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11104));
    // 0x2503d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2503D4u;
    SET_GPR_U32(ctx, 31, 0x2503DCu);
    ctx->pc = 0x2503D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2503D4u;
    // 0x2503d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2503D4u, 0x2503DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2503DCu;
label_2503dc:
    // 0x2503dc: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2503dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2503e0: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x2503e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x2503e4: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x2503e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x2503e8: 0xc1a4e82  jal         func_693A08
    ctx->pc = 0x2503E8u;
    SET_GPR_U32(ctx, 31, 0x2503F0u);
    ctx->pc = 0x2503ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2503E8u;
    // 0x2503ec: 0x8fa7001c  lw          $a3, 0x1C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x693A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693A08u, 0x2503E8u, 0x2503F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2503F0u;
label_2503f0:
    // 0x2503f0: 0xc1a1e14  jal         func_687850
    ctx->pc = 0x2503F0u;
    SET_GPR_U32(ctx, 31, 0x2503F8u);
    ctx->pc = 0x2503F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2503F0u;
    // 0x2503f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687850u, 0x2503F0u, 0x2503F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2503F8u;
label_2503f8:
    // 0x2503f8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2503f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2503fc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2503fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x250400: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x250400u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x250404: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x250404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250408: 0x3e00008  jr          $ra
    ctx->pc = 0x250408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25040Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250408u;
        // 0x25040c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250410u;
}
