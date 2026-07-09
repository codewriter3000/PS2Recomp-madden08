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

// Function: sub_003FF838
// Address: 0x3ff838 - 0x3ff8f0
void sub_003FF838_0x3ff838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FF838_0x3ff838");
#endif

    switch (ctx->pc) {
        case 0x3ff86cu: goto label_3ff86c;
        case 0x3ff878u: goto label_3ff878;
        case 0x3ff894u: goto label_3ff894;
        case 0x3ff8bcu: goto label_3ff8bc;
        case 0x3ff8d8u: goto label_3ff8d8;
        default: break;
    }

    ctx->pc = 0x3ff838u;

    // 0x3ff838: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3ff838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x3ff83c: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x3ff83cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff840: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3ff840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x3ff844: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3ff844u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff848: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3ff848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x3ff84c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3ff84cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff850: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ff850u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff854: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3ff854u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3ff858: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ff858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff85c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x3ff85cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x3ff860: 0x24c62a78  addiu       $a2, $a2, 0x2A78
    ctx->pc = 0x3ff860u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10872));
    // 0x3ff864: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3FF864u;
    SET_GPR_U32(ctx, 31, 0x3FF86Cu);
    ctx->pc = 0x3FF868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF864u;
    // 0x3ff868: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3FF864u, 0x3FF86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF86Cu;
label_3ff86c:
    // 0x3ff86c: 0x26040314  addiu       $a0, $s0, 0x314
    ctx->pc = 0x3ff86cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 788));
    // 0x3ff870: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3FF870u;
    SET_GPR_U32(ctx, 31, 0x3FF878u);
    ctx->pc = 0x3FF874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF870u;
    // 0x3ff874: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3FF870u, 0x3FF878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF878u;
label_3ff878:
    // 0x3ff878: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x3ff878u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3ff87c: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3ff87cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3ff880: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ff880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff884: 0x24e72a68  addiu       $a3, $a3, 0x2A68
    ctx->pc = 0x3ff884u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 10856));
    // 0x3ff888: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ff888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff88c: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3FF88Cu;
    SET_GPR_U32(ctx, 31, 0x3FF894u);
    ctx->pc = 0x3FF890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF88Cu;
    // 0x3ff890: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3FF88Cu, 0x3FF894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF894u;
label_3ff894:
    // 0x3ff894: 0x83a30020  lb          $v1, 0x20($sp)
    ctx->pc = 0x3ff894u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ff898: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x3FF898u;
    {
        const bool branch_taken_0x3ff898 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF898u;
        // 0x3ff89c: 0x2402005e  addiu       $v0, $zero, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff898) {
            ctx->pc = 0x3FF8D8u;
            goto label_3ff8d8;
        }
    }
    ctx->pc = 0x3FF8A0u;
    // 0x3ff8a0: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3FF8A0u;
    {
        const bool branch_taken_0x3ff8a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3FF8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF8A0u;
        // 0x3ff8a4: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff8a0) {
            ctx->pc = 0x3FF8C4u;
            goto label_3ff8c4;
        }
    }
    ctx->pc = 0x3FF8A8u;
    // 0x3ff8a8: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x3ff8a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3ff8ac: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x3ff8acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3ff8b0: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x3ff8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x3ff8b4: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x3FF8B4u;
    SET_GPR_U32(ctx, 31, 0x3FF8BCu);
    ctx->pc = 0x3FF8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF8B4u;
    // 0x3ff8b8: 0x27a60021  addiu       $a2, $sp, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x3FF8B4u, 0x3FF8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF8BCu;
label_3ff8bc:
    // 0x3ff8bc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3FF8BCu;
    {
        const bool branch_taken_0x3ff8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FF8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF8BCu;
        // 0x3ff8c0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ff8bc) {
            ctx->pc = 0x3FF8DCu;
            goto label_3ff8dc;
        }
    }
    ctx->pc = 0x3FF8C4u;
label_3ff8c4:
    // 0x3ff8c4: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x3ff8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3ff8c8: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x3ff8c8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3ff8cc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3ff8ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ff8d0: 0xc0f71e6  jal         func_3DC798
    ctx->pc = 0x3FF8D0u;
    SET_GPR_U32(ctx, 31, 0x3FF8D8u);
    ctx->pc = 0x3FF8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FF8D0u;
    // 0x3ff8d4: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DC798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DC798u, 0x3FF8D0u, 0x3FF8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FF8D8u;
label_3ff8d8:
    // 0x3ff8d8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3ff8d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3ff8dc:
    // 0x3ff8dc: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3ff8dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3ff8e0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x3ff8e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3ff8e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3FF8E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FF8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FF8E4u;
        // 0x3ff8e8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FF8E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FF8ECu;
    // 0x3ff8ec: 0x0  nop
    ctx->pc = 0x3ff8ecu;
    // NOP
}
