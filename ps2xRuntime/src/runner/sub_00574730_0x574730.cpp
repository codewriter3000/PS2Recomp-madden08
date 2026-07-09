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

// Function: sub_00574730
// Address: 0x574730 - 0x5747d0
void sub_00574730_0x574730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00574730_0x574730");
#endif

    switch (ctx->pc) {
        case 0x5747a8u: goto label_5747a8;
        default: break;
    }

    ctx->pc = 0x574730u;

    // 0x574730: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x574730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x574734: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x574734u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574738: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x574738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57473c: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x57473cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574740: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x574740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x574744: 0x240205ac  addiu       $v0, $zero, 0x5AC
    ctx->pc = 0x574744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1452));
    // 0x574748: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x574748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57474c: 0x24030084  addiu       $v1, $zero, 0x84
    ctx->pc = 0x57474cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x574750: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x574750u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574754: 0x91060001  lbu         $a2, 0x1($t0)
    ctx->pc = 0x574754u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x574758: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x574758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x57475c: 0x91070002  lbu         $a3, 0x2($t0)
    ctx->pc = 0x57475cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x574760: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x574760u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x574764: 0x91450002  lbu         $a1, 0x2($t2)
    ctx->pc = 0x574764u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 2)));
    // 0x574768: 0xe33818  mult        $a3, $a3, $v1
    ctx->pc = 0x574768u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x57476c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x57476cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x574770: 0xa28018  mult        $s0, $a1, $v0
    ctx->pc = 0x574770u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x574774: 0xc91021  addu        $v0, $a2, $t1
    ctx->pc = 0x574774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x574778: 0xe28821  addu        $s1, $a3, $v0
    ctx->pc = 0x574778u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x57477c: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x57477cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x574780: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x574780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x574784: 0x5444000b  bnel        $v0, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x574784u;
    {
        const bool branch_taken_0x574784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x574784) {
            ctx->pc = 0x574788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x574784u;
            // 0x574788: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5747B4u;
            goto label_5747b4;
        }
    }
    ctx->pc = 0x57478Cu;
    // 0x57478c: 0x24c40040  addiu       $a0, $a2, 0x40
    ctx->pc = 0x57478cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    // 0x574790: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x574790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x574794: 0x1242021  addu        $a0, $t1, $a0
    ctx->pc = 0x574794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    // 0x574798: 0x140302d  daddu       $a2, $t2, $zero
    ctx->pc = 0x574798u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57479c: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x57479cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x5747a0: 0xc15ce50  jal         func_573940
    ctx->pc = 0x5747A0u;
    SET_GPR_U32(ctx, 31, 0x5747A8u);
    ctx->pc = 0x5747A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5747A0u;
    // 0x5747a4: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x573940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x573940u, 0x5747A0u, 0x5747A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5747A8u;
label_5747a8:
    // 0x5747a8: 0x2111821  addu        $v1, $s0, $s1
    ctx->pc = 0x5747a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x5747ac: 0xac620044  sw          $v0, 0x44($v1)
    ctx->pc = 0x5747acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 2));
    // 0x5747b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5747b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5747b4:
    // 0x5747b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5747b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5747b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5747b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5747bc: 0x3e00008  jr          $ra
    ctx->pc = 0x5747BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5747C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5747BCu;
        // 0x5747c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5747BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5747C4u;
    // 0x5747c4: 0x0  nop
    ctx->pc = 0x5747c4u;
    // NOP
    // 0x5747c8: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x5747c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5747cc: 0x0  nop
    ctx->pc = 0x5747ccu;
    // NOP
}
