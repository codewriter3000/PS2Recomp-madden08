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

// Function: sub_005528B8
// Address: 0x5528b8 - 0x5529e0
void sub_005528B8_0x5528b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005528B8_0x5528b8");
#endif

    switch (ctx->pc) {
        case 0x552954u: goto label_552954;
        case 0x552960u: goto label_552960;
        case 0x5529c0u: goto label_5529c0;
        default: break;
    }

    ctx->pc = 0x5528b8u;

    // 0x5528b8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x5528b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x5528bc: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x5528bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x5528c0: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x5528c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x5528c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5528c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5528c8: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x5528c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x5528cc: 0x3c11008b  lui         $s1, 0x8B
    ctx->pc = 0x5528ccu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)139 << 16));
    // 0x5528d0: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x5528d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x5528d4: 0x26314570  addiu       $s1, $s1, 0x4570
    ctx->pc = 0x5528d4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17776));
    // 0x5528d8: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x5528d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x5528dc: 0x8e0f0068  lw          $t7, 0x68($s0)
    ctx->pc = 0x5528dcu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
    // 0x5528e0: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x5528e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x5528e4: 0x8e040070  lw          $a0, 0x70($s0)
    ctx->pc = 0x5528e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x5528e8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x5528e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5528ec: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x5528ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5528f0: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x5528f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5528f4: 0x8e080074  lw          $t0, 0x74($s0)
    ctx->pc = 0x5528f4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x5528f8: 0x8e09000c  lw          $t1, 0xC($s0)
    ctx->pc = 0x5528f8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5528fc: 0x8e0a0020  lw          $t2, 0x20($s0)
    ctx->pc = 0x5528fcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x552900: 0x8e0b0024  lw          $t3, 0x24($s0)
    ctx->pc = 0x552900u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x552904: 0x8e0c002c  lw          $t4, 0x2C($s0)
    ctx->pc = 0x552904u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x552908: 0x8e0d0028  lw          $t5, 0x28($s0)
    ctx->pc = 0x552908u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x55290c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x55290cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x552910: 0x8e0e0030  lw          $t6, 0x30($s0)
    ctx->pc = 0x552910u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x552914: 0xc60c0034  lwc1        $f12, 0x34($s0)
    ctx->pc = 0x552914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x552918: 0xafaf0000  sw          $t7, 0x0($sp)
    ctx->pc = 0x552918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 15));
    // 0x55291c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x55291cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x552920: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x552920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x552924: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x552924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x552928: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x552928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x55292c: 0xafa70030  sw          $a3, 0x30($sp)
    ctx->pc = 0x55292cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 7));
    // 0x552930: 0xafa80038  sw          $t0, 0x38($sp)
    ctx->pc = 0x552930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 8));
    // 0x552934: 0xafa90040  sw          $t1, 0x40($sp)
    ctx->pc = 0x552934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 9));
    // 0x552938: 0xafaa0048  sw          $t2, 0x48($sp)
    ctx->pc = 0x552938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 10));
    // 0x55293c: 0xafab0050  sw          $t3, 0x50($sp)
    ctx->pc = 0x55293cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 11));
    // 0x552940: 0xafac0058  sw          $t4, 0x58($sp)
    ctx->pc = 0x552940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 12));
    // 0x552944: 0xafad0060  sw          $t5, 0x60($sp)
    ctx->pc = 0x552944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 13));
    // 0x552948: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x552948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x55294c: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x55294Cu;
    SET_GPR_U32(ctx, 31, 0x552954u);
    ctx->pc = 0x552950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55294Cu;
    // 0x552950: 0xafae0068  sw          $t6, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x55294Cu, 0x552954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552954u;
label_552954:
    // 0x552954: 0xc60c0038  lwc1        $f12, 0x38($s0)
    ctx->pc = 0x552954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x552958: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x552958u;
    SET_GPR_U32(ctx, 31, 0x552960u);
    ctx->pc = 0x55295Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x552958u;
    // 0x55295c: 0xffa20070  sd          $v0, 0x70($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x552958u, 0x552960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x552960u;
label_552960:
    // 0x552960: 0x8e13003c  lw          $s3, 0x3C($s0)
    ctx->pc = 0x552960u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x552964: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x552964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552968: 0x8e120040  lw          $s2, 0x40($s0)
    ctx->pc = 0x552968u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x55296c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x55296cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x552970: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x552970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x552974: 0x8e0c004c  lw          $t4, 0x4C($s0)
    ctx->pc = 0x552974u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x552978: 0x8e0d0050  lw          $t5, 0x50($s0)
    ctx->pc = 0x552978u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x55297c: 0x8e0e0054  lw          $t6, 0x54($s0)
    ctx->pc = 0x55297cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x552980: 0x8e0f0044  lw          $t7, 0x44($s0)
    ctx->pc = 0x552980u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x552984: 0x8e0b0018  lw          $t3, 0x18($s0)
    ctx->pc = 0x552984u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x552988: 0x8e06005c  lw          $a2, 0x5C($s0)
    ctx->pc = 0x552988u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x55298c: 0x8e070060  lw          $a3, 0x60($s0)
    ctx->pc = 0x55298cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x552990: 0x8e080064  lw          $t0, 0x64($s0)
    ctx->pc = 0x552990u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x552994: 0x8e090010  lw          $t1, 0x10($s0)
    ctx->pc = 0x552994u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x552998: 0x8e0a0014  lw          $t2, 0x14($s0)
    ctx->pc = 0x552998u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x55299c: 0xafb30080  sw          $s3, 0x80($sp)
    ctx->pc = 0x55299cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 19));
    // 0x5529a0: 0xafb20088  sw          $s2, 0x88($sp)
    ctx->pc = 0x5529a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 18));
    // 0x5529a4: 0xffa20078  sd          $v0, 0x78($sp)
    ctx->pc = 0x5529a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 2));
    // 0x5529a8: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x5529a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
    // 0x5529ac: 0xafac0098  sw          $t4, 0x98($sp)
    ctx->pc = 0x5529acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 12));
    // 0x5529b0: 0xafad00a0  sw          $t5, 0xA0($sp)
    ctx->pc = 0x5529b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 13));
    // 0x5529b4: 0xafae00a8  sw          $t6, 0xA8($sp)
    ctx->pc = 0x5529b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 14));
    // 0x5529b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5529B8u;
    SET_GPR_U32(ctx, 31, 0x5529C0u);
    ctx->pc = 0x5529BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5529B8u;
    // 0x5529bc: 0xafaf00b0  sw          $t7, 0xB0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5529B8u, 0x5529C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5529C0u;
label_5529c0:
    // 0x5529c0: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x5529c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x5529c4: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x5529c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x5529c8: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x5529c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x5529cc: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x5529ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5529d0: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x5529d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5529d4: 0x3e00008  jr          $ra
    ctx->pc = 0x5529D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5529D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5529D4u;
        // 0x5529d8: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5529D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5529DCu;
    // 0x5529dc: 0x0  nop
    ctx->pc = 0x5529dcu;
    // NOP
}
