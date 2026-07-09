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

// Function: FUN_006c7060
// Address: 0x6c7060 - 0x6c7248
void FUN_006c7060_0x6c7060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c7060_0x6c7060");
#endif

    switch (ctx->pc) {
        case 0x6c70d4u: goto label_6c70d4;
        case 0x6c70f0u: goto label_6c70f0;
        case 0x6c71e4u: goto label_6c71e4;
        default: break;
    }

    ctx->pc = 0x6c7060u;

    // 0x6c7060: 0x308700ff  andi        $a3, $a0, 0xFF
    ctx->pc = 0x6c7060u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6c7064: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6c7064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6c7068: 0x9783bc4c  lhu         $v1, -0x43B4($gp)
    ctx->pc = 0x6c7068u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949964)));
    // 0x6c706c: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x6c706cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x6c7070: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x6c7070u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6c7074: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6c7074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6c7078: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x6c7078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x6c707c: 0xe3182b  sltu        $v1, $a3, $v1
    ctx->pc = 0x6c707cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6c7080: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x6c7080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x6c7084: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x6c7084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x6c7088: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x6c7088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x6c708c: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x6c708cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x6c7090: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x6c7090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x6c7094: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x6c7094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
    // 0x6c7098: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x6c7098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
    // 0x6c709c: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x6c709cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
    // 0x6c70a0: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x6c70a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x6c70a4: 0xafa400c0  sw          $a0, 0xC0($sp)
    ctx->pc = 0x6c70a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 4));
    // 0x6c70a8: 0x1060005b  beqz        $v1, . + 4 + (0x5B << 2)
    ctx->pc = 0x6C70A8u;
    {
        const bool branch_taken_0x6c70a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C70ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C70A8u;
        // 0x6c70ac: 0xafa200c4  sw          $v0, 0xC4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c70a8) {
            ctx->pc = 0x6C7218u;
            goto label_6c7218;
        }
    }
    ctx->pc = 0x6C70B0u;
    // 0x6c70b0: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x6c70b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x6c70b4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c70b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c70b8: 0x24c6c9b8  addiu       $a2, $a2, -0x3648
    ctx->pc = 0x6c70b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953400));
    // 0x6c70bc: 0x24a56bd8  addiu       $a1, $a1, 0x6BD8
    ctx->pc = 0x6c70bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27608));
    // 0x6c70c0: 0xa4c70004  sh          $a3, 0x4($a2)
    ctx->pc = 0x6c70c0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x86C9BCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x86C9BCu, _value); } while (0);
    // 0x6c70c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c70c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c70c8: 0x27a700c0  addiu       $a3, $sp, 0xC0
    ctx->pc = 0x6c70c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x6c70cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C70CCu;
    SET_GPR_U32(ctx, 31, 0x6C70D4u);
    ctx->pc = 0x6C70D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C70CCu;
    // 0x6c70d0: 0x27a800c4  addiu       $t0, $sp, 0xC4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C70CCu, 0x6C70D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C70D4u;
label_6c70d4:
    // 0x6c70d4: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6c70d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6c70d8: 0x2463c9c8  addiu       $v1, $v1, -0x3638
    ctx->pc = 0x6c70d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953416));
    // 0x6c70dc: 0x1440004a  bnez        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x6C70DCu;
    {
        const bool branch_taken_0x6c70dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C70E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C70DCu;
        // 0x6c70e0: 0xa4600004  sh          $zero, 0x4($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c70dc) {
            ctx->pc = 0x6C7208u;
            goto label_6c7208;
        }
    }
    ctx->pc = 0x6C70E4u;
    // 0x6c70e4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c70e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c70e8: 0x245ecb0e  addiu       $fp, $v0, -0x34F2
    ctx->pc = 0x6c70e8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953742));
    // 0x6c70ec: 0x27c2ffe5  addiu       $v0, $fp, -0x1B
    ctx->pc = 0x6c70ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967269));
