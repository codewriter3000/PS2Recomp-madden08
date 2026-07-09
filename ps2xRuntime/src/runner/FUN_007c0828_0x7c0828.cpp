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

// Function: FUN_007c0828
// Address: 0x7c0828 - 0x7c0948
void FUN_007c0828_0x7c0828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c0828_0x7c0828");
#endif

    ctx->pc = 0x7c0828u;

    // 0x7c0828: 0xdc820110  ld          $v0, 0x110($a0)
    ctx->pc = 0x7c0828u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 272)));
    // 0x7c082c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7c082cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c0830: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x7c0830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7c0834: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x7c0834u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7c0838: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7c0838u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7c083c: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x7c083cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x7c0840: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x7c0840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x7c0844: 0x2409ff7f  addiu       $t1, $zero, -0x81
    ctx->pc = 0x7c0844u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x7c0848: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x7c0848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x7c084c: 0x8c8a0148  lw          $t2, 0x148($a0)
    ctx->pc = 0x7c084cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 328)));
    // 0x7c0850: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x7c0850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x7c0854: 0xdc860138  ld          $a2, 0x138($a0)
    ctx->pc = 0x7c0854u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 312)));
    // 0x7c0858: 0x491024  and         $v0, $v0, $t1
    ctx->pc = 0x7c0858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 9));
    // 0x7c085c: 0x240bfe00  addiu       $t3, $zero, -0x200
    ctx->pc = 0x7c085cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966784));
    // 0x7c0860: 0xfc820110  sd          $v0, 0x110($a0)
    ctx->pc = 0x7c0860u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 272), GPR_U64(ctx, 2));
    // 0x7c0864: 0xcb3024  and         $a2, $a2, $t3
    ctx->pc = 0x7c0864u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 11));
    // 0x7c0868: 0xa0850111  sb          $a1, 0x111($a0)
    ctx->pc = 0x7c0868u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 273), (uint8_t)GPR_U32(ctx, 5));
    // 0x7c086c: 0x240881ff  addiu       $t0, $zero, -0x7E01
    ctx->pc = 0x7c086cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294935039));
    // 0x7c0870: 0x8c870150  lw          $a3, 0x150($a0)
    ctx->pc = 0x7c0870u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 336)));
    // 0x7c0874: 0x3c09fff0  lui         $t1, 0xFFF0
    ctx->pc = 0x7c0874u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65520 << 16));
    // 0x7c0878: 0x35297fff  ori         $t1, $t1, 0x7FFF
    ctx->pc = 0x7c0878u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)32767);
    // 0x7c087c: 0x8d420150  lw          $v0, 0x150($t2)
    ctx->pc = 0x7c087cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 336)));
    // 0x7c0880: 0x240df800  addiu       $t5, $zero, -0x800
    ctx->pc = 0x7c0880u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 4294965248));
    // 0x7c0884: 0xd6c38  dsll        $t5, $t5, 16
    ctx->pc = 0x7c0884u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 16);
    // 0x7c0888: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x7c0888u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x7c088c: 0xd6c38  dsll        $t5, $t5, 16
    ctx->pc = 0x7c088cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 16);
    // 0x7c0890: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x7c0890u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x7c0894: 0xdc830120  ld          $v1, 0x120($a0)
    ctx->pc = 0x7c0894u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 288)));
    // 0x7c0898: 0x73942  srl         $a3, $a3, 5
    ctx->pc = 0x7c0898u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 5));
    // 0x7c089c: 0x21142  srl         $v0, $v0, 5
    ctx->pc = 0x7c089cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 5));
    // 0x7c08a0: 0x8c850154  lw          $a1, 0x154($a0)
    ctx->pc = 0x7c08a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 340)));
    // 0x7c08a4: 0x304201ff  andi        $v0, $v0, 0x1FF
    ctx->pc = 0x7c08a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)511);
    // 0x7c08a8: 0x30e701ff  andi        $a3, $a3, 0x1FF
    ctx->pc = 0x7c08a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)511);
    // 0x7c08ac: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x7c08acu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x7c08b0: 0x6b1824  and         $v1, $v1, $t3
    ctx->pc = 0x7c08b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 11));
    // 0x7c08b4: 0xfc860138  sd          $a2, 0x138($a0)
    ctx->pc = 0x7c08b4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 312), GPR_U64(ctx, 6));
    // 0x7c08b8: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x7c08b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x7c08bc: 0xc83024  and         $a2, $a2, $t0
    ctx->pc = 0x7c08bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 8));
    // 0x7c08c0: 0x52982  srl         $a1, $a1, 6
    ctx->pc = 0x7c08c0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 6));
    // 0x7c08c4: 0x8d420154  lw          $v0, 0x154($t2)
    ctx->pc = 0x7c08c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 340)));
    // 0x7c08c8: 0x30a5003f  andi        $a1, $a1, 0x3F
    ctx->pc = 0x7c08c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
    // 0x7c08cc: 0x9c87015c  lwu         $a3, 0x15C($a0)
    ctx->pc = 0x7c08ccu;
    SET_GPR_U32(ctx, 7, READ32(ADD32(GPR_U32(ctx, 4), 348)));
    // 0x7c08d0: 0x681824  and         $v1, $v1, $t0
    ctx->pc = 0x7c08d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 8));
    // 0x7c08d4: 0x21182  srl         $v0, $v0, 6
    ctx->pc = 0x7c08d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
    // 0x7c08d8: 0x52a78  dsll        $a1, $a1, 9
    ctx->pc = 0x7c08d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 9);
    // 0x7c08dc: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x7c08dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x7c08e0: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x7c08e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x7c08e4: 0x21278  dsll        $v0, $v0, 9
    ctx->pc = 0x7c08e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 9);
    // 0x7c08e8: 0x30e7001f  andi        $a3, $a3, 0x1F
    ctx->pc = 0x7c08e8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)31);
    // 0x7c08ec: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x7c08ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x7c08f0: 0x691824  and         $v1, $v1, $t1
    ctx->pc = 0x7c08f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 9));
    // 0x7c08f4: 0xfc860138  sd          $a2, 0x138($a0)
    ctx->pc = 0x7c08f4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 312), GPR_U64(ctx, 6));
    // 0x7c08f8: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x7c08f8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x7c08fc: 0xc93024  and         $a2, $a2, $t1
    ctx->pc = 0x7c08fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 9));
    // 0x7c0900: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x7c0900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x7c0904: 0x9d42015c  lwu         $v0, 0x15C($t2)
    ctx->pc = 0x7c0904u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 10), 348)));
    // 0x7c0908: 0x3c0cffc0  lui         $t4, 0xFFC0
    ctx->pc = 0x7c0908u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)65472 << 16));
    // 0x7c090c: 0x358c07ff  ori         $t4, $t4, 0x7FF
    ctx->pc = 0x7c090cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)2047);
    // 0x7c0910: 0xc6438  dsll        $t4, $t4, 16
    ctx->pc = 0x7c0910u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 16);
    // 0x7c0914: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x7c0914u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x7c0918: 0xc6438  dsll        $t4, $t4, 16
    ctx->pc = 0x7c0918u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 16);
    // 0x7c091c: 0x358cffff  ori         $t4, $t4, 0xFFFF
    ctx->pc = 0x7c091cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)65535);
    // 0x7c0920: 0x6d1824  and         $v1, $v1, $t5
    ctx->pc = 0x7c0920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 13));
    // 0x7c0924: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x7c0924u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x7c0928: 0x6c1824  and         $v1, $v1, $t4
    ctx->pc = 0x7c0928u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 12));
    // 0x7c092c: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x7c092cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x7c0930: 0xfc830120  sd          $v1, 0x120($a0)
    ctx->pc = 0x7c0930u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 288), GPR_U64(ctx, 3));
    // 0x7c0934: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x7c0934u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x7c0938: 0xcd3024  and         $a2, $a2, $t5
    ctx->pc = 0x7c0938u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 13));
    // 0x7c093c: 0xcc3024  and         $a2, $a2, $t4
    ctx->pc = 0x7c093cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & GPR_U64(ctx, 12));
    // 0x7c0940: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0940u;
        // 0x7c0944: 0xfc860138  sd          $a2, 0x138($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 312), GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0948u;
}
