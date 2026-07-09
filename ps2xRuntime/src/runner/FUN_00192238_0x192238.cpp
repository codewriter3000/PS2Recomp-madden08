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

// Function: FUN_00192238
// Address: 0x192238 - 0x1923c8
void FUN_00192238_0x192238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00192238_0x192238");
#endif

    switch (ctx->pc) {
        case 0x192398u: goto label_192398;
        default: break;
    }

    ctx->pc = 0x192238u;

    // 0x192238: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x192238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x19223c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x19223cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192240: 0x7fbe0120  sq          $fp, 0x120($sp)
    ctx->pc = 0x192240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 30));
    // 0x192244: 0x24430014  addiu       $v1, $v0, 0x14
    ctx->pc = 0x192244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x192248: 0x245e0064  addiu       $fp, $v0, 0x64
    ctx->pc = 0x192248u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 100));
    // 0x19224c: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x19224cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x192250: 0xafbe00a0  sw          $fp, 0xA0($sp)
    ctx->pc = 0x192250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 30));
    // 0x192254: 0x24460018  addiu       $a2, $v0, 0x18
    ctx->pc = 0x192254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x192258: 0x245e0068  addiu       $fp, $v0, 0x68
    ctx->pc = 0x192258u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 104));
    // 0x19225c: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x19225cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x192260: 0xafbe00a8  sw          $fp, 0xA8($sp)
    ctx->pc = 0x192260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 30));
    // 0x192264: 0x2448001c  addiu       $t0, $v0, 0x1C
    ctx->pc = 0x192264u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
    // 0x192268: 0x245e006c  addiu       $fp, $v0, 0x6C
    ctx->pc = 0x192268u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 108));
    // 0x19226c: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x19226cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x192270: 0xafbe00b0  sw          $fp, 0xB0($sp)
    ctx->pc = 0x192270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 30));
    // 0x192274: 0x24490020  addiu       $t1, $v0, 0x20
    ctx->pc = 0x192274u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x192278: 0x245e0070  addiu       $fp, $v0, 0x70
    ctx->pc = 0x192278u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x19227c: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x19227cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x192280: 0xafbe00b8  sw          $fp, 0xB8($sp)
    ctx->pc = 0x192280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 30));
    // 0x192284: 0x244a0024  addiu       $t2, $v0, 0x24
    ctx->pc = 0x192284u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x192288: 0x245e0074  addiu       $fp, $v0, 0x74
    ctx->pc = 0x192288u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 116));
    // 0x19228c: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x19228cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
    // 0x192290: 0xafbe00c0  sw          $fp, 0xC0($sp)
    ctx->pc = 0x192290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 30));
    // 0x192294: 0x244b0028  addiu       $t3, $v0, 0x28
    ctx->pc = 0x192294u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x192298: 0x245e0078  addiu       $fp, $v0, 0x78
    ctx->pc = 0x192298u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 120));
    // 0x19229c: 0x7fb50150  sq          $s5, 0x150($sp)
    ctx->pc = 0x19229cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 21));
    // 0x1922a0: 0xafbe00c8  sw          $fp, 0xC8($sp)
    ctx->pc = 0x1922a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 30));
    // 0x1922a4: 0x244c002c  addiu       $t4, $v0, 0x2C
    ctx->pc = 0x1922a4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 44));
    // 0x1922a8: 0x245e007c  addiu       $fp, $v0, 0x7C
    ctx->pc = 0x1922a8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 124));
    // 0x1922ac: 0x7fb60140  sq          $s6, 0x140($sp)
    ctx->pc = 0x1922acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 22));
    // 0x1922b0: 0xafbe00d0  sw          $fp, 0xD0($sp)
    ctx->pc = 0x1922b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 30));
    // 0x1922b4: 0x244d0030  addiu       $t5, $v0, 0x30
    ctx->pc = 0x1922b4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 48));
    // 0x1922b8: 0x245e0080  addiu       $fp, $v0, 0x80
    ctx->pc = 0x1922b8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1922bc: 0x7fb70130  sq          $s7, 0x130($sp)
    ctx->pc = 0x1922bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 23));
    // 0x1922c0: 0xafbe00d8  sw          $fp, 0xD8($sp)
    ctx->pc = 0x1922c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 30));
    // 0x1922c4: 0x244e0034  addiu       $t6, $v0, 0x34
    ctx->pc = 0x1922c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
    // 0x1922c8: 0x245e0084  addiu       $fp, $v0, 0x84
    ctx->pc = 0x1922c8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    // 0x1922cc: 0x244f0038  addiu       $t7, $v0, 0x38
    ctx->pc = 0x1922ccu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 2), 56));
    // 0x1922d0: 0xafbe00e0  sw          $fp, 0xE0($sp)
    ctx->pc = 0x1922d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 30));
    // 0x1922d4: 0x2450003c  addiu       $s0, $v0, 0x3C
    ctx->pc = 0x1922d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x1922d8: 0x245e0088  addiu       $fp, $v0, 0x88
    ctx->pc = 0x1922d8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 136));
    // 0x1922dc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1922dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1922e0: 0xafbe00e8  sw          $fp, 0xE8($sp)
    ctx->pc = 0x1922e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 30));
    // 0x1922e4: 0x24510040  addiu       $s1, $v0, 0x40
    ctx->pc = 0x1922e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1922e8: 0x245e008c  addiu       $fp, $v0, 0x8C
    ctx->pc = 0x1922e8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 140));
    // 0x1922ec: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x1922ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x1922f0: 0xafbe00f0  sw          $fp, 0xF0($sp)
    ctx->pc = 0x1922f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 30));
    // 0x1922f4: 0x24520044  addiu       $s2, $v0, 0x44
    ctx->pc = 0x1922f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 68));
    // 0x1922f8: 0x245e0090  addiu       $fp, $v0, 0x90
    ctx->pc = 0x1922f8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x1922fc: 0x24530048  addiu       $s3, $v0, 0x48
    ctx->pc = 0x1922fcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
    // 0x192300: 0x2454004c  addiu       $s4, $v0, 0x4C
    ctx->pc = 0x192300u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 76));
    // 0x192304: 0x24550050  addiu       $s5, $v0, 0x50
    ctx->pc = 0x192304u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x192308: 0x24560054  addiu       $s6, $v0, 0x54
    ctx->pc = 0x192308u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 84));
    // 0x19230c: 0x24570058  addiu       $s7, $v0, 0x58
    ctx->pc = 0x19230cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 88));
    // 0x192310: 0x2458005c  addiu       $t8, $v0, 0x5C
    ctx->pc = 0x192310u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 2), 92));
    // 0x192314: 0x24590060  addiu       $t9, $v0, 0x60
    ctx->pc = 0x192314u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 2), 96));
    // 0x192318: 0xafbe00f8  sw          $fp, 0xF8($sp)
    ctx->pc = 0x192318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 30));
    // 0x19231c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19231cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x192320: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x192320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x192324: 0x24420094  addiu       $v0, $v0, 0x94
    ctx->pc = 0x192324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 148));
    // 0x192328: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x192328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x19232c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x19232cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192330: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x192330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x192334: 0x24a55160  addiu       $a1, $a1, 0x5160
    ctx->pc = 0x192334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20832));
    // 0x192338: 0xafaa0020  sw          $t2, 0x20($sp)
    ctx->pc = 0x192338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 10));
    // 0x19233c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19233cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192340: 0xafab0028  sw          $t3, 0x28($sp)
    ctx->pc = 0x192340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 11));
    // 0x192344: 0x24e80004  addiu       $t0, $a3, 0x4
    ctx->pc = 0x192344u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x192348: 0xafb00050  sw          $s0, 0x50($sp)
    ctx->pc = 0x192348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 16));
    // 0x19234c: 0x24e90008  addiu       $t1, $a3, 0x8
    ctx->pc = 0x19234cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x192350: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x192350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x192354: 0x24ea000c  addiu       $t2, $a3, 0xC
    ctx->pc = 0x192354u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    // 0x192358: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x192358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x19235c: 0x24eb0010  addiu       $t3, $a3, 0x10
    ctx->pc = 0x19235cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x192360: 0xafad0038  sw          $t5, 0x38($sp)
    ctx->pc = 0x192360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 13));
    // 0x192364: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x192364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
    // 0x192368: 0xafaf0048  sw          $t7, 0x48($sp)
    ctx->pc = 0x192368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 15));
    // 0x19236c: 0xafb10058  sw          $s1, 0x58($sp)
    ctx->pc = 0x19236cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 17));
    // 0x192370: 0xafb20060  sw          $s2, 0x60($sp)
    ctx->pc = 0x192370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 18));
    // 0x192374: 0xafb30068  sw          $s3, 0x68($sp)
    ctx->pc = 0x192374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 19));
    // 0x192378: 0xafb40070  sw          $s4, 0x70($sp)
    ctx->pc = 0x192378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 20));
    // 0x19237c: 0xafb50078  sw          $s5, 0x78($sp)
    ctx->pc = 0x19237cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 21));
    // 0x192380: 0xafb60080  sw          $s6, 0x80($sp)
    ctx->pc = 0x192380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 22));
    // 0x192384: 0xafb70088  sw          $s7, 0x88($sp)
    ctx->pc = 0x192384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 23));
    // 0x192388: 0xafb80090  sw          $t8, 0x90($sp)
    ctx->pc = 0x192388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 24));
    // 0x19238c: 0xafb90098  sw          $t9, 0x98($sp)
    ctx->pc = 0x19238cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 25));
    // 0x192390: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x192390u;
    SET_GPR_U32(ctx, 31, 0x192398u);
    ctx->pc = 0x192394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192390u;
    // 0x192394: 0xafa20100  sw          $v0, 0x100($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x192390u, 0x192398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192398u;
label_192398:
    // 0x192398: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x192398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x19239c: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x19239cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1923a0: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x1923a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1923a4: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x1923a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1923a8: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x1923a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1923ac: 0x7bb50150  lq          $s5, 0x150($sp)
    ctx->pc = 0x1923acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1923b0: 0x7bb60140  lq          $s6, 0x140($sp)
    ctx->pc = 0x1923b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1923b4: 0x7bb70130  lq          $s7, 0x130($sp)
    ctx->pc = 0x1923b4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1923b8: 0x7bbe0120  lq          $fp, 0x120($sp)
    ctx->pc = 0x1923b8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1923bc: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x1923bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1923c0: 0x3e00008  jr          $ra
    ctx->pc = 0x1923C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1923C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1923C0u;
        // 0x1923c4: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1923C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1923C8u;
}