label_6c70f0:
    // 0x6c70f0: 0x27c6ffe7  addiu       $a2, $fp, -0x19
    ctx->pc = 0x6c70f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967271));
    // 0x6c70f4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6c70f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6c70f8: 0x27c7ffe8  addiu       $a3, $fp, -0x18
    ctx->pc = 0x6c70f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967272));
    // 0x6c70fc: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c70fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c7100: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x6c7100u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x6c7104: 0x244569c0  addiu       $a1, $v0, 0x69C0
    ctx->pc = 0x6c7104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 27072));
    // 0x6c7108: 0x27c8ffe9  addiu       $t0, $fp, -0x17
    ctx->pc = 0x6c7108u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967273));
    // 0x6c710c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c710cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7110: 0x27c9ffea  addiu       $t1, $fp, -0x16
    ctx->pc = 0x6c7110u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967274));
    // 0x6c7114: 0x2446c9c8  addiu       $a2, $v0, -0x3638
    ctx->pc = 0x6c7114u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953416));
    // 0x6c7118: 0x27caffeb  addiu       $t2, $fp, -0x15
    ctx->pc = 0x6c7118u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967275));
    // 0x6c711c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c711cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7120: 0x27cbffec  addiu       $t3, $fp, -0x14
    ctx->pc = 0x6c7120u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967276));
    // 0x6c7124: 0x2442cb09  addiu       $v0, $v0, -0x34F7
    ctx->pc = 0x6c7124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953737));
    // 0x6c7128: 0x27c3ffe6  addiu       $v1, $fp, -0x1A
    ctx->pc = 0x6c7128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967270));
    // 0x6c712c: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x6c712cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x6c7130: 0x27ccffed  addiu       $t4, $fp, -0x13
    ctx->pc = 0x6c7130u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967277));
    // 0x6c7134: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c7134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7138: 0x27cdffee  addiu       $t5, $fp, -0x12
    ctx->pc = 0x6c7138u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967278));
    // 0x6c713c: 0x27ceffef  addiu       $t6, $fp, -0x11
    ctx->pc = 0x6c713cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967279));
    // 0x6c7140: 0x27cffff0  addiu       $t7, $fp, -0x10
    ctx->pc = 0x6c7140u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967280));
    // 0x6c7144: 0x27d8fff9  addiu       $t8, $fp, -0x7
    ctx->pc = 0x6c7144u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967289));
    // 0x6c7148: 0x27d9fffa  addiu       $t9, $fp, -0x6
    ctx->pc = 0x6c7148u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967290));
    // 0x6c714c: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x6c714cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x6c7150: 0x2442cb0c  addiu       $v0, $v0, -0x34F4
    ctx->pc = 0x6c7150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953740));
    // 0x6c7154: 0xafa80020  sw          $t0, 0x20($sp)
    ctx->pc = 0x6c7154u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 8));
    // 0x6c7158: 0x27d0fff1  addiu       $s0, $fp, -0xF
    ctx->pc = 0x6c7158u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967281));
    // 0x6c715c: 0xafa90028  sw          $t1, 0x28($sp)
    ctx->pc = 0x6c715cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 9));
    // 0x6c7160: 0x27d1fff2  addiu       $s1, $fp, -0xE
    ctx->pc = 0x6c7160u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967282));
    // 0x6c7164: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x6c7164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x6c7168: 0x27d2fff3  addiu       $s2, $fp, -0xD
    ctx->pc = 0x6c7168u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967283));
    // 0x6c716c: 0xafab0038  sw          $t3, 0x38($sp)
    ctx->pc = 0x6c716cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 11));
    // 0x6c7170: 0x27d3fff4  addiu       $s3, $fp, -0xC
    ctx->pc = 0x6c7170u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967284));
    // 0x6c7174: 0x27d4fff5  addiu       $s4, $fp, -0xB
    ctx->pc = 0x6c7174u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967285));
    // 0x6c7178: 0x27d5fff6  addiu       $s5, $fp, -0xA
    ctx->pc = 0x6c7178u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967286));
    // 0x6c717c: 0x27d6fff7  addiu       $s6, $fp, -0x9
    ctx->pc = 0x6c717cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967287));
    // 0x6c7180: 0x27d7fff8  addiu       $s7, $fp, -0x8
    ctx->pc = 0x6c7180u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967288));
    // 0x6c7184: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c7184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7188: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x6c7188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x6c718c: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x6c718cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7190: 0x27c8000c  addiu       $t0, $fp, 0xC
    ctx->pc = 0x6c7190u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 30), 12));
    // 0x6c7194: 0x3c090087  lui         $t1, 0x87
    ctx->pc = 0x6c7194u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)135 << 16));
    // 0x6c7198: 0x2529caf0  addiu       $t1, $t1, -0x3510
    ctx->pc = 0x6c7198u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294953712));
    // 0x6c719c: 0x27caffe3  addiu       $t2, $fp, -0x1D
    ctx->pc = 0x6c719cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967267));
    // 0x6c71a0: 0x27cbffe4  addiu       $t3, $fp, -0x1C
    ctx->pc = 0x6c71a0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967268));
    // 0x6c71a4: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x6c71a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x6c71a8: 0xafad0048  sw          $t5, 0x48($sp)
    ctx->pc = 0x6c71a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 13));
    // 0x6c71ac: 0xafae0050  sw          $t6, 0x50($sp)
    ctx->pc = 0x6c71acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 14));
    // 0x6c71b0: 0xafaf0058  sw          $t7, 0x58($sp)
    ctx->pc = 0x6c71b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 15));
    // 0x6c71b4: 0xafb00060  sw          $s0, 0x60($sp)
    ctx->pc = 0x6c71b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 16));
    // 0x6c71b8: 0xafb10068  sw          $s1, 0x68($sp)
    ctx->pc = 0x6c71b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 17));
    // 0x6c71bc: 0xafb20070  sw          $s2, 0x70($sp)
    ctx->pc = 0x6c71bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 18));
    // 0x6c71c0: 0xafb30078  sw          $s3, 0x78($sp)
    ctx->pc = 0x6c71c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 19));
    // 0x6c71c4: 0xafb40080  sw          $s4, 0x80($sp)
    ctx->pc = 0x6c71c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 20));
    // 0x6c71c8: 0xafb50088  sw          $s5, 0x88($sp)
    ctx->pc = 0x6c71c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 21));
    // 0x6c71cc: 0xafb60090  sw          $s6, 0x90($sp)
    ctx->pc = 0x6c71ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 22));
    // 0x6c71d0: 0xafb70098  sw          $s7, 0x98($sp)
    ctx->pc = 0x6c71d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 23));
    // 0x6c71d4: 0xafb800a0  sw          $t8, 0xA0($sp)
    ctx->pc = 0x6c71d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 24));
    // 0x6c71d8: 0xafb900a8  sw          $t9, 0xA8($sp)
    ctx->pc = 0x6c71d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 25));
    // 0x6c71dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C71DCu;
    SET_GPR_U32(ctx, 31, 0x6C71E4u);
    ctx->pc = 0x6C71E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C71DCu;
    // 0x6c71e0: 0xafa200b8  sw          $v0, 0xB8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C71DCu, 0x6C71E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C71E4u;
label_6c71e4:
    // 0x6c71e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6c71e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c71e8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c71e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c71ec: 0x2442caf0  addiu       $v0, $v0, -0x3510
    ctx->pc = 0x6c71ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953712));
    // 0x6c71f0: 0x9443001c  lhu         $v1, 0x1C($v0)
    ctx->pc = 0x6c71f0u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x86CB0Cu));
    // 0x6c71f4: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x6c71f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6c71f8: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C71F8u;
    {
        const bool branch_taken_0x6c71f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C71FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C71F8u;
        // 0x6c71fc: 0x93a300c4  lbu         $v1, 0xC4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c71f8) {
            ctx->pc = 0x6C720Cu;
            goto label_6c720c;
        }
    }
    ctx->pc = 0x6C7200u;
    // 0x6c7200: 0x1080ffbb  beqz        $a0, . + 4 + (-0x45 << 2)
    ctx->pc = 0x6C7200u;
    {
        const bool branch_taken_0x6c7200 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7200u;
        // 0x6c7204: 0x27c2ffe5  addiu       $v0, $fp, -0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967269));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7200) {
            ctx->pc = 0x6C70F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6c70f0;
        }
    }
    ctx->pc = 0x6C7208u;
label_6c7208:
    // 0x6c7208: 0x93a300c4  lbu         $v1, 0xC4($sp)
    ctx->pc = 0x6c7208u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 196)));
label_6c720c:
    // 0x6c720c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c720cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7210: 0x2442caf0  addiu       $v0, $v0, -0x3510
    ctx->pc = 0x6c7210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953712));
    // 0x6c7214: 0xa043001a  sb          $v1, 0x1A($v0)
    ctx->pc = 0x6c7214u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x86CB0Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x86CB0Au, _value); } while (0);
label_6c7218:
    // 0x6c7218: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x6c7218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x6c721c: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x6c721cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x6c7220: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x6c7220u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x6c7224: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x6c7224u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6c7228: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x6c7228u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6c722c: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x6c722cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6c7230: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x6c7230u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6c7234: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x6c7234u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6c7238: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x6c7238u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6c723c: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x6c723cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6c7240: 0x3e00008  jr          $ra
    ctx->pc = 0x6C7240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C7244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7240u;
        // 0x6c7244: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C7240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C7248u;
}
