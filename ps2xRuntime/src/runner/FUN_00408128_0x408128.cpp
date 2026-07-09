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

// Function: FUN_00408128
// Address: 0x408128 - 0x409160
void FUN_00408128_0x408128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00408128_0x408128");
#endif

    switch (ctx->pc) {
        case 0x408168u: goto label_408168;
        default: break;
    }

    ctx->pc = 0x408128u;

    // 0x408128: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x408128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
    // 0x40812c: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x40812cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x408130: 0x7fb301e0  sq          $s3, 0x1E0($sp)
    ctx->pc = 0x408130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 19));
    // 0x408134: 0x7fb601b0  sq          $s6, 0x1B0($sp)
    ctx->pc = 0x408134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 22));
    // 0x408138: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x408138u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40813c: 0x7fb00210  sq          $s0, 0x210($sp)
    ctx->pc = 0x40813cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 16));
    // 0x408140: 0x27b60040  addiu       $s6, $sp, 0x40
    ctx->pc = 0x408140u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x408144: 0x7fb10200  sq          $s1, 0x200($sp)
    ctx->pc = 0x408144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 17));
    // 0x408148: 0x7fb201f0  sq          $s2, 0x1F0($sp)
    ctx->pc = 0x408148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 18));
    // 0x40814c: 0x7fb401d0  sq          $s4, 0x1D0($sp)
    ctx->pc = 0x40814cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 20));
    // 0x408150: 0x7fb501c0  sq          $s5, 0x1C0($sp)
    ctx->pc = 0x408150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 21));
    // 0x408154: 0x7fb701a0  sq          $s7, 0x1A0($sp)
    ctx->pc = 0x408154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 23));
    // 0x408158: 0x12dd0014  beq         $s6, $sp, . + 4 + (0x14 << 2)
    ctx->pc = 0x408158u;
    {
        const bool branch_taken_0x408158 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 29));
        ctx->pc = 0x40815Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x408158u;
        // 0x40815c: 0x7fbe0190  sq          $fp, 0x190($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x408158) {
            ctx->pc = 0x4081ACu;
            goto label_4081ac;
        }
    }
    ctx->pc = 0x408160u;
    // 0x408160: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x408160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x408164: 0x0  nop
    ctx->pc = 0x408164u;
    // NOP
label_408168:
    // 0x408168: 0x26d6fffc  addiu       $s6, $s6, -0x4
    ctx->pc = 0x408168u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967292));
    // 0x40816c: 0x90be0000  lbu         $fp, 0x0($a1)
    ctx->pc = 0x40816cu;
    SET_GPR_U32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x408170: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x408170u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x408174: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x408174u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x408178: 0x1e1200  sll         $v0, $fp, 8
    ctx->pc = 0x408178u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 8));
    // 0x40817c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x40817cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x408180: 0x43f021  addu        $fp, $v0, $v1
    ctx->pc = 0x408180u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x408184: 0x90a40000  lbu         $a0, 0x0($a1)
    ctx->pc = 0x408184u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x408188: 0x1e1200  sll         $v0, $fp, 8
    ctx->pc = 0x408188u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 8));
    // 0x40818c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x40818cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x408190: 0x44f021  addu        $fp, $v0, $a0
    ctx->pc = 0x408190u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x408194: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x408194u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x408198: 0x1e1200  sll         $v0, $fp, 8
    ctx->pc = 0x408198u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 8));
    // 0x40819c: 0x43f021  addu        $fp, $v0, $v1
    ctx->pc = 0x40819cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4081a0: 0xaede0000  sw          $fp, 0x0($s6)
    ctx->pc = 0x4081a0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 30));
    // 0x4081a4: 0x16ddfff0  bne         $s6, $sp, . + 4 + (-0x10 << 2)
    ctx->pc = 0x4081A4u;
    {
        const bool branch_taken_0x4081a4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 29));
        ctx->pc = 0x4081A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4081A4u;
        // 0x4081a8: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4081a4) {
            ctx->pc = 0x408168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_408168;
        }
    }
    ctx->pc = 0x4081ACu;
label_4081ac:
    // 0x4081ac: 0x8e770054  lw          $s7, 0x54($s3)
    ctx->pc = 0x4081acu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
    // 0x4081b0: 0x3c03d76a  lui         $v1, 0xD76A
    ctx->pc = 0x4081b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55146 << 16));
    // 0x4081b4: 0x8e780058  lw          $t8, 0x58($s3)
    ctx->pc = 0x4081b4u;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x4081b8: 0x3463a478  ori         $v1, $v1, 0xA478
    ctx->pc = 0x4081b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)42104);
    // 0x4081bc: 0x8e7e0050  lw          $fp, 0x50($s3)
    ctx->pc = 0x4081bcu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x4081c0: 0x3c06e8c7  lui         $a2, 0xE8C7
    ctx->pc = 0x4081c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)59591 << 16));
    // 0x4081c4: 0x2f81026  xor         $v0, $s7, $t8
    ctx->pc = 0x4081c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 24));
    // 0x4081c8: 0x8e79004c  lw          $t9, 0x4C($s3)
    ctx->pc = 0x4081c8u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
    // 0x4081cc: 0x5e1024  and         $v0, $v0, $fp
    ctx->pc = 0x4081ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 30));
    // 0x4081d0: 0x8ec50000  lw          $a1, 0x0($s6)
    ctx->pc = 0x4081d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x4081d4: 0x3021026  xor         $v0, $t8, $v0
    ctx->pc = 0x4081d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 2));
    // 0x4081d8: 0x3d72026  xor         $a0, $fp, $s7
    ctx->pc = 0x4081d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 23));
    // 0x4081dc: 0x322c821  addu        $t9, $t9, $v0
    ctx->pc = 0x4081dcu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x4081e0: 0x34c6b756  ori         $a2, $a2, 0xB756
    ctx->pc = 0x4081e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)46934);
    // 0x4081e4: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x4081e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x4081e8: 0x325c821  addu        $t9, $t9, $a1
    ctx->pc = 0x4081e8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 5)));
    // 0x4081ec: 0x323c821  addu        $t9, $t9, $v1
    ctx->pc = 0x4081ecu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 3)));
    // 0x4081f0: 0x3c072420  lui         $a3, 0x2420
    ctx->pc = 0x4081f0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)9248 << 16));
    // 0x4081f4: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x4081f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x4081f8: 0x191e42  srl         $v1, $t9, 25
    ctx->pc = 0x4081f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 25), 25));
    // 0x4081fc: 0x1911c0  sll         $v0, $t9, 7
    ctx->pc = 0x4081fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 25), 7));
    // 0x408200: 0x34e770db  ori         $a3, $a3, 0x70DB
    ctx->pc = 0x408200u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)28891);
    // 0x408204: 0x43c825  or          $t9, $v0, $v1
    ctx->pc = 0x408204u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408208: 0x8eca0008  lw          $t2, 0x8($s6)
    ctx->pc = 0x408208u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x40820c: 0x33ec821  addu        $t9, $t9, $fp
    ctx->pc = 0x40820cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 30)));
    // 0x408210: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x408210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x408214: 0x992024  and         $a0, $a0, $t9
    ctx->pc = 0x408214u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 25));
    // 0x408218: 0x33e2826  xor         $a1, $t9, $fp
    ctx->pc = 0x408218u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 25) ^ GPR_U64(ctx, 30));
    // 0x40821c: 0x2e42026  xor         $a0, $s7, $a0
    ctx->pc = 0x40821cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 4));
    // 0x408220: 0x8ecb000c  lw          $t3, 0xC($s6)
    ctx->pc = 0x408220u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x408224: 0x304c021  addu        $t8, $t8, $a0
    ctx->pc = 0x408224u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 4)));
    // 0x408228: 0x8ecc0010  lw          $t4, 0x10($s6)
    ctx->pc = 0x408228u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
    // 0x40822c: 0x303c021  addu        $t8, $t8, $v1
    ctx->pc = 0x40822cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 3)));
    // 0x408230: 0x8ecd0014  lw          $t5, 0x14($s6)
    ctx->pc = 0x408230u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x408234: 0x306c021  addu        $t8, $t8, $a2
    ctx->pc = 0x408234u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 6)));
    // 0x408238: 0x3c08c1bd  lui         $t0, 0xC1BD
    ctx->pc = 0x408238u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)49597 << 16));
    // 0x40823c: 0x181d02  srl         $v1, $t8, 20
    ctx->pc = 0x40823cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 24), 20));
    // 0x408240: 0x181300  sll         $v0, $t8, 12
    ctx->pc = 0x408240u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 24), 12));
    // 0x408244: 0x43c025  or          $t8, $v0, $v1
    ctx->pc = 0x408244u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408248: 0x3508ceee  ori         $t0, $t0, 0xCEEE
    ctx->pc = 0x408248u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)52974);
    // 0x40824c: 0x319c021  addu        $t8, $t8, $t9
    ctx->pc = 0x40824cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x408250: 0x3c024787  lui         $v0, 0x4787
    ctx->pc = 0x408250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18311 << 16));
    // 0x408254: 0xb82824  and         $a1, $a1, $t8
    ctx->pc = 0x408254u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 24));
    // 0x408258: 0x3442c62a  ori         $v0, $v0, 0xC62A
    ctx->pc = 0x408258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50730);
    // 0x40825c: 0x3c52826  xor         $a1, $fp, $a1
    ctx->pc = 0x40825cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 5));
    // 0x408260: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x408260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x408264: 0x2e5b821  addu        $s7, $s7, $a1
    ctx->pc = 0x408264u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 5)));
    // 0x408268: 0x3192026  xor         $a0, $t8, $t9
    ctx->pc = 0x408268u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 25));
    // 0x40826c: 0x2eab821  addu        $s7, $s7, $t2
    ctx->pc = 0x40826cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 10)));
    // 0x408270: 0x8ece0018  lw          $t6, 0x18($s6)
    ctx->pc = 0x408270u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 24)));
    // 0x408274: 0x2e7b821  addu        $s7, $s7, $a3
    ctx->pc = 0x408274u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 7)));
    // 0x408278: 0x8ecf001c  lw          $t7, 0x1C($s6)
    ctx->pc = 0x408278u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 28)));
    // 0x40827c: 0x171bc2  srl         $v1, $s7, 15
    ctx->pc = 0x40827cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 23), 15));
    // 0x408280: 0x171440  sll         $v0, $s7, 17
    ctx->pc = 0x408280u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 17));
    // 0x408284: 0x43b825  or          $s7, $v0, $v1
    ctx->pc = 0x408284u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408288: 0x8ed00020  lw          $s0, 0x20($s6)
    ctx->pc = 0x408288u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x40828c: 0x2f8b821  addu        $s7, $s7, $t8
    ctx->pc = 0x40828cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 24)));
    // 0x408290: 0x8ed10024  lw          $s1, 0x24($s6)
    ctx->pc = 0x408290u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 36)));
    // 0x408294: 0x972024  and         $a0, $a0, $s7
    ctx->pc = 0x408294u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 23));
    // 0x408298: 0x2f82826  xor         $a1, $s7, $t8
    ctx->pc = 0x408298u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 24));
    // 0x40829c: 0x3242026  xor         $a0, $t9, $a0
    ctx->pc = 0x40829cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 25) ^ GPR_U64(ctx, 4));
    // 0x4082a0: 0x3c06f57c  lui         $a2, 0xF57C
    ctx->pc = 0x4082a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62844 << 16));
    // 0x4082a4: 0x3c4f021  addu        $fp, $fp, $a0
    ctx->pc = 0x4082a4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    // 0x4082a8: 0x34c60faf  ori         $a2, $a2, 0xFAF
    ctx->pc = 0x4082a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4015);
    // 0x4082ac: 0x3cbf021  addu        $fp, $fp, $t3
    ctx->pc = 0x4082acu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 11)));
    // 0x4082b0: 0x3c07a830  lui         $a3, 0xA830
    ctx->pc = 0x4082b0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)43056 << 16));
    // 0x4082b4: 0x3c8f021  addu        $fp, $fp, $t0
    ctx->pc = 0x4082b4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 8)));
    // 0x4082b8: 0x34e74613  ori         $a3, $a3, 0x4613
    ctx->pc = 0x4082b8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17939);
    // 0x4082bc: 0x1e1a82  srl         $v1, $fp, 10
    ctx->pc = 0x4082bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 30), 10));
    // 0x4082c0: 0x1e1580  sll         $v0, $fp, 22
    ctx->pc = 0x4082c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 22));
    // 0x4082c4: 0x43f025  or          $fp, $v0, $v1
    ctx->pc = 0x4082c4u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4082c8: 0x3c0afd46  lui         $t2, 0xFD46
    ctx->pc = 0x4082c8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)64838 << 16));
    // 0x4082cc: 0x3d7f021  addu        $fp, $fp, $s7
    ctx->pc = 0x4082ccu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 23)));
    // 0x4082d0: 0x8ec30028  lw          $v1, 0x28($s6)
    ctx->pc = 0x4082d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 40)));
    // 0x4082d4: 0xbe2824  and         $a1, $a1, $fp
    ctx->pc = 0x4082d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 30));
    // 0x4082d8: 0x3d72026  xor         $a0, $fp, $s7
    ctx->pc = 0x4082d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 23));
    // 0x4082dc: 0x3052826  xor         $a1, $t8, $a1
    ctx->pc = 0x4082dcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 5));
    // 0x4082e0: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x4082e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x4082e4: 0x325c821  addu        $t9, $t9, $a1
    ctx->pc = 0x4082e4u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 5)));
    // 0x4082e8: 0x354a9501  ori         $t2, $t2, 0x9501
    ctx->pc = 0x4082e8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)38145);
    // 0x4082ec: 0x32cc821  addu        $t9, $t9, $t4
    ctx->pc = 0x4082ecu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 12)));
    // 0x4082f0: 0x8ed4002c  lw          $s4, 0x2C($s6)
    ctx->pc = 0x4082f0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
    // 0x4082f4: 0x326c821  addu        $t9, $t9, $a2
    ctx->pc = 0x4082f4u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 6)));
    // 0x4082f8: 0x8ed20030  lw          $s2, 0x30($s6)
    ctx->pc = 0x4082f8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
    // 0x4082fc: 0x191e42  srl         $v1, $t9, 25
    ctx->pc = 0x4082fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 25), 25));
    // 0x408300: 0x1911c0  sll         $v0, $t9, 7
    ctx->pc = 0x408300u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 25), 7));
    // 0x408304: 0x43c825  or          $t9, $v0, $v1
    ctx->pc = 0x408304u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408308: 0x3c086980  lui         $t0, 0x6980
    ctx->pc = 0x408308u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)27008 << 16));
    // 0x40830c: 0x33ec821  addu        $t9, $t9, $fp
    ctx->pc = 0x40830cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 30)));
    // 0x408310: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x408310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x408314: 0x992024  and         $a0, $a0, $t9
    ctx->pc = 0x408314u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 25));
    // 0x408318: 0x33e2826  xor         $a1, $t9, $fp
    ctx->pc = 0x408318u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 25) ^ GPR_U64(ctx, 30));
    // 0x40831c: 0x2e42026  xor         $a0, $s7, $a0
    ctx->pc = 0x40831cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 4));
    // 0x408320: 0x350898d8  ori         $t0, $t0, 0x98D8
    ctx->pc = 0x408320u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)39128);
    // 0x408324: 0x304c021  addu        $t8, $t8, $a0
    ctx->pc = 0x408324u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 4)));
    // 0x408328: 0x3c0b8b44  lui         $t3, 0x8B44
    ctx->pc = 0x408328u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)35652 << 16));
    // 0x40832c: 0x30dc021  addu        $t8, $t8, $t5
    ctx->pc = 0x40832cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 13)));
    // 0x408330: 0x356bf7af  ori         $t3, $t3, 0xF7AF
    ctx->pc = 0x408330u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)63407);
    // 0x408334: 0x302c021  addu        $t8, $t8, $v0
    ctx->pc = 0x408334u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
    // 0x408338: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x408338u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x40833c: 0x181d02  srl         $v1, $t8, 20
    ctx->pc = 0x40833cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 24), 20));
    // 0x408340: 0x181300  sll         $v0, $t8, 12
    ctx->pc = 0x408340u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 24), 12));
    // 0x408344: 0x43c025  or          $t8, $v0, $v1
    ctx->pc = 0x408344u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408348: 0x34c65bb1  ori         $a2, $a2, 0x5BB1
    ctx->pc = 0x408348u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)23473);
    // 0x40834c: 0x3c036b90  lui         $v1, 0x6B90
    ctx->pc = 0x40834cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27536 << 16));
    // 0x408350: 0x319c021  addu        $t8, $t8, $t9
    ctx->pc = 0x408350u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x408354: 0x34631122  ori         $v1, $v1, 0x1122
    ctx->pc = 0x408354u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4386);
    // 0x408358: 0xb82824  and         $a1, $a1, $t8
    ctx->pc = 0x408358u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 24));
    // 0x40835c: 0xafa3004c  sw          $v1, 0x4C($sp)
    ctx->pc = 0x40835cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 3));
    // 0x408360: 0x3c52826  xor         $a1, $fp, $a1
    ctx->pc = 0x408360u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 5));
    // 0x408364: 0x2e5b821  addu        $s7, $s7, $a1
    ctx->pc = 0x408364u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 5)));
    // 0x408368: 0x3192026  xor         $a0, $t8, $t9
    ctx->pc = 0x408368u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 25));
    // 0x40836c: 0x8ec90034  lw          $t1, 0x34($s6)
    ctx->pc = 0x40836cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 52)));
    // 0x408370: 0x2eeb821  addu        $s7, $s7, $t6
    ctx->pc = 0x408370u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 14)));
    // 0x408374: 0x8ec20038  lw          $v0, 0x38($s6)
    ctx->pc = 0x408374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 56)));
    // 0x408378: 0x2e7b821  addu        $s7, $s7, $a3
    ctx->pc = 0x408378u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 7)));
    // 0x40837c: 0x171bc2  srl         $v1, $s7, 15
    ctx->pc = 0x40837cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 23), 15));
    // 0x408380: 0x3c0c895c  lui         $t4, 0x895C
    ctx->pc = 0x408380u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)35164 << 16));
    // 0x408384: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x408384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x408388: 0x358cd7be  ori         $t4, $t4, 0xD7BE
    ctx->pc = 0x408388u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)55230);
    // 0x40838c: 0x171440  sll         $v0, $s7, 17
    ctx->pc = 0x40838cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 17));
    // 0x408390: 0x3c0dfd98  lui         $t5, 0xFD98
    ctx->pc = 0x408390u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)64920 << 16));
    // 0x408394: 0x43b825  or          $s7, $v0, $v1
    ctx->pc = 0x408394u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408398: 0x35ad7193  ori         $t5, $t5, 0x7193
    ctx->pc = 0x408398u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)29075);
    // 0x40839c: 0x8ec3003c  lw          $v1, 0x3C($s6)
    ctx->pc = 0x40839cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 60)));
    // 0x4083a0: 0x2f8b821  addu        $s7, $s7, $t8
    ctx->pc = 0x4083a0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 24)));
    // 0x4083a4: 0x972024  and         $a0, $a0, $s7
    ctx->pc = 0x4083a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 23));
    // 0x4083a8: 0x2f82826  xor         $a1, $s7, $t8
    ctx->pc = 0x4083a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 24));
    // 0x4083ac: 0xafa30054  sw          $v1, 0x54($sp)
    ctx->pc = 0x4083acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
    // 0x4083b0: 0x3242026  xor         $a0, $t9, $a0
    ctx->pc = 0x4083b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 25) ^ GPR_U64(ctx, 4));
    // 0x4083b4: 0x3c4f021  addu        $fp, $fp, $a0
    ctx->pc = 0x4083b4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    // 0x4083b8: 0x3c07a679  lui         $a3, 0xA679
    ctx->pc = 0x4083b8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42617 << 16));
    // 0x4083bc: 0x8ec20004  lw          $v0, 0x4($s6)
    ctx->pc = 0x4083bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x4083c0: 0x3cff021  addu        $fp, $fp, $t7
    ctx->pc = 0x4083c0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 15)));
    // 0x4083c4: 0x3caf021  addu        $fp, $fp, $t2
    ctx->pc = 0x4083c4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 10)));
    // 0x4083c8: 0x34e7438e  ori         $a3, $a3, 0x438E
    ctx->pc = 0x4083c8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17294);
    // 0x4083cc: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x4083ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x4083d0: 0x1e1a82  srl         $v1, $fp, 10
    ctx->pc = 0x4083d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 30), 10));
    // 0x4083d4: 0x1e1580  sll         $v0, $fp, 22
    ctx->pc = 0x4083d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 22));
    // 0x4083d8: 0x3c0e49b4  lui         $t6, 0x49B4
    ctx->pc = 0x4083d8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)18868 << 16));
    // 0x4083dc: 0x43f025  or          $fp, $v0, $v1
    ctx->pc = 0x4083dcu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4083e0: 0x35ce0821  ori         $t6, $t6, 0x821
    ctx->pc = 0x4083e0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)2081);
    // 0x4083e4: 0x8ec30018  lw          $v1, 0x18($s6)
    ctx->pc = 0x4083e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 24)));
    // 0x4083e8: 0x3d7f021  addu        $fp, $fp, $s7
    ctx->pc = 0x4083e8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 23)));
    // 0x4083ec: 0xbe2824  and         $a1, $a1, $fp
    ctx->pc = 0x4083ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 30));
    // 0x4083f0: 0x3d72026  xor         $a0, $fp, $s7
    ctx->pc = 0x4083f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 23));
    // 0x4083f4: 0xafa3005c  sw          $v1, 0x5C($sp)
    ctx->pc = 0x4083f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
    // 0x4083f8: 0x3052826  xor         $a1, $t8, $a1
    ctx->pc = 0x4083f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 5));
    // 0x4083fc: 0x325c821  addu        $t9, $t9, $a1
    ctx->pc = 0x4083fcu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 5)));
    // 0x408400: 0x3c0af61e  lui         $t2, 0xF61E
    ctx->pc = 0x408400u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)63006 << 16));
    // 0x408404: 0x8ec2002c  lw          $v0, 0x2C($s6)
    ctx->pc = 0x408404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
    // 0x408408: 0x330c821  addu        $t9, $t9, $s0
    ctx->pc = 0x408408u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 16)));
    // 0x40840c: 0x328c821  addu        $t9, $t9, $t0
    ctx->pc = 0x40840cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 8)));
    // 0x408410: 0x354a2562  ori         $t2, $t2, 0x2562
    ctx->pc = 0x408410u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)9570);
    // 0x408414: 0xafa20060  sw          $v0, 0x60($sp)
    ctx->pc = 0x408414u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 2));
    // 0x408418: 0x191e42  srl         $v1, $t9, 25
    ctx->pc = 0x408418u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 25), 25));
    // 0x40841c: 0x1911c0  sll         $v0, $t9, 7
    ctx->pc = 0x40841cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 25), 7));
    // 0x408420: 0x3c0fc040  lui         $t7, 0xC040
    ctx->pc = 0x408420u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)49216 << 16));
    // 0x408424: 0x43c825  or          $t9, $v0, $v1
    ctx->pc = 0x408424u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408428: 0x35efb340  ori         $t7, $t7, 0xB340
    ctx->pc = 0x408428u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)45888);
    // 0x40842c: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x40842cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x408430: 0x33ec821  addu        $t9, $t9, $fp
    ctx->pc = 0x408430u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 30)));
    // 0x408434: 0x992024  and         $a0, $a0, $t9
    ctx->pc = 0x408434u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 25));
    // 0x408438: 0x33e2826  xor         $a1, $t9, $fp
    ctx->pc = 0x408438u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 25) ^ GPR_U64(ctx, 30));
    // 0x40843c: 0xafa30064  sw          $v1, 0x64($sp)
    ctx->pc = 0x40843cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 3));
    // 0x408440: 0x2e42026  xor         $a0, $s7, $a0
    ctx->pc = 0x408440u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 4));
    // 0x408444: 0x304c021  addu        $t8, $t8, $a0
    ctx->pc = 0x408444u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 4)));
    // 0x408448: 0x3c08265e  lui         $t0, 0x265E
    ctx->pc = 0x408448u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)9822 << 16));
    // 0x40844c: 0x8ec20014  lw          $v0, 0x14($s6)
    ctx->pc = 0x40844cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x408450: 0x311c021  addu        $t8, $t8, $s1
    ctx->pc = 0x408450u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 17)));
    // 0x408454: 0x30bc021  addu        $t8, $t8, $t3
    ctx->pc = 0x408454u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 11)));
    // 0x408458: 0x35085a51  ori         $t0, $t0, 0x5A51
    ctx->pc = 0x408458u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)23121);
    // 0x40845c: 0xafa20068  sw          $v0, 0x68($sp)
    ctx->pc = 0x40845cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
    // 0x408460: 0x181d02  srl         $v1, $t8, 20
    ctx->pc = 0x408460u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 24), 20));
    // 0x408464: 0x181300  sll         $v0, $t8, 12
    ctx->pc = 0x408464u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 24), 12));
    // 0x408468: 0x3c10e9b6  lui         $s0, 0xE9B6
    ctx->pc = 0x408468u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)59830 << 16));
    // 0x40846c: 0x43c025  or          $t8, $v0, $v1
    ctx->pc = 0x40846cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408470: 0x3610c7aa  ori         $s0, $s0, 0xC7AA
    ctx->pc = 0x408470u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)51114);
    // 0x408474: 0x8ec30028  lw          $v1, 0x28($s6)
    ctx->pc = 0x408474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 40)));
    // 0x408478: 0x319c021  addu        $t8, $t8, $t9
    ctx->pc = 0x408478u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x40847c: 0xb82824  and         $a1, $a1, $t8
    ctx->pc = 0x40847cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 24));
    // 0x408480: 0x8fa20048  lw          $v0, 0x48($sp)
    ctx->pc = 0x408480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x408484: 0xafa3006c  sw          $v1, 0x6C($sp)
    ctx->pc = 0x408484u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 3));
    // 0x408488: 0x3c52826  xor         $a1, $fp, $a1
    ctx->pc = 0x408488u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 5));
    // 0x40848c: 0x8ec3003c  lw          $v1, 0x3C($s6)
    ctx->pc = 0x40848cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 60)));
    // 0x408490: 0x2e5b821  addu        $s7, $s7, $a1
    ctx->pc = 0x408490u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 5)));
    // 0x408494: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x408494u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x408498: 0x3192026  xor         $a0, $t8, $t9
    ctx->pc = 0x408498u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 25));
    // 0x40849c: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x40849cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x4084a0: 0x2e6b821  addu        $s7, $s7, $a2
    ctx->pc = 0x4084a0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 6)));
    // 0x4084a4: 0x171bc2  srl         $v1, $s7, 15
    ctx->pc = 0x4084a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 23), 15));
    // 0x4084a8: 0x171440  sll         $v0, $s7, 17
    ctx->pc = 0x4084a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 17));
    // 0x4084ac: 0x43b825  or          $s7, $v0, $v1
    ctx->pc = 0x4084acu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4084b0: 0x3c0bd62f  lui         $t3, 0xD62F
    ctx->pc = 0x4084b0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)54831 << 16));
    // 0x4084b4: 0x3c03e7d3  lui         $v1, 0xE7D3
    ctx->pc = 0x4084b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)59347 << 16));
    // 0x4084b8: 0x8ec20010  lw          $v0, 0x10($s6)
    ctx->pc = 0x4084b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
    // 0x4084bc: 0x2f8b821  addu        $s7, $s7, $t8
    ctx->pc = 0x4084bcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 24)));
    // 0x4084c0: 0x3463fbc8  ori         $v1, $v1, 0xFBC8
    ctx->pc = 0x4084c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64456);
    // 0x4084c4: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x4084c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
    // 0x4084c8: 0x972024  and         $a0, $a0, $s7
    ctx->pc = 0x4084c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 23));
    // 0x4084cc: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x4084ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x4084d0: 0x3242026  xor         $a0, $t9, $a0
    ctx->pc = 0x4084d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 25) ^ GPR_U64(ctx, 4));
    // 0x4084d4: 0x8ec20024  lw          $v0, 0x24($s6)
    ctx->pc = 0x4084d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 36)));
    // 0x4084d8: 0x3c4f021  addu        $fp, $fp, $a0
    ctx->pc = 0x4084d8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    // 0x4084dc: 0x3d4f021  addu        $fp, $fp, $s4
    ctx->pc = 0x4084dcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 20)));
    // 0x4084e0: 0x2f82826  xor         $a1, $s7, $t8
    ctx->pc = 0x4084e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 24));
    // 0x4084e4: 0xafa2007c  sw          $v0, 0x7C($sp)
    ctx->pc = 0x4084e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
    // 0x4084e8: 0x3ccf021  addu        $fp, $fp, $t4
    ctx->pc = 0x4084e8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 12)));
    // 0x4084ec: 0x1e1a82  srl         $v1, $fp, 10
    ctx->pc = 0x4084ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 30), 10));
    // 0x4084f0: 0x1e1580  sll         $v0, $fp, 22
    ctx->pc = 0x4084f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 22));
    // 0x4084f4: 0x43f025  or          $fp, $v0, $v1
    ctx->pc = 0x4084f4u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4084f8: 0x356b105d  ori         $t3, $t3, 0x105D
    ctx->pc = 0x4084f8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)4189);
    // 0x4084fc: 0x8ec30038  lw          $v1, 0x38($s6)
    ctx->pc = 0x4084fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 56)));
    // 0x408500: 0x3d7f021  addu        $fp, $fp, $s7
    ctx->pc = 0x408500u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 23)));
    // 0x408504: 0xbe2824  and         $a1, $a1, $fp
    ctx->pc = 0x408504u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 30));
    // 0x408508: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x408508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x40850c: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x40850cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    // 0x408510: 0x3052826  xor         $a1, $t8, $a1
    ctx->pc = 0x408510u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 5));
    // 0x408514: 0x8ec3000c  lw          $v1, 0xC($s6)
    ctx->pc = 0x408514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x408518: 0x325c821  addu        $t9, $t9, $a1
    ctx->pc = 0x408518u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 5)));
    // 0x40851c: 0x332c821  addu        $t9, $t9, $s2
    ctx->pc = 0x40851cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 18)));
    // 0x408520: 0x3d72026  xor         $a0, $fp, $s7
    ctx->pc = 0x408520u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 23));
    // 0x408524: 0xafa30084  sw          $v1, 0x84($sp)
    ctx->pc = 0x408524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 3));
    // 0x408528: 0x322c821  addu        $t9, $t9, $v0
    ctx->pc = 0x408528u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x40852c: 0x191e42  srl         $v1, $t9, 25
    ctx->pc = 0x40852cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 25), 25));
    // 0x408530: 0x1911c0  sll         $v0, $t9, 7
    ctx->pc = 0x408530u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 25), 7));
    // 0x408534: 0x43c825  or          $t9, $v0, $v1
    ctx->pc = 0x408534u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408538: 0x3c110244  lui         $s1, 0x244
    ctx->pc = 0x408538u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)580 << 16));
    // 0x40853c: 0x3c02f4d5  lui         $v0, 0xF4D5
    ctx->pc = 0x40853cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62677 << 16));
    // 0x408540: 0x33ec821  addu        $t9, $t9, $fp
    ctx->pc = 0x408540u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 30)));
    // 0x408544: 0x34420d87  ori         $v0, $v0, 0xD87
    ctx->pc = 0x408544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3463);
    // 0x408548: 0x992024  and         $a0, $a0, $t9
    ctx->pc = 0x408548u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 25));
    // 0x40854c: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x40854cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x408550: 0x2e42026  xor         $a0, $s7, $a0
    ctx->pc = 0x408550u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 4));
    // 0x408554: 0x3c02455a  lui         $v0, 0x455A
    ctx->pc = 0x408554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17754 << 16));
    // 0x408558: 0x304c021  addu        $t8, $t8, $a0
    ctx->pc = 0x408558u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 4)));
    // 0x40855c: 0x8ec30020  lw          $v1, 0x20($s6)
    ctx->pc = 0x40855cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x408560: 0x344214ed  ori         $v0, $v0, 0x14ED
    ctx->pc = 0x408560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5357);
    // 0x408564: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x408564u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    // 0x408568: 0x309c021  addu        $t8, $t8, $t1
    ctx->pc = 0x408568u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 9)));
    // 0x40856c: 0xafa3008c  sw          $v1, 0x8C($sp)
    ctx->pc = 0x40856cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 3));
    // 0x408570: 0x30dc021  addu        $t8, $t8, $t5
    ctx->pc = 0x408570u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 13)));
    // 0x408574: 0x8ec30034  lw          $v1, 0x34($s6)
    ctx->pc = 0x408574u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 52)));
    // 0x408578: 0x181300  sll         $v0, $t8, 12
    ctx->pc = 0x408578u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 24), 12));
    // 0x40857c: 0x33e2826  xor         $a1, $t9, $fp
    ctx->pc = 0x40857cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 25) ^ GPR_U64(ctx, 30));
    // 0x408580: 0x36311453  ori         $s1, $s1, 0x1453
    ctx->pc = 0x408580u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)5203);
    // 0x408584: 0xafa30094  sw          $v1, 0x94($sp)
    ctx->pc = 0x408584u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 3));
    // 0x408588: 0x3c06d8a1  lui         $a2, 0xD8A1
    ctx->pc = 0x408588u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)55457 << 16));
    // 0x40858c: 0x181d02  srl         $v1, $t8, 20
    ctx->pc = 0x40858cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 24), 20));
    // 0x408590: 0x34c6e681  ori         $a2, $a2, 0xE681
    ctx->pc = 0x408590u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)59009);
    // 0x408594: 0x43c025  or          $t8, $v0, $v1
    ctx->pc = 0x408594u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408598: 0x3c0c21e1  lui         $t4, 0x21E1
    ctx->pc = 0x408598u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)8673 << 16));
    // 0x40859c: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x40859cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x4085a0: 0x319c021  addu        $t8, $t8, $t9
    ctx->pc = 0x4085a0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x4085a4: 0x3c03fcef  lui         $v1, 0xFCEF
    ctx->pc = 0x4085a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64751 << 16));
    // 0x4085a8: 0xb82824  and         $a1, $a1, $t8
    ctx->pc = 0x4085a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 24));
    // 0x4085ac: 0xafa20098  sw          $v0, 0x98($sp)
    ctx->pc = 0x4085acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
    // 0x4085b0: 0x3463a3f8  ori         $v1, $v1, 0xA3F8
    ctx->pc = 0x4085b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)41976);
    // 0x4085b4: 0xafa3009c  sw          $v1, 0x9C($sp)
    ctx->pc = 0x4085b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 3));
    // 0x4085b8: 0x3c52826  xor         $a1, $fp, $a1
    ctx->pc = 0x4085b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 5));
    // 0x4085bc: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x4085bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4085c0: 0x2e5b821  addu        $s7, $s7, $a1
    ctx->pc = 0x4085c0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 5)));
    // 0x4085c4: 0x8ec3001c  lw          $v1, 0x1C($s6)
    ctx->pc = 0x4085c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 28)));
    // 0x4085c8: 0x3192026  xor         $a0, $t8, $t9
    ctx->pc = 0x4085c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 25));
    // 0x4085cc: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x4085ccu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x4085d0: 0x358ccde6  ori         $t4, $t4, 0xCDE6
    ctx->pc = 0x4085d0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)52710);
    // 0x4085d4: 0xafa300a0  sw          $v1, 0xA0($sp)
    ctx->pc = 0x4085d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 3));
    // 0x4085d8: 0x2e7b821  addu        $s7, $s7, $a3
    ctx->pc = 0x4085d8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 7)));
    // 0x4085dc: 0x171bc2  srl         $v1, $s7, 15
    ctx->pc = 0x4085dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 23), 15));
    // 0x4085e0: 0x171440  sll         $v0, $s7, 17
    ctx->pc = 0x4085e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 17));
    // 0x4085e4: 0x43b825  or          $s7, $v0, $v1
    ctx->pc = 0x4085e4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4085e8: 0x3c15c337  lui         $s5, 0xC337
    ctx->pc = 0x4085e8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)49975 << 16));
    // 0x4085ec: 0x8ec20030  lw          $v0, 0x30($s6)
    ctx->pc = 0x4085ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
    // 0x4085f0: 0x2f8b821  addu        $s7, $s7, $t8
    ctx->pc = 0x4085f0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 24)));
    // 0x4085f4: 0x972024  and         $a0, $a0, $s7
    ctx->pc = 0x4085f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 23));
    // 0x4085f8: 0x8fa30054  lw          $v1, 0x54($sp)
    ctx->pc = 0x4085f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x4085fc: 0xafa200a4  sw          $v0, 0xA4($sp)
    ctx->pc = 0x4085fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
    // 0x408600: 0x3242026  xor         $a0, $t9, $a0
    ctx->pc = 0x408600u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 25) ^ GPR_U64(ctx, 4));
    // 0x408604: 0x8ec20014  lw          $v0, 0x14($s6)
    ctx->pc = 0x408604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x408608: 0x3c4f021  addu        $fp, $fp, $a0
    ctx->pc = 0x408608u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    // 0x40860c: 0x3c3f021  addu        $fp, $fp, $v1
    ctx->pc = 0x40860cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x408610: 0x36b507d6  ori         $s5, $s5, 0x7D6
    ctx->pc = 0x408610u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)2006);
    // 0x408614: 0xafa200a8  sw          $v0, 0xA8($sp)
    ctx->pc = 0x408614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 2));
    // 0x408618: 0x3cef021  addu        $fp, $fp, $t6
    ctx->pc = 0x408618u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 14)));
    // 0x40861c: 0x1e1a82  srl         $v1, $fp, 10
    ctx->pc = 0x40861cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 30), 10));
    // 0x408620: 0x1e1580  sll         $v0, $fp, 22
    ctx->pc = 0x408620u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 22));
    // 0x408624: 0x43f025  or          $fp, $v0, $v1
    ctx->pc = 0x408624u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408628: 0x3c0da9e3  lui         $t5, 0xA9E3
    ctx->pc = 0x408628u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)43491 << 16));
    // 0x40862c: 0x3d7f021  addu        $fp, $fp, $s7
    ctx->pc = 0x40862cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 23)));
    // 0x408630: 0x8ec30020  lw          $v1, 0x20($s6)
    ctx->pc = 0x408630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x408634: 0x3d71026  xor         $v0, $fp, $s7
    ctx->pc = 0x408634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 23));
    // 0x408638: 0x35ade905  ori         $t5, $t5, 0xE905
    ctx->pc = 0x408638u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)59653);
    // 0x40863c: 0x581024  and         $v0, $v0, $t8
    ctx->pc = 0x40863cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 24));
    // 0x408640: 0xafa300ac  sw          $v1, 0xAC($sp)
    ctx->pc = 0x408640u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 172), GPR_U32(ctx, 3));
    // 0x408644: 0x2e21026  xor         $v0, $s7, $v0
    ctx->pc = 0x408644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 2));
    // 0x408648: 0x8ec3002c  lw          $v1, 0x2C($s6)
    ctx->pc = 0x408648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
    // 0x40864c: 0x322c821  addu        $t9, $t9, $v0
    ctx->pc = 0x40864cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x408650: 0x3c05676f  lui         $a1, 0x676F
    ctx->pc = 0x408650u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26479 << 16));
    // 0x408654: 0x3c026d9d  lui         $v0, 0x6D9D
    ctx->pc = 0x408654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28061 << 16));
    // 0x408658: 0xafa300b0  sw          $v1, 0xB0($sp)
    ctx->pc = 0x408658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 3));
    // 0x40865c: 0x34426122  ori         $v0, $v0, 0x6122
    ctx->pc = 0x40865cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24866);
    // 0x408660: 0x8fa30058  lw          $v1, 0x58($sp)
    ctx->pc = 0x408660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x408664: 0xafa200b4  sw          $v0, 0xB4($sp)
    ctx->pc = 0x408664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 2));
    // 0x408668: 0x34a502d9  ori         $a1, $a1, 0x2D9
    ctx->pc = 0x408668u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)729);
    // 0x40866c: 0x8ec20038  lw          $v0, 0x38($s6)
    ctx->pc = 0x40866cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 56)));
    // 0x408670: 0x323c821  addu        $t9, $t9, $v1
    ctx->pc = 0x408670u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 3)));
    // 0x408674: 0x32ac821  addu        $t9, $t9, $t2
    ctx->pc = 0x408674u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 10)));
    // 0x408678: 0x3c078d2a  lui         $a3, 0x8D2A
    ctx->pc = 0x408678u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)36138 << 16));
    // 0x40867c: 0xafa200b8  sw          $v0, 0xB8($sp)
    ctx->pc = 0x40867cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 2));
    // 0x408680: 0x191ec2  srl         $v1, $t9, 27
    ctx->pc = 0x408680u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 25), 27));
    // 0x408684: 0x191140  sll         $v0, $t9, 5
    ctx->pc = 0x408684u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 25), 5));
    // 0x408688: 0x34e74c8a  ori         $a3, $a3, 0x4C8A
    ctx->pc = 0x408688u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19594);
    // 0x40868c: 0x43c825  or          $t9, $v0, $v1
    ctx->pc = 0x40868cu;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408690: 0x3c04fffa  lui         $a0, 0xFFFA
    ctx->pc = 0x408690u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65530 << 16));
    // 0x408694: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x408694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x408698: 0x33ec821  addu        $t9, $t9, $fp
    ctx->pc = 0x408698u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 30)));
    // 0x40869c: 0x33e1026  xor         $v0, $t9, $fp
    ctx->pc = 0x40869cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 25) ^ GPR_U64(ctx, 30));
    // 0x4086a0: 0x34843942  ori         $a0, $a0, 0x3942
    ctx->pc = 0x4086a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)14658);
    // 0x4086a4: 0xafa300bc  sw          $v1, 0xBC($sp)
    ctx->pc = 0x4086a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 3));
    // 0x4086a8: 0x571024  and         $v0, $v0, $s7
    ctx->pc = 0x4086a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 23));
    // 0x4086ac: 0x3c03a4be  lui         $v1, 0xA4BE
    ctx->pc = 0x4086acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42174 << 16));
    // 0x4086b0: 0x3c21026  xor         $v0, $fp, $v0
    ctx->pc = 0x4086b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 2));
    // 0x4086b4: 0x3463ea44  ori         $v1, $v1, 0xEA44
    ctx->pc = 0x4086b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)59972);
    // 0x4086b8: 0x302c021  addu        $t8, $t8, $v0
    ctx->pc = 0x4086b8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
    // 0x4086bc: 0xafa300c0  sw          $v1, 0xC0($sp)
    ctx->pc = 0x4086bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 3));
    // 0x4086c0: 0x3c0e8771  lui         $t6, 0x8771
    ctx->pc = 0x4086c0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)34673 << 16));
    // 0x4086c4: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x4086c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x4086c8: 0x35cef681  ori         $t6, $t6, 0xF681
    ctx->pc = 0x4086c8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)63105);
    // 0x4086cc: 0x8ec20010  lw          $v0, 0x10($s6)
    ctx->pc = 0x4086ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
    // 0x4086d0: 0x3c0afde5  lui         $t2, 0xFDE5
    ctx->pc = 0x4086d0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)64997 << 16));
    // 0x4086d4: 0x303c021  addu        $t8, $t8, $v1
    ctx->pc = 0x4086d4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 3)));
    // 0x4086d8: 0x354a380c  ori         $t2, $t2, 0x380C
    ctx->pc = 0x4086d8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)14348);
    // 0x4086dc: 0xafa200c4  sw          $v0, 0xC4($sp)
    ctx->pc = 0x4086dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
    // 0x4086e0: 0x30fc021  addu        $t8, $t8, $t7
    ctx->pc = 0x4086e0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 15)));
    // 0x4086e4: 0x3c024bde  lui         $v0, 0x4BDE
    ctx->pc = 0x4086e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19422 << 16));
    // 0x4086e8: 0x181dc2  srl         $v1, $t8, 23
    ctx->pc = 0x4086e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 24), 23));
    // 0x4086ec: 0x3442cfa9  ori         $v0, $v0, 0xCFA9
    ctx->pc = 0x4086ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53161);
    // 0x4086f0: 0x3c0ff6bb  lui         $t7, 0xF6BB
    ctx->pc = 0x4086f0u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)63163 << 16));
    // 0x4086f4: 0xafa200c8  sw          $v0, 0xC8($sp)
    ctx->pc = 0x4086f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 2));
    // 0x4086f8: 0x35ef4b60  ori         $t7, $t7, 0x4B60
    ctx->pc = 0x4086f8u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)19296);
    // 0x4086fc: 0x181240  sll         $v0, $t8, 9
    ctx->pc = 0x4086fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 24), 9));
    // 0x408700: 0x43c025  or          $t8, $v0, $v1
    ctx->pc = 0x408700u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408704: 0x8ec3001c  lw          $v1, 0x1C($s6)
    ctx->pc = 0x408704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 28)));
    // 0x408708: 0x319c021  addu        $t8, $t8, $t9
    ctx->pc = 0x408708u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x40870c: 0x3191026  xor         $v0, $t8, $t9
    ctx->pc = 0x40870cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 25));
    // 0x408710: 0xafa300cc  sw          $v1, 0xCC($sp)
    ctx->pc = 0x408710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 3));
    // 0x408714: 0x5e1024  and         $v0, $v0, $fp
    ctx->pc = 0x408714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 30));
    // 0x408718: 0x8ec30028  lw          $v1, 0x28($s6)
    ctx->pc = 0x408718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 40)));
    // 0x40871c: 0x3221026  xor         $v0, $t9, $v0
    ctx->pc = 0x40871cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 25) ^ GPR_U64(ctx, 2));
    // 0x408720: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x408720u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x408724: 0xafa300d0  sw          $v1, 0xD0($sp)
    ctx->pc = 0x408724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 3));
    // 0x408728: 0x3c03bebf  lui         $v1, 0xBEBF
    ctx->pc = 0x408728u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48831 << 16));
    // 0x40872c: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x40872cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x408730: 0x3463bc70  ori         $v1, $v1, 0xBC70
    ctx->pc = 0x408730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48240);
    // 0x408734: 0xafa300d4  sw          $v1, 0xD4($sp)
    ctx->pc = 0x408734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 3));
    // 0x408738: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x408738u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x40873c: 0x8ec30034  lw          $v1, 0x34($s6)
    ctx->pc = 0x40873cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 52)));
    // 0x408740: 0x2e8b821  addu        $s7, $s7, $t0
    ctx->pc = 0x408740u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 8)));
    // 0x408744: 0x171380  sll         $v0, $s7, 14
    ctx->pc = 0x408744u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 14));
    // 0x408748: 0x3c08289b  lui         $t0, 0x289B
    ctx->pc = 0x408748u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)10395 << 16));
    // 0x40874c: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x40874cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    // 0x408750: 0x35087ec6  ori         $t0, $t0, 0x7EC6
    ctx->pc = 0x408750u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)32454);
    // 0x408754: 0x171c82  srl         $v1, $s7, 18
    ctx->pc = 0x408754u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 23), 18));
    // 0x408758: 0x43b825  or          $s7, $v0, $v1
    ctx->pc = 0x408758u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x40875c: 0x8ec20000  lw          $v0, 0x0($s6)
    ctx->pc = 0x40875cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x408760: 0x2f8b821  addu        $s7, $s7, $t8
    ctx->pc = 0x408760u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 24)));
    // 0x408764: 0x3c03eaa1  lui         $v1, 0xEAA1
    ctx->pc = 0x408764u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60065 << 16));
    // 0x408768: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x408768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    // 0x40876c: 0x346327fa  ori         $v1, $v1, 0x27FA
    ctx->pc = 0x40876cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)10234);
    // 0x408770: 0x2f81026  xor         $v0, $s7, $t8
    ctx->pc = 0x408770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 24));
    // 0x408774: 0xafa300e0  sw          $v1, 0xE0($sp)
    ctx->pc = 0x408774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 3));
    // 0x408778: 0x591024  and         $v0, $v0, $t9
    ctx->pc = 0x408778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 25));
    // 0x40877c: 0x8ec3000c  lw          $v1, 0xC($s6)
    ctx->pc = 0x40877cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x408780: 0x3021026  xor         $v0, $t8, $v0
    ctx->pc = 0x408780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 2));
    // 0x408784: 0x3c2f021  addu        $fp, $fp, $v0
    ctx->pc = 0x408784u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x408788: 0xafa300e4  sw          $v1, 0xE4($sp)
    ctx->pc = 0x408788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 3));
    // 0x40878c: 0x3c02d4ef  lui         $v0, 0xD4EF
    ctx->pc = 0x40878cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54511 << 16));
    // 0x408790: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x408790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x408794: 0x34423085  ori         $v0, $v0, 0x3085
    ctx->pc = 0x408794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12421);
    // 0x408798: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x408798u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    // 0x40879c: 0x3c3f021  addu        $fp, $fp, $v1
    ctx->pc = 0x40879cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x4087a0: 0x8ec20018  lw          $v0, 0x18($s6)
    ctx->pc = 0x4087a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 24)));
    // 0x4087a4: 0x3d0f021  addu        $fp, $fp, $s0
    ctx->pc = 0x4087a4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x4087a8: 0x1e1b02  srl         $v1, $fp, 12
    ctx->pc = 0x4087a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 30), 12));
    // 0x4087ac: 0x3c100488  lui         $s0, 0x488
    ctx->pc = 0x4087acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1160 << 16));
    // 0x4087b0: 0xafa200ec  sw          $v0, 0xEC($sp)
    ctx->pc = 0x4087b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
    // 0x4087b4: 0x36101d05  ori         $s0, $s0, 0x1D05
    ctx->pc = 0x4087b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)7429);
    // 0x4087b8: 0x1e1500  sll         $v0, $fp, 20
    ctx->pc = 0x4087b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 20));
    // 0x4087bc: 0x43f025  or          $fp, $v0, $v1
    ctx->pc = 0x4087bcu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4087c0: 0x8ec30024  lw          $v1, 0x24($s6)
    ctx->pc = 0x4087c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 36)));
    // 0x4087c4: 0x3d7f021  addu        $fp, $fp, $s7
    ctx->pc = 0x4087c4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 23)));
    // 0x4087c8: 0x3d71026  xor         $v0, $fp, $s7
    ctx->pc = 0x4087c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 23));
    // 0x4087cc: 0xafa300f0  sw          $v1, 0xF0($sp)
    ctx->pc = 0x4087ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 3));
    // 0x4087d0: 0x581024  and         $v0, $v0, $t8
    ctx->pc = 0x4087d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 24));
    // 0x4087d4: 0x3c03d9d4  lui         $v1, 0xD9D4
    ctx->pc = 0x4087d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)55764 << 16));
    // 0x4087d8: 0x2e21026  xor         $v0, $s7, $v0
    ctx->pc = 0x4087d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 2));
    // 0x4087dc: 0x3463d039  ori         $v1, $v1, 0xD039
    ctx->pc = 0x4087dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53305);
    // 0x4087e0: 0x322c821  addu        $t9, $t9, $v0
    ctx->pc = 0x4087e0u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x4087e4: 0xafa300f4  sw          $v1, 0xF4($sp)
    ctx->pc = 0x4087e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 3));
    // 0x4087e8: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x4087e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x4087ec: 0x8ec20030  lw          $v0, 0x30($s6)
    ctx->pc = 0x4087ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
    // 0x4087f0: 0x323c821  addu        $t9, $t9, $v1
    ctx->pc = 0x4087f0u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 3)));
    // 0x4087f4: 0xafa200f8  sw          $v0, 0xF8($sp)
    ctx->pc = 0x4087f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 2));
    // 0x4087f8: 0x32bc821  addu        $t9, $t9, $t3
    ctx->pc = 0x4087f8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 11)));
    // 0x4087fc: 0x3c02e6db  lui         $v0, 0xE6DB
    ctx->pc = 0x4087fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59099 << 16));
    // 0x408800: 0x191ec2  srl         $v1, $t9, 27
    ctx->pc = 0x408800u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 25), 27));
    // 0x408804: 0x344299e5  ori         $v0, $v0, 0x99E5
    ctx->pc = 0x408804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39397);
    // 0x408808: 0x3c0b1fa2  lui         $t3, 0x1FA2
    ctx->pc = 0x408808u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)8098 << 16));
    // 0x40880c: 0xafa200fc  sw          $v0, 0xFC($sp)
    ctx->pc = 0x40880cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 2));
    // 0x408810: 0x356b7cf8  ori         $t3, $t3, 0x7CF8
    ctx->pc = 0x408810u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)31992);
    // 0x408814: 0x191140  sll         $v0, $t9, 5
    ctx->pc = 0x408814u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 25), 5));
    // 0x408818: 0x43c825  or          $t9, $v0, $v1
    ctx->pc = 0x408818u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x40881c: 0x8ec3003c  lw          $v1, 0x3C($s6)
    ctx->pc = 0x40881cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 60)));
    // 0x408820: 0x33ec821  addu        $t9, $t9, $fp
    ctx->pc = 0x408820u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 30)));
    // 0x408824: 0x33e1026  xor         $v0, $t9, $fp
    ctx->pc = 0x408824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 25) ^ GPR_U64(ctx, 30));
    // 0x408828: 0xafa30100  sw          $v1, 0x100($sp)
    ctx->pc = 0x408828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 3));
    // 0x40882c: 0x571024  and         $v0, $v0, $s7
    ctx->pc = 0x40882cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 23));
    // 0x408830: 0x8ec30008  lw          $v1, 0x8($s6)
    ctx->pc = 0x408830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x408834: 0x3c21026  xor         $v0, $fp, $v0
    ctx->pc = 0x408834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 2));
    // 0x408838: 0x302c021  addu        $t8, $t8, $v0
    ctx->pc = 0x408838u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
    // 0x40883c: 0xafa30104  sw          $v1, 0x104($sp)
    ctx->pc = 0x40883cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 3));
    // 0x408840: 0x3c03c4ac  lui         $v1, 0xC4AC
    ctx->pc = 0x408840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)50348 << 16));
    // 0x408844: 0x8fa2006c  lw          $v0, 0x6C($sp)
    ctx->pc = 0x408844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x408848: 0x34635665  ori         $v1, $v1, 0x5665
    ctx->pc = 0x408848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)22117);
    // 0x40884c: 0xafa30108  sw          $v1, 0x108($sp)
    ctx->pc = 0x40884cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 3));
    // 0x408850: 0x302c021  addu        $t8, $t8, $v0
    ctx->pc = 0x408850u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
    // 0x408854: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x408854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x408858: 0x311c021  addu        $t8, $t8, $s1
    ctx->pc = 0x408858u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 17)));
    // 0x40885c: 0x181240  sll         $v0, $t8, 9
    ctx->pc = 0x40885cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 24), 9));
    // 0x408860: 0x3c11f429  lui         $s1, 0xF429
    ctx->pc = 0x408860u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)62505 << 16));
    // 0x408864: 0xafa3010c  sw          $v1, 0x10C($sp)
    ctx->pc = 0x408864u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 3));
    // 0x408868: 0x36312244  ori         $s1, $s1, 0x2244
    ctx->pc = 0x408868u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)8772);
    // 0x40886c: 0x181dc2  srl         $v1, $t8, 23
    ctx->pc = 0x40886cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 24), 23));
    // 0x408870: 0x43c025  or          $t8, $v0, $v1
    ctx->pc = 0x408870u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408874: 0x8ec2001c  lw          $v0, 0x1C($s6)
    ctx->pc = 0x408874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 28)));
    // 0x408878: 0x319c021  addu        $t8, $t8, $t9
    ctx->pc = 0x408878u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x40887c: 0x3c03432a  lui         $v1, 0x432A
    ctx->pc = 0x40887cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17194 << 16));
    // 0x408880: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x408880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
    // 0x408884: 0x3463ff97  ori         $v1, $v1, 0xFF97
    ctx->pc = 0x408884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65431);
    // 0x408888: 0x3191026  xor         $v0, $t8, $t9
    ctx->pc = 0x408888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 25));
    // 0x40888c: 0xafa30114  sw          $v1, 0x114($sp)
    ctx->pc = 0x40888cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 3));
    // 0x408890: 0x5e1024  and         $v0, $v0, $fp
    ctx->pc = 0x408890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 30));
    // 0x408894: 0x8ec30038  lw          $v1, 0x38($s6)
    ctx->pc = 0x408894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 56)));
    // 0x408898: 0x3221026  xor         $v0, $t9, $v0
    ctx->pc = 0x408898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 25) ^ GPR_U64(ctx, 2));
    // 0x40889c: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x40889cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x4088a0: 0xafa30118  sw          $v1, 0x118($sp)
    ctx->pc = 0x4088a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 3));
    // 0x4088a4: 0x3c02ab94  lui         $v0, 0xAB94
    ctx->pc = 0x4088a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43924 << 16));
    // 0x4088a8: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x4088a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4088ac: 0x344223a7  ori         $v0, $v0, 0x23A7
    ctx->pc = 0x4088acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9127);
    // 0x4088b0: 0xafa2011c  sw          $v0, 0x11C($sp)
    ctx->pc = 0x4088b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 2));
    // 0x4088b4: 0x2e3b821  addu        $s7, $s7, $v1
    ctx->pc = 0x4088b4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x4088b8: 0x8ec20014  lw          $v0, 0x14($s6)
    ctx->pc = 0x4088b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 20)));
    // 0x4088bc: 0x2e6b821  addu        $s7, $s7, $a2
    ctx->pc = 0x4088bcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 6)));
    // 0x4088c0: 0x171c82  srl         $v1, $s7, 18
    ctx->pc = 0x4088c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 23), 18));
    // 0x4088c4: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x4088c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x4088c8: 0x171380  sll         $v0, $s7, 14
    ctx->pc = 0x4088c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 14));
    // 0x4088cc: 0x43b825  or          $s7, $v0, $v1
    ctx->pc = 0x4088ccu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4088d0: 0x3c03fc93  lui         $v1, 0xFC93
    ctx->pc = 0x4088d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64659 << 16));
    // 0x4088d4: 0x2f8b821  addu        $s7, $s7, $t8
    ctx->pc = 0x4088d4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 24)));
    // 0x4088d8: 0x3463a039  ori         $v1, $v1, 0xA039
    ctx->pc = 0x4088d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)41017);
    // 0x4088dc: 0x2f81026  xor         $v0, $s7, $t8
    ctx->pc = 0x4088dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 24));
    // 0x4088e0: 0xafa30124  sw          $v1, 0x124($sp)
    ctx->pc = 0x4088e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 3));
    // 0x4088e4: 0x591024  and         $v0, $v0, $t9
    ctx->pc = 0x4088e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 25));
    // 0x4088e8: 0x8ec30030  lw          $v1, 0x30($s6)
    ctx->pc = 0x4088e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 48)));
    // 0x4088ec: 0x3021026  xor         $v0, $t8, $v0
    ctx->pc = 0x4088ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 2));
    // 0x4088f0: 0x3c2f021  addu        $fp, $fp, $v0
    ctx->pc = 0x4088f0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x4088f4: 0xafa30128  sw          $v1, 0x128($sp)
    ctx->pc = 0x4088f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 3));
    // 0x4088f8: 0x3c03655b  lui         $v1, 0x655B
    ctx->pc = 0x4088f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25947 << 16));
    // 0x4088fc: 0x346359c3  ori         $v1, $v1, 0x59C3
    ctx->pc = 0x4088fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)22979);
    // 0x408900: 0xafa3012c  sw          $v1, 0x12C($sp)
    ctx->pc = 0x408900u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 300), GPR_U32(ctx, 3));
    // 0x408904: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x408904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x408908: 0x8ec2000c  lw          $v0, 0xC($s6)
    ctx->pc = 0x408908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
    // 0x40890c: 0x3c3f021  addu        $fp, $fp, $v1
    ctx->pc = 0x40890cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x408910: 0xafa20130  sw          $v0, 0x130($sp)
    ctx->pc = 0x408910u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 2));
    // 0x408914: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x408914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x408918: 0x3c028f0c  lui         $v0, 0x8F0C
    ctx->pc = 0x408918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)36620 << 16));
    // 0x40891c: 0x3442cc92  ori         $v0, $v0, 0xCC92
    ctx->pc = 0x40891cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52370);
    // 0x408920: 0xafa20134  sw          $v0, 0x134($sp)
    ctx->pc = 0x408920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 2));
    // 0x408924: 0x3c3f021  addu        $fp, $fp, $v1
    ctx->pc = 0x408924u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x408928: 0x1e1b02  srl         $v1, $fp, 12
    ctx->pc = 0x408928u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 30), 12));
    // 0x40892c: 0x1e1500  sll         $v0, $fp, 20
    ctx->pc = 0x40892cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 20));
    // 0x408930: 0x43f025  or          $fp, $v0, $v1
    ctx->pc = 0x408930u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408934: 0x8ec20028  lw          $v0, 0x28($s6)
    ctx->pc = 0x408934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 40)));
    // 0x408938: 0x3c03ffef  lui         $v1, 0xFFEF
    ctx->pc = 0x408938u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65519 << 16));
    // 0x40893c: 0x3463f47d  ori         $v1, $v1, 0xF47D
    ctx->pc = 0x40893cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)62589);
    // 0x408940: 0x3d7f021  addu        $fp, $fp, $s7
    ctx->pc = 0x408940u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 23)));
    // 0x408944: 0xafa20138  sw          $v0, 0x138($sp)
    ctx->pc = 0x408944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 2));
    // 0x408948: 0xafa3013c  sw          $v1, 0x13C($sp)
    ctx->pc = 0x408948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 3));
    // 0x40894c: 0x3d71026  xor         $v0, $fp, $s7
    ctx->pc = 0x40894cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 23));
    // 0x408950: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x408950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    // 0x408954: 0x581024  and         $v0, $v0, $t8
    ctx->pc = 0x408954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 24));
    // 0x408958: 0x2e21026  xor         $v0, $s7, $v0
    ctx->pc = 0x408958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 2));
    // 0x40895c: 0xafa30140  sw          $v1, 0x140($sp)
    ctx->pc = 0x40895cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 3));
    // 0x408960: 0x322c821  addu        $t9, $t9, $v0
    ctx->pc = 0x408960u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x408964: 0x3c038584  lui         $v1, 0x8584
    ctx->pc = 0x408964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)34180 << 16));
    // 0x408968: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x408968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x40896c: 0x34635dd1  ori         $v1, $v1, 0x5DD1
    ctx->pc = 0x40896cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24017);
    // 0x408970: 0xafa30144  sw          $v1, 0x144($sp)
    ctx->pc = 0x408970u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 3));
    // 0x408974: 0x322c821  addu        $t9, $t9, $v0
    ctx->pc = 0x408974u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x408978: 0x8ec30020  lw          $v1, 0x20($s6)
    ctx->pc = 0x408978u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 32)));
    // 0x40897c: 0x32cc821  addu        $t9, $t9, $t4
    ctx->pc = 0x40897cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 12)));
    // 0x408980: 0x191140  sll         $v0, $t9, 5
    ctx->pc = 0x408980u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 25), 5));
    // 0x408984: 0x3c0c6fa8  lui         $t4, 0x6FA8
    ctx->pc = 0x408984u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)28584 << 16));
    // 0x408988: 0xafa30148  sw          $v1, 0x148($sp)
    ctx->pc = 0x408988u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 3));
    // 0x40898c: 0x358c7e4f  ori         $t4, $t4, 0x7E4F
    ctx->pc = 0x40898cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)32335);
    // 0x408990: 0x191ec2  srl         $v1, $t9, 27
    ctx->pc = 0x408990u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 25), 27));
    // 0x408994: 0x43c825  or          $t9, $v0, $v1
    ctx->pc = 0x408994u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408998: 0x8ec2003c  lw          $v0, 0x3C($s6)
    ctx->pc = 0x408998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 60)));
    // 0x40899c: 0x33ec821  addu        $t9, $t9, $fp
    ctx->pc = 0x40899cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 30)));
    // 0x4089a0: 0x3c03fe2c  lui         $v1, 0xFE2C
    ctx->pc = 0x4089a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65068 << 16));
    // 0x4089a4: 0xafa2014c  sw          $v0, 0x14C($sp)
    ctx->pc = 0x4089a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 2));
    // 0x4089a8: 0x3463e6e0  ori         $v1, $v1, 0xE6E0
    ctx->pc = 0x4089a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)59104);
    // 0x4089ac: 0x33e1026  xor         $v0, $t9, $fp
    ctx->pc = 0x4089acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 25) ^ GPR_U64(ctx, 30));
    // 0x4089b0: 0xafa30150  sw          $v1, 0x150($sp)
    ctx->pc = 0x4089b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 3));
    // 0x4089b4: 0x571024  and         $v0, $v0, $s7
    ctx->pc = 0x4089b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 23));
    // 0x4089b8: 0x8ec30018  lw          $v1, 0x18($s6)
    ctx->pc = 0x4089b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 24)));
    // 0x4089bc: 0x3c21026  xor         $v0, $fp, $v0
    ctx->pc = 0x4089bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 2));
    // 0x4089c0: 0x302c021  addu        $t8, $t8, $v0
    ctx->pc = 0x4089c0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
    // 0x4089c4: 0xafa30154  sw          $v1, 0x154($sp)
    ctx->pc = 0x4089c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 3));
    // 0x4089c8: 0x3c02a301  lui         $v0, 0xA301
    ctx->pc = 0x4089c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41729 << 16));
    // 0x4089cc: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x4089ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4089d0: 0x34424314  ori         $v0, $v0, 0x4314
    ctx->pc = 0x4089d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17172);
    // 0x4089d4: 0xafa20158  sw          $v0, 0x158($sp)
    ctx->pc = 0x4089d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 2));
    // 0x4089d8: 0x303c021  addu        $t8, $t8, $v1
    ctx->pc = 0x4089d8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 3)));
    // 0x4089dc: 0x8ec20034  lw          $v0, 0x34($s6)
    ctx->pc = 0x4089dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 52)));
    // 0x4089e0: 0x315c021  addu        $t8, $t8, $s5
    ctx->pc = 0x4089e0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 21)));
    // 0x4089e4: 0x181dc2  srl         $v1, $t8, 23
    ctx->pc = 0x4089e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 24), 23));
    // 0x4089e8: 0xafa2015c  sw          $v0, 0x15C($sp)
    ctx->pc = 0x4089e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 2));
    // 0x4089ec: 0x181240  sll         $v0, $t8, 9
    ctx->pc = 0x4089ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 24), 9));
    // 0x4089f0: 0x43c025  or          $t8, $v0, $v1
    ctx->pc = 0x4089f0u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4089f4: 0x3c034e08  lui         $v1, 0x4E08
    ctx->pc = 0x4089f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19976 << 16));
    // 0x4089f8: 0x319c021  addu        $t8, $t8, $t9
    ctx->pc = 0x4089f8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x4089fc: 0x346311a1  ori         $v1, $v1, 0x11A1
    ctx->pc = 0x4089fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4513);
    // 0x408a00: 0x3191026  xor         $v0, $t8, $t9
    ctx->pc = 0x408a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 25));
    // 0x408a04: 0xafa30160  sw          $v1, 0x160($sp)
    ctx->pc = 0x408a04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 3));
    // 0x408a08: 0x5e1024  and         $v0, $v0, $fp
    ctx->pc = 0x408a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 30));
    // 0x408a0c: 0x8ec30010  lw          $v1, 0x10($s6)
    ctx->pc = 0x408a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 16)));
    // 0x408a10: 0x3221026  xor         $v0, $t9, $v0
    ctx->pc = 0x408a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 25) ^ GPR_U64(ctx, 2));
    // 0x408a14: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x408a14u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x408a18: 0xafa30164  sw          $v1, 0x164($sp)
    ctx->pc = 0x408a18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 3));
    // 0x408a1c: 0x3c03f753  lui         $v1, 0xF753
    ctx->pc = 0x408a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63315 << 16));
    // 0x408a20: 0x34637e82  ori         $v1, $v1, 0x7E82
    ctx->pc = 0x408a20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32386);
    // 0x408a24: 0xafa30168  sw          $v1, 0x168($sp)
    ctx->pc = 0x408a24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 3));
    // 0x408a28: 0x8fa30084  lw          $v1, 0x84($sp)
    ctx->pc = 0x408a28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x408a2c: 0x8ec2002c  lw          $v0, 0x2C($s6)
    ctx->pc = 0x408a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
    // 0x408a30: 0x2e3b821  addu        $s7, $s7, $v1
    ctx->pc = 0x408a30u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x408a34: 0xafa2016c  sw          $v0, 0x16C($sp)
    ctx->pc = 0x408a34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 2));
    // 0x408a38: 0x8fa30088  lw          $v1, 0x88($sp)
    ctx->pc = 0x408a38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x408a3c: 0x3c02bd3a  lui         $v0, 0xBD3A
    ctx->pc = 0x408a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48442 << 16));
    // 0x408a40: 0x3442f235  ori         $v0, $v0, 0xF235
    ctx->pc = 0x408a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)62005);
    // 0x408a44: 0xafa20170  sw          $v0, 0x170($sp)
    ctx->pc = 0x408a44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 2));
    // 0x408a48: 0x2e3b821  addu        $s7, $s7, $v1
    ctx->pc = 0x408a48u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x408a4c: 0x171c82  srl         $v1, $s7, 18
    ctx->pc = 0x408a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 23), 18));
    // 0x408a50: 0x171380  sll         $v0, $s7, 14
    ctx->pc = 0x408a50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 14));
    // 0x408a54: 0x43b825  or          $s7, $v0, $v1
    ctx->pc = 0x408a54u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408a58: 0x8ec20008  lw          $v0, 0x8($s6)
    ctx->pc = 0x408a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x408a5c: 0x2f8b821  addu        $s7, $s7, $t8
    ctx->pc = 0x408a5cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 24)));
    // 0x408a60: 0x3c032ad7  lui         $v1, 0x2AD7
    ctx->pc = 0x408a60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10967 << 16));
    // 0x408a64: 0xafa20174  sw          $v0, 0x174($sp)
    ctx->pc = 0x408a64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 372), GPR_U32(ctx, 2));
    // 0x408a68: 0x3463d2bb  ori         $v1, $v1, 0xD2BB
    ctx->pc = 0x408a68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53947);
    // 0x408a6c: 0x2f81026  xor         $v0, $s7, $t8
    ctx->pc = 0x408a6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 24));
    // 0x408a70: 0xafa30178  sw          $v1, 0x178($sp)
    ctx->pc = 0x408a70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 3));
    // 0x408a74: 0x591024  and         $v0, $v0, $t9
    ctx->pc = 0x408a74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 25));
    // 0x408a78: 0x8fa3008c  lw          $v1, 0x8C($sp)
    ctx->pc = 0x408a78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x408a7c: 0x3021026  xor         $v0, $t8, $v0
    ctx->pc = 0x408a7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 2));
    // 0x408a80: 0x8ed60024  lw          $s6, 0x24($s6)
    ctx->pc = 0x408a80u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 36)));
    // 0x408a84: 0x3c2f021  addu        $fp, $fp, $v0
    ctx->pc = 0x408a84u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x408a88: 0x3c02eb86  lui         $v0, 0xEB86
    ctx->pc = 0x408a88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60294 << 16));
    // 0x408a8c: 0x3c3f021  addu        $fp, $fp, $v1
    ctx->pc = 0x408a8cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x408a90: 0x3442d391  ori         $v0, $v0, 0xD391
    ctx->pc = 0x408a90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54161);
    // 0x408a94: 0xafb6017c  sw          $s6, 0x17C($sp)
    ctx->pc = 0x408a94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 380), GPR_U32(ctx, 22));
    // 0x408a98: 0xafa20180  sw          $v0, 0x180($sp)
    ctx->pc = 0x408a98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 384), GPR_U32(ctx, 2));
    // 0x408a9c: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x408a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x408aa0: 0x3c2f021  addu        $fp, $fp, $v0
    ctx->pc = 0x408aa0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x408aa4: 0x1e1b02  srl         $v1, $fp, 12
    ctx->pc = 0x408aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 30), 12));
    // 0x408aa8: 0x1e1500  sll         $v0, $fp, 20
    ctx->pc = 0x408aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 20));
    // 0x408aac: 0x43f025  or          $fp, $v0, $v1
    ctx->pc = 0x408aacu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408ab0: 0x3d7f021  addu        $fp, $fp, $s7
    ctx->pc = 0x408ab0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 23)));
    // 0x408ab4: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x408ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x408ab8: 0x3d71026  xor         $v0, $fp, $s7
    ctx->pc = 0x408ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 23));
    // 0x408abc: 0x581024  and         $v0, $v0, $t8
    ctx->pc = 0x408abcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 24));
    // 0x408ac0: 0x2e21026  xor         $v0, $s7, $v0
    ctx->pc = 0x408ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 2));
    // 0x408ac4: 0x322c821  addu        $t9, $t9, $v0
    ctx->pc = 0x408ac4u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x408ac8: 0x323c821  addu        $t9, $t9, $v1
    ctx->pc = 0x408ac8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 3)));
    // 0x408acc: 0x32dc821  addu        $t9, $t9, $t5
    ctx->pc = 0x408accu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 13)));
    // 0x408ad0: 0x191ec2  srl         $v1, $t9, 27
    ctx->pc = 0x408ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 25), 27));
    // 0x408ad4: 0x191140  sll         $v0, $t9, 5
    ctx->pc = 0x408ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 25), 5));
    // 0x408ad8: 0x43c825  or          $t9, $v0, $v1
    ctx->pc = 0x408ad8u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408adc: 0x33ec821  addu        $t9, $t9, $fp
    ctx->pc = 0x408adcu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 30)));
    // 0x408ae0: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x408ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x408ae4: 0x33e1026  xor         $v0, $t9, $fp
    ctx->pc = 0x408ae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 25) ^ GPR_U64(ctx, 30));
    // 0x408ae8: 0x571024  and         $v0, $v0, $s7
    ctx->pc = 0x408ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 23));
    // 0x408aec: 0x3c21026  xor         $v0, $fp, $v0
    ctx->pc = 0x408aecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 2));
    // 0x408af0: 0x302c021  addu        $t8, $t8, $v0
    ctx->pc = 0x408af0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
    // 0x408af4: 0x8fa20098  lw          $v0, 0x98($sp)
    ctx->pc = 0x408af4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x408af8: 0x302c021  addu        $t8, $t8, $v0
    ctx->pc = 0x408af8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
    // 0x408afc: 0x303c021  addu        $t8, $t8, $v1
    ctx->pc = 0x408afcu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 3)));
    // 0x408b00: 0x181dc2  srl         $v1, $t8, 23
    ctx->pc = 0x408b00u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 24), 23));
    // 0x408b04: 0x181240  sll         $v0, $t8, 9
    ctx->pc = 0x408b04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 24), 9));
    // 0x408b08: 0x43c025  or          $t8, $v0, $v1
    ctx->pc = 0x408b08u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408b0c: 0x319c021  addu        $t8, $t8, $t9
    ctx->pc = 0x408b0cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x408b10: 0x3191026  xor         $v0, $t8, $t9
    ctx->pc = 0x408b10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 25));
    // 0x408b14: 0x5e1024  and         $v0, $v0, $fp
    ctx->pc = 0x408b14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 30));
    // 0x408b18: 0x3221026  xor         $v0, $t9, $v0
    ctx->pc = 0x408b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 25) ^ GPR_U64(ctx, 2));
    // 0x408b1c: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x408b1cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x408b20: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x408b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x408b24: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x408b24u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x408b28: 0x2e5b821  addu        $s7, $s7, $a1
    ctx->pc = 0x408b28u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 5)));
    // 0x408b2c: 0x171c82  srl         $v1, $s7, 18
    ctx->pc = 0x408b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 23), 18));
    // 0x408b30: 0x171380  sll         $v0, $s7, 14
    ctx->pc = 0x408b30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 14));
    // 0x408b34: 0x43b825  or          $s7, $v0, $v1
    ctx->pc = 0x408b34u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408b38: 0x2f8b821  addu        $s7, $s7, $t8
    ctx->pc = 0x408b38u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 24)));
    // 0x408b3c: 0x8fa300a4  lw          $v1, 0xA4($sp)
    ctx->pc = 0x408b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x408b40: 0x2f81026  xor         $v0, $s7, $t8
    ctx->pc = 0x408b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 24));
    // 0x408b44: 0x591024  and         $v0, $v0, $t9
    ctx->pc = 0x408b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 25));
    // 0x408b48: 0x3021026  xor         $v0, $t8, $v0
    ctx->pc = 0x408b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 2));
    // 0x408b4c: 0x3c2f021  addu        $fp, $fp, $v0
    ctx->pc = 0x408b4cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x408b50: 0x3c3f021  addu        $fp, $fp, $v1
    ctx->pc = 0x408b50u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x408b54: 0x3c7f021  addu        $fp, $fp, $a3
    ctx->pc = 0x408b54u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 7)));
    // 0x408b58: 0x1e1b02  srl         $v1, $fp, 12
    ctx->pc = 0x408b58u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 30), 12));
    // 0x408b5c: 0x1e1500  sll         $v0, $fp, 20
    ctx->pc = 0x408b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 20));
    // 0x408b60: 0x43f025  or          $fp, $v0, $v1
    ctx->pc = 0x408b60u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408b64: 0x3d7f021  addu        $fp, $fp, $s7
    ctx->pc = 0x408b64u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 23)));
    // 0x408b68: 0x3d71026  xor         $v0, $fp, $s7
    ctx->pc = 0x408b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 23));
    // 0x408b6c: 0x581026  xor         $v0, $v0, $t8
    ctx->pc = 0x408b6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 24));
    // 0x408b70: 0x322c821  addu        $t9, $t9, $v0
    ctx->pc = 0x408b70u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x408b74: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x408b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x408b78: 0x322c821  addu        $t9, $t9, $v0
    ctx->pc = 0x408b78u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x408b7c: 0x324c821  addu        $t9, $t9, $a0
    ctx->pc = 0x408b7cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 4)));
    // 0x408b80: 0x191f02  srl         $v1, $t9, 28
    ctx->pc = 0x408b80u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 25), 28));
    // 0x408b84: 0x191100  sll         $v0, $t9, 4
    ctx->pc = 0x408b84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 25), 4));
    // 0x408b88: 0x43c825  or          $t9, $v0, $v1
    ctx->pc = 0x408b88u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408b8c: 0x33ec821  addu        $t9, $t9, $fp
    ctx->pc = 0x408b8cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 30)));
    // 0x408b90: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x408b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x408b94: 0x33e1026  xor         $v0, $t9, $fp
    ctx->pc = 0x408b94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 25) ^ GPR_U64(ctx, 30));
    // 0x408b98: 0x571026  xor         $v0, $v0, $s7
    ctx->pc = 0x408b98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 23));
    // 0x408b9c: 0x302c021  addu        $t8, $t8, $v0
    ctx->pc = 0x408b9cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
    // 0x408ba0: 0x303c021  addu        $t8, $t8, $v1
    ctx->pc = 0x408ba0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 3)));
    // 0x408ba4: 0x30ec021  addu        $t8, $t8, $t6
    ctx->pc = 0x408ba4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 14)));
    // 0x408ba8: 0x181d42  srl         $v1, $t8, 21
    ctx->pc = 0x408ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 24), 21));
    // 0x408bac: 0x1812c0  sll         $v0, $t8, 11
    ctx->pc = 0x408bacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 24), 11));
    // 0x408bb0: 0x43c025  or          $t8, $v0, $v1
    ctx->pc = 0x408bb0u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408bb4: 0x319c021  addu        $t8, $t8, $t9
    ctx->pc = 0x408bb4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x408bb8: 0x8fa300b4  lw          $v1, 0xB4($sp)
    ctx->pc = 0x408bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x408bbc: 0x3191026  xor         $v0, $t8, $t9
    ctx->pc = 0x408bbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 25));
    // 0x408bc0: 0x5e1026  xor         $v0, $v0, $fp
    ctx->pc = 0x408bc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 30));
    // 0x408bc4: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x408bc4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x408bc8: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x408bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x408bcc: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x408bccu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x408bd0: 0x2e3b821  addu        $s7, $s7, $v1
    ctx->pc = 0x408bd0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x408bd4: 0x171c02  srl         $v1, $s7, 16
    ctx->pc = 0x408bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 23), 16));
    // 0x408bd8: 0x171400  sll         $v0, $s7, 16
    ctx->pc = 0x408bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 16));
    // 0x408bdc: 0x43b825  or          $s7, $v0, $v1
    ctx->pc = 0x408bdcu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408be0: 0x2f8b821  addu        $s7, $s7, $t8
    ctx->pc = 0x408be0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 24)));
    // 0x408be4: 0x2f81026  xor         $v0, $s7, $t8
    ctx->pc = 0x408be4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 24));
    // 0x408be8: 0x591026  xor         $v0, $v0, $t9
    ctx->pc = 0x408be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 25));
    // 0x408bec: 0x3c2f021  addu        $fp, $fp, $v0
    ctx->pc = 0x408becu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x408bf0: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x408bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x408bf4: 0x3c2f021  addu        $fp, $fp, $v0
    ctx->pc = 0x408bf4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x408bf8: 0x3caf021  addu        $fp, $fp, $t2
    ctx->pc = 0x408bf8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 10)));
    // 0x408bfc: 0x1e1a42  srl         $v1, $fp, 9
    ctx->pc = 0x408bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 30), 9));
    // 0x408c00: 0x1e15c0  sll         $v0, $fp, 23
    ctx->pc = 0x408c00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 23));
    // 0x408c04: 0x43f025  or          $fp, $v0, $v1
    ctx->pc = 0x408c04u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408c08: 0x3d7f021  addu        $fp, $fp, $s7
    ctx->pc = 0x408c08u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 23)));
    // 0x408c0c: 0x8fa300bc  lw          $v1, 0xBC($sp)
    ctx->pc = 0x408c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x408c10: 0x3d71026  xor         $v0, $fp, $s7
    ctx->pc = 0x408c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 23));
    // 0x408c14: 0x581026  xor         $v0, $v0, $t8
    ctx->pc = 0x408c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 24));
    // 0x408c18: 0x322c821  addu        $t9, $t9, $v0
    ctx->pc = 0x408c18u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x408c1c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x408c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x408c20: 0x323c821  addu        $t9, $t9, $v1
    ctx->pc = 0x408c20u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 3)));
    // 0x408c24: 0x322c821  addu        $t9, $t9, $v0
    ctx->pc = 0x408c24u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x408c28: 0x191f02  srl         $v1, $t9, 28
    ctx->pc = 0x408c28u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 25), 28));
    // 0x408c2c: 0x191100  sll         $v0, $t9, 4
    ctx->pc = 0x408c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 25), 4));
    // 0x408c30: 0x43c825  or          $t9, $v0, $v1
    ctx->pc = 0x408c30u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408c34: 0x33ec821  addu        $t9, $t9, $fp
    ctx->pc = 0x408c34u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 30)));
    // 0x408c38: 0x8fa300c4  lw          $v1, 0xC4($sp)
    ctx->pc = 0x408c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x408c3c: 0x33e1026  xor         $v0, $t9, $fp
    ctx->pc = 0x408c3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 25) ^ GPR_U64(ctx, 30));
    // 0x408c40: 0x571026  xor         $v0, $v0, $s7
    ctx->pc = 0x408c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 23));
    // 0x408c44: 0x302c021  addu        $t8, $t8, $v0
    ctx->pc = 0x408c44u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
    // 0x408c48: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x408c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x408c4c: 0x303c021  addu        $t8, $t8, $v1
    ctx->pc = 0x408c4cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 3)));
    // 0x408c50: 0x302c021  addu        $t8, $t8, $v0
    ctx->pc = 0x408c50u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
    // 0x408c54: 0x181d42  srl         $v1, $t8, 21
    ctx->pc = 0x408c54u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 24), 21));
    // 0x408c58: 0x1812c0  sll         $v0, $t8, 11
    ctx->pc = 0x408c58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 24), 11));
    // 0x408c5c: 0x43c025  or          $t8, $v0, $v1
    ctx->pc = 0x408c5cu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408c60: 0x319c021  addu        $t8, $t8, $t9
    ctx->pc = 0x408c60u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x408c64: 0x8fa300cc  lw          $v1, 0xCC($sp)
    ctx->pc = 0x408c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x408c68: 0x3191026  xor         $v0, $t8, $t9
    ctx->pc = 0x408c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 25));
    // 0x408c6c: 0x5e1026  xor         $v0, $v0, $fp
    ctx->pc = 0x408c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 30));
    // 0x408c70: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x408c70u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x408c74: 0x2e3b821  addu        $s7, $s7, $v1
    ctx->pc = 0x408c74u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x408c78: 0x2efb821  addu        $s7, $s7, $t7
    ctx->pc = 0x408c78u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 15)));
    // 0x408c7c: 0x171c02  srl         $v1, $s7, 16
    ctx->pc = 0x408c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 23), 16));
    // 0x408c80: 0x171400  sll         $v0, $s7, 16
    ctx->pc = 0x408c80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 16));
    // 0x408c84: 0x43b825  or          $s7, $v0, $v1
    ctx->pc = 0x408c84u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408c88: 0x2f8b821  addu        $s7, $s7, $t8
    ctx->pc = 0x408c88u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 24)));
    // 0x408c8c: 0x8fa300d4  lw          $v1, 0xD4($sp)
    ctx->pc = 0x408c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x408c90: 0x2f81026  xor         $v0, $s7, $t8
    ctx->pc = 0x408c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 24));
    // 0x408c94: 0x591026  xor         $v0, $v0, $t9
    ctx->pc = 0x408c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 25));
    // 0x408c98: 0x3c2f021  addu        $fp, $fp, $v0
    ctx->pc = 0x408c98u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x408c9c: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x408c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x408ca0: 0x3c2f021  addu        $fp, $fp, $v0
    ctx->pc = 0x408ca0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x408ca4: 0x3c3f021  addu        $fp, $fp, $v1
    ctx->pc = 0x408ca4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x408ca8: 0x1e1a42  srl         $v1, $fp, 9
    ctx->pc = 0x408ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 30), 9));
    // 0x408cac: 0x1e15c0  sll         $v0, $fp, 23
    ctx->pc = 0x408cacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 23));
    // 0x408cb0: 0x43f025  or          $fp, $v0, $v1
    ctx->pc = 0x408cb0u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408cb4: 0x3d7f021  addu        $fp, $fp, $s7
    ctx->pc = 0x408cb4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 23)));
    // 0x408cb8: 0x3d71026  xor         $v0, $fp, $s7
    ctx->pc = 0x408cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 23));
    // 0x408cbc: 0x581026  xor         $v0, $v0, $t8
    ctx->pc = 0x408cbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 24));
    // 0x408cc0: 0x322c821  addu        $t9, $t9, $v0
    ctx->pc = 0x408cc0u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x408cc4: 0x8fa200d8  lw          $v0, 0xD8($sp)
    ctx->pc = 0x408cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x408cc8: 0x322c821  addu        $t9, $t9, $v0
    ctx->pc = 0x408cc8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x408ccc: 0x328c821  addu        $t9, $t9, $t0
    ctx->pc = 0x408cccu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 8)));
    // 0x408cd0: 0x191f02  srl         $v1, $t9, 28
    ctx->pc = 0x408cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 25), 28));
    // 0x408cd4: 0x191100  sll         $v0, $t9, 4
    ctx->pc = 0x408cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 25), 4));
    // 0x408cd8: 0x43c825  or          $t9, $v0, $v1
    ctx->pc = 0x408cd8u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408cdc: 0x33ec821  addu        $t9, $t9, $fp
    ctx->pc = 0x408cdcu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 30)));
    // 0x408ce0: 0x8fa300dc  lw          $v1, 0xDC($sp)
    ctx->pc = 0x408ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x408ce4: 0x33e1026  xor         $v0, $t9, $fp
    ctx->pc = 0x408ce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 25) ^ GPR_U64(ctx, 30));
    // 0x408ce8: 0x571026  xor         $v0, $v0, $s7
    ctx->pc = 0x408ce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 23));
    // 0x408cec: 0x302c021  addu        $t8, $t8, $v0
    ctx->pc = 0x408cecu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
    // 0x408cf0: 0x8fa200e0  lw          $v0, 0xE0($sp)
    ctx->pc = 0x408cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x408cf4: 0x303c021  addu        $t8, $t8, $v1
    ctx->pc = 0x408cf4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 3)));
    // 0x408cf8: 0x302c021  addu        $t8, $t8, $v0
    ctx->pc = 0x408cf8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
    // 0x408cfc: 0x181d42  srl         $v1, $t8, 21
    ctx->pc = 0x408cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 24), 21));
    // 0x408d00: 0x1812c0  sll         $v0, $t8, 11
    ctx->pc = 0x408d00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 24), 11));
    // 0x408d04: 0x43c025  or          $t8, $v0, $v1
    ctx->pc = 0x408d04u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408d08: 0x319c021  addu        $t8, $t8, $t9
    ctx->pc = 0x408d08u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x408d0c: 0x8fa300e4  lw          $v1, 0xE4($sp)
    ctx->pc = 0x408d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x408d10: 0x3191026  xor         $v0, $t8, $t9
    ctx->pc = 0x408d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 25));
    // 0x408d14: 0x5e1026  xor         $v0, $v0, $fp
    ctx->pc = 0x408d14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 30));
    // 0x408d18: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x408d18u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x408d1c: 0x8fa200e8  lw          $v0, 0xE8($sp)
    ctx->pc = 0x408d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x408d20: 0x2e3b821  addu        $s7, $s7, $v1
    ctx->pc = 0x408d20u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x408d24: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x408d24u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x408d28: 0x171c02  srl         $v1, $s7, 16
    ctx->pc = 0x408d28u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 23), 16));
    // 0x408d2c: 0x171400  sll         $v0, $s7, 16
    ctx->pc = 0x408d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 16));
    // 0x408d30: 0x43b825  or          $s7, $v0, $v1
    ctx->pc = 0x408d30u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408d34: 0x2f8b821  addu        $s7, $s7, $t8
    ctx->pc = 0x408d34u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 24)));
    // 0x408d38: 0x8fa300ec  lw          $v1, 0xEC($sp)
    ctx->pc = 0x408d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
    // 0x408d3c: 0x2f81026  xor         $v0, $s7, $t8
    ctx->pc = 0x408d3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 24));
    // 0x408d40: 0x591026  xor         $v0, $v0, $t9
    ctx->pc = 0x408d40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 25));
    // 0x408d44: 0x3c2f021  addu        $fp, $fp, $v0
    ctx->pc = 0x408d44u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x408d48: 0x3c3f021  addu        $fp, $fp, $v1
    ctx->pc = 0x408d48u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x408d4c: 0x3d0f021  addu        $fp, $fp, $s0
    ctx->pc = 0x408d4cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x408d50: 0x1e1a42  srl         $v1, $fp, 9
    ctx->pc = 0x408d50u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 30), 9));
    // 0x408d54: 0x1e15c0  sll         $v0, $fp, 23
    ctx->pc = 0x408d54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 23));
    // 0x408d58: 0x43f025  or          $fp, $v0, $v1
    ctx->pc = 0x408d58u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408d5c: 0x3d7f021  addu        $fp, $fp, $s7
    ctx->pc = 0x408d5cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 23)));
    // 0x408d60: 0x8fa300f4  lw          $v1, 0xF4($sp)
    ctx->pc = 0x408d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x408d64: 0x3d71026  xor         $v0, $fp, $s7
    ctx->pc = 0x408d64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 23));
    // 0x408d68: 0x581026  xor         $v0, $v0, $t8
    ctx->pc = 0x408d68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 24));
    // 0x408d6c: 0x322c821  addu        $t9, $t9, $v0
    ctx->pc = 0x408d6cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x408d70: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x408d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x408d74: 0x322c821  addu        $t9, $t9, $v0
    ctx->pc = 0x408d74u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x408d78: 0x323c821  addu        $t9, $t9, $v1
    ctx->pc = 0x408d78u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 3)));
    // 0x408d7c: 0x191f02  srl         $v1, $t9, 28
    ctx->pc = 0x408d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 25), 28));
    // 0x408d80: 0x191100  sll         $v0, $t9, 4
    ctx->pc = 0x408d80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 25), 4));
    // 0x408d84: 0x43c825  or          $t9, $v0, $v1
    ctx->pc = 0x408d84u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408d88: 0x33ec821  addu        $t9, $t9, $fp
    ctx->pc = 0x408d88u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 30)));
    // 0x408d8c: 0x8fa300fc  lw          $v1, 0xFC($sp)
    ctx->pc = 0x408d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x408d90: 0x33e1026  xor         $v0, $t9, $fp
    ctx->pc = 0x408d90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 25) ^ GPR_U64(ctx, 30));
    // 0x408d94: 0x571026  xor         $v0, $v0, $s7
    ctx->pc = 0x408d94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 23));
    // 0x408d98: 0x302c021  addu        $t8, $t8, $v0
    ctx->pc = 0x408d98u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
    // 0x408d9c: 0x8fa200f8  lw          $v0, 0xF8($sp)
    ctx->pc = 0x408d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x408da0: 0x302c021  addu        $t8, $t8, $v0
    ctx->pc = 0x408da0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
    // 0x408da4: 0x303c021  addu        $t8, $t8, $v1
    ctx->pc = 0x408da4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 3)));
    // 0x408da8: 0x181d42  srl         $v1, $t8, 21
    ctx->pc = 0x408da8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 24), 21));
    // 0x408dac: 0x1812c0  sll         $v0, $t8, 11
    ctx->pc = 0x408dacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 24), 11));
    // 0x408db0: 0x43c025  or          $t8, $v0, $v1
    ctx->pc = 0x408db0u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408db4: 0x319c021  addu        $t8, $t8, $t9
    ctx->pc = 0x408db4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x408db8: 0x3191026  xor         $v0, $t8, $t9
    ctx->pc = 0x408db8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 25));
    // 0x408dbc: 0x182027  nor         $a0, $zero, $t8
    ctx->pc = 0x408dbcu;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 24)));
    // 0x408dc0: 0x5e1026  xor         $v0, $v0, $fp
    ctx->pc = 0x408dc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 30));
    // 0x408dc4: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x408dc4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x408dc8: 0x8fa20100  lw          $v0, 0x100($sp)
    ctx->pc = 0x408dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x408dcc: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x408dccu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x408dd0: 0x2ebb821  addu        $s7, $s7, $t3
    ctx->pc = 0x408dd0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 11)));
    // 0x408dd4: 0x171c02  srl         $v1, $s7, 16
    ctx->pc = 0x408dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 23), 16));
    // 0x408dd8: 0x171400  sll         $v0, $s7, 16
    ctx->pc = 0x408dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 16));
    // 0x408ddc: 0x43b825  or          $s7, $v0, $v1
    ctx->pc = 0x408ddcu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408de0: 0x2f8b821  addu        $s7, $s7, $t8
    ctx->pc = 0x408de0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 24)));
    // 0x408de4: 0x8fa30104  lw          $v1, 0x104($sp)
    ctx->pc = 0x408de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x408de8: 0x2f81026  xor         $v0, $s7, $t8
    ctx->pc = 0x408de8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 24));
    // 0x408dec: 0x172827  nor         $a1, $zero, $s7
    ctx->pc = 0x408decu;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 23)));
    // 0x408df0: 0x591026  xor         $v0, $v0, $t9
    ctx->pc = 0x408df0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 25));
    // 0x408df4: 0x3c2f021  addu        $fp, $fp, $v0
    ctx->pc = 0x408df4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x408df8: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x408df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x408dfc: 0x3c3f021  addu        $fp, $fp, $v1
    ctx->pc = 0x408dfcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x408e00: 0x3c2f021  addu        $fp, $fp, $v0
    ctx->pc = 0x408e00u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x408e04: 0x1e1a42  srl         $v1, $fp, 9
    ctx->pc = 0x408e04u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 30), 9));
    // 0x408e08: 0x1e15c0  sll         $v0, $fp, 23
    ctx->pc = 0x408e08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 23));
    // 0x408e0c: 0x43f025  or          $fp, $v0, $v1
    ctx->pc = 0x408e0cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408e10: 0x3d7f021  addu        $fp, $fp, $s7
    ctx->pc = 0x408e10u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 23)));
    // 0x408e14: 0x8fa3010c  lw          $v1, 0x10C($sp)
    ctx->pc = 0x408e14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x408e18: 0x3c42025  or          $a0, $fp, $a0
    ctx->pc = 0x408e18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) | GPR_U64(ctx, 4));
    // 0x408e1c: 0x1e3027  nor         $a2, $zero, $fp
    ctx->pc = 0x408e1cu;
    SET_GPR_U64(ctx, 6, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 30)));
    // 0x408e20: 0x2e42026  xor         $a0, $s7, $a0
    ctx->pc = 0x408e20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 4));
    // 0x408e24: 0x324c821  addu        $t9, $t9, $a0
    ctx->pc = 0x408e24u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 4)));
    // 0x408e28: 0x323c821  addu        $t9, $t9, $v1
    ctx->pc = 0x408e28u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 3)));
    // 0x408e2c: 0x331c821  addu        $t9, $t9, $s1
    ctx->pc = 0x408e2cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 17)));
    // 0x408e30: 0x191e82  srl         $v1, $t9, 26
    ctx->pc = 0x408e30u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 25), 26));
    // 0x408e34: 0x191180  sll         $v0, $t9, 6
    ctx->pc = 0x408e34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 25), 6));
    // 0x408e38: 0x43c825  or          $t9, $v0, $v1
    ctx->pc = 0x408e38u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408e3c: 0x33ec821  addu        $t9, $t9, $fp
    ctx->pc = 0x408e3cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 30)));
    // 0x408e40: 0x8fa20110  lw          $v0, 0x110($sp)
    ctx->pc = 0x408e40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x408e44: 0x3252825  or          $a1, $t9, $a1
    ctx->pc = 0x408e44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 25) | GPR_U64(ctx, 5));
    // 0x408e48: 0x8fa30114  lw          $v1, 0x114($sp)
    ctx->pc = 0x408e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x408e4c: 0x3c52826  xor         $a1, $fp, $a1
    ctx->pc = 0x408e4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 5));
    // 0x408e50: 0x192027  nor         $a0, $zero, $t9
    ctx->pc = 0x408e50u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 25)));
    // 0x408e54: 0x305c021  addu        $t8, $t8, $a1
    ctx->pc = 0x408e54u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 5)));
    // 0x408e58: 0x302c021  addu        $t8, $t8, $v0
    ctx->pc = 0x408e58u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
    // 0x408e5c: 0x303c021  addu        $t8, $t8, $v1
    ctx->pc = 0x408e5cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 3)));
    // 0x408e60: 0x181d82  srl         $v1, $t8, 22
    ctx->pc = 0x408e60u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 24), 22));
    // 0x408e64: 0x181280  sll         $v0, $t8, 10
    ctx->pc = 0x408e64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 24), 10));
    // 0x408e68: 0x43c025  or          $t8, $v0, $v1
    ctx->pc = 0x408e68u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408e6c: 0x319c021  addu        $t8, $t8, $t9
    ctx->pc = 0x408e6cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x408e70: 0x8fa20118  lw          $v0, 0x118($sp)
    ctx->pc = 0x408e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x408e74: 0x3063025  or          $a2, $t8, $a2
    ctx->pc = 0x408e74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 24) | GPR_U64(ctx, 6));
    // 0x408e78: 0x8fa3011c  lw          $v1, 0x11C($sp)
    ctx->pc = 0x408e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x408e7c: 0x3263026  xor         $a2, $t9, $a2
    ctx->pc = 0x408e7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 25) ^ GPR_U64(ctx, 6));
    // 0x408e80: 0x182827  nor         $a1, $zero, $t8
    ctx->pc = 0x408e80u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 24)));
    // 0x408e84: 0x2e6b821  addu        $s7, $s7, $a2
    ctx->pc = 0x408e84u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 6)));
    // 0x408e88: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x408e88u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x408e8c: 0x2e3b821  addu        $s7, $s7, $v1
    ctx->pc = 0x408e8cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x408e90: 0x171c42  srl         $v1, $s7, 17
    ctx->pc = 0x408e90u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 23), 17));
    // 0x408e94: 0x1713c0  sll         $v0, $s7, 15
    ctx->pc = 0x408e94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 15));
    // 0x408e98: 0x43b825  or          $s7, $v0, $v1
    ctx->pc = 0x408e98u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408e9c: 0x2f8b821  addu        $s7, $s7, $t8
    ctx->pc = 0x408e9cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 24)));
    // 0x408ea0: 0x8fa20120  lw          $v0, 0x120($sp)
    ctx->pc = 0x408ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x408ea4: 0x2e42025  or          $a0, $s7, $a0
    ctx->pc = 0x408ea4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) | GPR_U64(ctx, 4));
    // 0x408ea8: 0x8fa30124  lw          $v1, 0x124($sp)
    ctx->pc = 0x408ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x408eac: 0x3042026  xor         $a0, $t8, $a0
    ctx->pc = 0x408eacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 4));
    // 0x408eb0: 0x173027  nor         $a2, $zero, $s7
    ctx->pc = 0x408eb0u;
    SET_GPR_U64(ctx, 6, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 23)));
    // 0x408eb4: 0x3c4f021  addu        $fp, $fp, $a0
    ctx->pc = 0x408eb4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    // 0x408eb8: 0x3c2f021  addu        $fp, $fp, $v0
    ctx->pc = 0x408eb8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x408ebc: 0x3c3f021  addu        $fp, $fp, $v1
    ctx->pc = 0x408ebcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x408ec0: 0x1e1ac2  srl         $v1, $fp, 11
    ctx->pc = 0x408ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 30), 11));
    // 0x408ec4: 0x1e1540  sll         $v0, $fp, 21
    ctx->pc = 0x408ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 21));
    // 0x408ec8: 0x43f025  or          $fp, $v0, $v1
    ctx->pc = 0x408ec8u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408ecc: 0x3d7f021  addu        $fp, $fp, $s7
    ctx->pc = 0x408eccu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 23)));
    // 0x408ed0: 0x8fa20128  lw          $v0, 0x128($sp)
    ctx->pc = 0x408ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x408ed4: 0x3c52825  or          $a1, $fp, $a1
    ctx->pc = 0x408ed4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 30) | GPR_U64(ctx, 5));
    // 0x408ed8: 0x8fa3012c  lw          $v1, 0x12C($sp)
    ctx->pc = 0x408ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x408edc: 0x2e52826  xor         $a1, $s7, $a1
    ctx->pc = 0x408edcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 5));
    // 0x408ee0: 0x1e2027  nor         $a0, $zero, $fp
    ctx->pc = 0x408ee0u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 30)));
    // 0x408ee4: 0x325c821  addu        $t9, $t9, $a1
    ctx->pc = 0x408ee4u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 5)));
    // 0x408ee8: 0x322c821  addu        $t9, $t9, $v0
    ctx->pc = 0x408ee8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x408eec: 0x323c821  addu        $t9, $t9, $v1
    ctx->pc = 0x408eecu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 3)));
    // 0x408ef0: 0x191e82  srl         $v1, $t9, 26
    ctx->pc = 0x408ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 25), 26));
    // 0x408ef4: 0x191180  sll         $v0, $t9, 6
    ctx->pc = 0x408ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 25), 6));
    // 0x408ef8: 0x43c825  or          $t9, $v0, $v1
    ctx->pc = 0x408ef8u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408efc: 0x33ec821  addu        $t9, $t9, $fp
    ctx->pc = 0x408efcu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 30)));
    // 0x408f00: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x408f00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x408f04: 0x3263025  or          $a2, $t9, $a2
    ctx->pc = 0x408f04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 25) | GPR_U64(ctx, 6));
    // 0x408f08: 0x8fa30134  lw          $v1, 0x134($sp)
    ctx->pc = 0x408f08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x408f0c: 0x3c63026  xor         $a2, $fp, $a2
    ctx->pc = 0x408f0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 6));
    // 0x408f10: 0x192827  nor         $a1, $zero, $t9
    ctx->pc = 0x408f10u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 25)));
    // 0x408f14: 0x306c021  addu        $t8, $t8, $a2
    ctx->pc = 0x408f14u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 6)));
    // 0x408f18: 0x302c021  addu        $t8, $t8, $v0
    ctx->pc = 0x408f18u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
    // 0x408f1c: 0x303c021  addu        $t8, $t8, $v1
    ctx->pc = 0x408f1cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 3)));
    // 0x408f20: 0x181d82  srl         $v1, $t8, 22
    ctx->pc = 0x408f20u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 24), 22));
    // 0x408f24: 0x181280  sll         $v0, $t8, 10
    ctx->pc = 0x408f24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 24), 10));
    // 0x408f28: 0x43c025  or          $t8, $v0, $v1
    ctx->pc = 0x408f28u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408f2c: 0x319c021  addu        $t8, $t8, $t9
    ctx->pc = 0x408f2cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x408f30: 0x8fa20138  lw          $v0, 0x138($sp)
    ctx->pc = 0x408f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x408f34: 0x3042025  or          $a0, $t8, $a0
    ctx->pc = 0x408f34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 24) | GPR_U64(ctx, 4));
    // 0x408f38: 0x8fa3013c  lw          $v1, 0x13C($sp)
    ctx->pc = 0x408f38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x408f3c: 0x3242026  xor         $a0, $t9, $a0
    ctx->pc = 0x408f3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 25) ^ GPR_U64(ctx, 4));
    // 0x408f40: 0x183027  nor         $a2, $zero, $t8
    ctx->pc = 0x408f40u;
    SET_GPR_U64(ctx, 6, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 24)));
    // 0x408f44: 0x2e4b821  addu        $s7, $s7, $a0
    ctx->pc = 0x408f44u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 4)));
    // 0x408f48: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x408f48u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x408f4c: 0x2e3b821  addu        $s7, $s7, $v1
    ctx->pc = 0x408f4cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x408f50: 0x171c42  srl         $v1, $s7, 17
    ctx->pc = 0x408f50u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 23), 17));
    // 0x408f54: 0x1713c0  sll         $v0, $s7, 15
    ctx->pc = 0x408f54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 15));
    // 0x408f58: 0x43b825  or          $s7, $v0, $v1
    ctx->pc = 0x408f58u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408f5c: 0x2f8b821  addu        $s7, $s7, $t8
    ctx->pc = 0x408f5cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 24)));
    // 0x408f60: 0x8fa20140  lw          $v0, 0x140($sp)
    ctx->pc = 0x408f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x408f64: 0x2e52825  or          $a1, $s7, $a1
    ctx->pc = 0x408f64u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) | GPR_U64(ctx, 5));
    // 0x408f68: 0x8fa30144  lw          $v1, 0x144($sp)
    ctx->pc = 0x408f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x408f6c: 0x3052826  xor         $a1, $t8, $a1
    ctx->pc = 0x408f6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 5));
    // 0x408f70: 0x172027  nor         $a0, $zero, $s7
    ctx->pc = 0x408f70u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 23)));
    // 0x408f74: 0x3c5f021  addu        $fp, $fp, $a1
    ctx->pc = 0x408f74u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 5)));
    // 0x408f78: 0x3c2f021  addu        $fp, $fp, $v0
    ctx->pc = 0x408f78u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x408f7c: 0x3c3f021  addu        $fp, $fp, $v1
    ctx->pc = 0x408f7cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x408f80: 0x1e1ac2  srl         $v1, $fp, 11
    ctx->pc = 0x408f80u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 30), 11));
    // 0x408f84: 0x1e1540  sll         $v0, $fp, 21
    ctx->pc = 0x408f84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 21));
    // 0x408f88: 0x43f025  or          $fp, $v0, $v1
    ctx->pc = 0x408f88u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408f8c: 0x3d7f021  addu        $fp, $fp, $s7
    ctx->pc = 0x408f8cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 23)));
    // 0x408f90: 0x8fa20148  lw          $v0, 0x148($sp)
    ctx->pc = 0x408f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x408f94: 0x3c63025  or          $a2, $fp, $a2
    ctx->pc = 0x408f94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 30) | GPR_U64(ctx, 6));
    // 0x408f98: 0x1e2827  nor         $a1, $zero, $fp
    ctx->pc = 0x408f98u;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 30)));
    // 0x408f9c: 0x2e63026  xor         $a2, $s7, $a2
    ctx->pc = 0x408f9cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 6));
    // 0x408fa0: 0x326c821  addu        $t9, $t9, $a2
    ctx->pc = 0x408fa0u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 6)));
    // 0x408fa4: 0x322c821  addu        $t9, $t9, $v0
    ctx->pc = 0x408fa4u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x408fa8: 0x32cc821  addu        $t9, $t9, $t4
    ctx->pc = 0x408fa8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 12)));
    // 0x408fac: 0x191e82  srl         $v1, $t9, 26
    ctx->pc = 0x408facu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 25), 26));
    // 0x408fb0: 0x191180  sll         $v0, $t9, 6
    ctx->pc = 0x408fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 25), 6));
    // 0x408fb4: 0x43c825  or          $t9, $v0, $v1
    ctx->pc = 0x408fb4u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408fb8: 0x33ec821  addu        $t9, $t9, $fp
    ctx->pc = 0x408fb8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 30)));
    // 0x408fbc: 0x8fa3014c  lw          $v1, 0x14C($sp)
    ctx->pc = 0x408fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x408fc0: 0x3242025  or          $a0, $t9, $a0
    ctx->pc = 0x408fc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 25) | GPR_U64(ctx, 4));
    // 0x408fc4: 0x8fa20150  lw          $v0, 0x150($sp)
    ctx->pc = 0x408fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x408fc8: 0x3c42026  xor         $a0, $fp, $a0
    ctx->pc = 0x408fc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 4));
    // 0x408fcc: 0x193027  nor         $a2, $zero, $t9
    ctx->pc = 0x408fccu;
    SET_GPR_U64(ctx, 6, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 25)));
    // 0x408fd0: 0x304c021  addu        $t8, $t8, $a0
    ctx->pc = 0x408fd0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 4)));
    // 0x408fd4: 0x303c021  addu        $t8, $t8, $v1
    ctx->pc = 0x408fd4u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 3)));
    // 0x408fd8: 0x302c021  addu        $t8, $t8, $v0
    ctx->pc = 0x408fd8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
    // 0x408fdc: 0x181d82  srl         $v1, $t8, 22
    ctx->pc = 0x408fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 24), 22));
    // 0x408fe0: 0x181280  sll         $v0, $t8, 10
    ctx->pc = 0x408fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 24), 10));
    // 0x408fe4: 0x43c025  or          $t8, $v0, $v1
    ctx->pc = 0x408fe4u;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x408fe8: 0x319c021  addu        $t8, $t8, $t9
    ctx->pc = 0x408fe8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x408fec: 0x8fa30154  lw          $v1, 0x154($sp)
    ctx->pc = 0x408fecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x408ff0: 0x3052825  or          $a1, $t8, $a1
    ctx->pc = 0x408ff0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 24) | GPR_U64(ctx, 5));
    // 0x408ff4: 0x8fa20158  lw          $v0, 0x158($sp)
    ctx->pc = 0x408ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x408ff8: 0x3252826  xor         $a1, $t9, $a1
    ctx->pc = 0x408ff8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 25) ^ GPR_U64(ctx, 5));
    // 0x408ffc: 0x182027  nor         $a0, $zero, $t8
    ctx->pc = 0x408ffcu;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 24)));
    // 0x409000: 0x2e5b821  addu        $s7, $s7, $a1
    ctx->pc = 0x409000u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 5)));
    // 0x409004: 0x2e3b821  addu        $s7, $s7, $v1
    ctx->pc = 0x409004u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x409008: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x409008u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x40900c: 0x171c42  srl         $v1, $s7, 17
    ctx->pc = 0x40900cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 23), 17));
    // 0x409010: 0x1713c0  sll         $v0, $s7, 15
    ctx->pc = 0x409010u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 15));
    // 0x409014: 0x43b825  or          $s7, $v0, $v1
    ctx->pc = 0x409014u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x409018: 0x2f8b821  addu        $s7, $s7, $t8
    ctx->pc = 0x409018u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 24)));
    // 0x40901c: 0x8fa3015c  lw          $v1, 0x15C($sp)
    ctx->pc = 0x40901cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x409020: 0x2e63025  or          $a2, $s7, $a2
    ctx->pc = 0x409020u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 23) | GPR_U64(ctx, 6));
    // 0x409024: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x409024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x409028: 0x3063026  xor         $a2, $t8, $a2
    ctx->pc = 0x409028u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 6));
    // 0x40902c: 0x172827  nor         $a1, $zero, $s7
    ctx->pc = 0x40902cu;
    SET_GPR_U64(ctx, 5, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 23)));
    // 0x409030: 0x3c6f021  addu        $fp, $fp, $a2
    ctx->pc = 0x409030u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 6)));
    // 0x409034: 0x3c3f021  addu        $fp, $fp, $v1
    ctx->pc = 0x409034u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x409038: 0x3c2f021  addu        $fp, $fp, $v0
    ctx->pc = 0x409038u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x40903c: 0x1e1ac2  srl         $v1, $fp, 11
    ctx->pc = 0x40903cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 30), 11));
    // 0x409040: 0x1e1540  sll         $v0, $fp, 21
    ctx->pc = 0x409040u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 21));
    // 0x409044: 0x43f025  or          $fp, $v0, $v1
    ctx->pc = 0x409044u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x409048: 0x3d7f021  addu        $fp, $fp, $s7
    ctx->pc = 0x409048u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 23)));
    // 0x40904c: 0x8fa30164  lw          $v1, 0x164($sp)
    ctx->pc = 0x40904cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x409050: 0x3c42025  or          $a0, $fp, $a0
    ctx->pc = 0x409050u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 30) | GPR_U64(ctx, 4));
    // 0x409054: 0x8fa20168  lw          $v0, 0x168($sp)
    ctx->pc = 0x409054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x409058: 0x2e42026  xor         $a0, $s7, $a0
    ctx->pc = 0x409058u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) ^ GPR_U64(ctx, 4));
    // 0x40905c: 0x1e3027  nor         $a2, $zero, $fp
    ctx->pc = 0x40905cu;
    SET_GPR_U64(ctx, 6, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 30)));
    // 0x409060: 0x324c821  addu        $t9, $t9, $a0
    ctx->pc = 0x409060u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 4)));
    // 0x409064: 0x323c821  addu        $t9, $t9, $v1
    ctx->pc = 0x409064u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 3)));
    // 0x409068: 0x322c821  addu        $t9, $t9, $v0
    ctx->pc = 0x409068u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x40906c: 0x191e82  srl         $v1, $t9, 26
    ctx->pc = 0x40906cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 25), 26));
    // 0x409070: 0x191180  sll         $v0, $t9, 6
    ctx->pc = 0x409070u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 25), 6));
    // 0x409074: 0x43c825  or          $t9, $v0, $v1
    ctx->pc = 0x409074u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x409078: 0x8e63004c  lw          $v1, 0x4C($s3)
    ctx->pc = 0x409078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 76)));
    // 0x40907c: 0x33ec821  addu        $t9, $t9, $fp
    ctx->pc = 0x40907cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 30)));
    // 0x409080: 0x3252825  or          $a1, $t9, $a1
    ctx->pc = 0x409080u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 25) | GPR_U64(ctx, 5));
    // 0x409084: 0x193827  nor         $a3, $zero, $t9
    ctx->pc = 0x409084u;
    SET_GPR_U64(ctx, 7, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 25)));
    // 0x409088: 0x791821  addu        $v1, $v1, $t9
    ctx->pc = 0x409088u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 25)));
    // 0x40908c: 0x3c52826  xor         $a1, $fp, $a1
    ctx->pc = 0x40908cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 30) ^ GPR_U64(ctx, 5));
    // 0x409090: 0xae63004c  sw          $v1, 0x4C($s3)
    ctx->pc = 0x409090u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 76), GPR_U32(ctx, 3));
    // 0x409094: 0x305c021  addu        $t8, $t8, $a1
    ctx->pc = 0x409094u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 5)));
    // 0x409098: 0x8fa2016c  lw          $v0, 0x16C($sp)
    ctx->pc = 0x409098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
    // 0x40909c: 0x8fa30170  lw          $v1, 0x170($sp)
    ctx->pc = 0x40909cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x4090a0: 0x302c021  addu        $t8, $t8, $v0
    ctx->pc = 0x4090a0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 2)));
    // 0x4090a4: 0x8e650054  lw          $a1, 0x54($s3)
    ctx->pc = 0x4090a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 84)));
    // 0x4090a8: 0x303c021  addu        $t8, $t8, $v1
    ctx->pc = 0x4090a8u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 3)));
    // 0x4090ac: 0x8e680050  lw          $t0, 0x50($s3)
    ctx->pc = 0x4090acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x4090b0: 0x182582  srl         $a0, $t8, 22
    ctx->pc = 0x4090b0u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 24), 22));
    // 0x4090b4: 0x181280  sll         $v0, $t8, 10
    ctx->pc = 0x4090b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 24), 10));
    // 0x4090b8: 0x8e630058  lw          $v1, 0x58($s3)
    ctx->pc = 0x4090b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 88)));
    // 0x4090bc: 0x44c025  or          $t8, $v0, $a0
    ctx->pc = 0x4090bcu;
    SET_GPR_U64(ctx, 24, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x4090c0: 0x319c021  addu        $t8, $t8, $t9
    ctx->pc = 0x4090c0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), GPR_U32(ctx, 25)));
    // 0x4090c4: 0x7bb00210  lq          $s0, 0x210($sp)
    ctx->pc = 0x4090c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x4090c8: 0x781821  addu        $v1, $v1, $t8
    ctx->pc = 0x4090c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 24)));
    // 0x4090cc: 0x3063025  or          $a2, $t8, $a2
    ctx->pc = 0x4090ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 24) | GPR_U64(ctx, 6));
    // 0x4090d0: 0xae630058  sw          $v1, 0x58($s3)
    ctx->pc = 0x4090d0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 88), GPR_U32(ctx, 3));
    // 0x4090d4: 0x3263026  xor         $a2, $t9, $a2
    ctx->pc = 0x4090d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 25) ^ GPR_U64(ctx, 6));
    // 0x4090d8: 0x8fa30178  lw          $v1, 0x178($sp)
    ctx->pc = 0x4090d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x4090dc: 0x2e6b821  addu        $s7, $s7, $a2
    ctx->pc = 0x4090dcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 6)));
    // 0x4090e0: 0x8fa20174  lw          $v0, 0x174($sp)
    ctx->pc = 0x4090e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
    // 0x4090e4: 0x7bb10200  lq          $s1, 0x200($sp)
    ctx->pc = 0x4090e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x4090e8: 0x2e2b821  addu        $s7, $s7, $v0
    ctx->pc = 0x4090e8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x4090ec: 0x7bb201f0  lq          $s2, 0x1F0($sp)
    ctx->pc = 0x4090ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x4090f0: 0x2e3b821  addu        $s7, $s7, $v1
    ctx->pc = 0x4090f0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
    // 0x4090f4: 0x7bb401d0  lq          $s4, 0x1D0($sp)
    ctx->pc = 0x4090f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x4090f8: 0x171c42  srl         $v1, $s7, 17
    ctx->pc = 0x4090f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 23), 17));
    // 0x4090fc: 0x1713c0  sll         $v0, $s7, 15
    ctx->pc = 0x4090fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 15));
    // 0x409100: 0x43b825  or          $s7, $v0, $v1
    ctx->pc = 0x409100u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x409104: 0x7bb501c0  lq          $s5, 0x1C0($sp)
    ctx->pc = 0x409104u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x409108: 0x2f8b821  addu        $s7, $s7, $t8
    ctx->pc = 0x409108u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 24)));
    // 0x40910c: 0x7bb601b0  lq          $s6, 0x1B0($sp)
    ctx->pc = 0x40910cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x409110: 0xb72821  addu        $a1, $a1, $s7
    ctx->pc = 0x409110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 23)));
    // 0x409114: 0x2e73825  or          $a3, $s7, $a3
    ctx->pc = 0x409114u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 23) | GPR_U64(ctx, 7));
    // 0x409118: 0xae650054  sw          $a1, 0x54($s3)
    ctx->pc = 0x409118u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 84), GPR_U32(ctx, 5));
    // 0x40911c: 0x3073826  xor         $a3, $t8, $a3
    ctx->pc = 0x40911cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 24) ^ GPR_U64(ctx, 7));
    // 0x409120: 0x3c7f021  addu        $fp, $fp, $a3
    ctx->pc = 0x409120u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 7)));
    // 0x409124: 0x8fa2017c  lw          $v0, 0x17C($sp)
    ctx->pc = 0x409124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
    // 0x409128: 0x8fa30180  lw          $v1, 0x180($sp)
    ctx->pc = 0x409128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x40912c: 0x3c2f021  addu        $fp, $fp, $v0
    ctx->pc = 0x40912cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x409130: 0x3c3f021  addu        $fp, $fp, $v1
    ctx->pc = 0x409130u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x409134: 0x1e1ac2  srl         $v1, $fp, 11
    ctx->pc = 0x409134u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 30), 11));
    // 0x409138: 0x1e1540  sll         $v0, $fp, 21
    ctx->pc = 0x409138u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 21));
    // 0x40913c: 0x43f025  or          $fp, $v0, $v1
    ctx->pc = 0x40913cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x409140: 0x3d7f021  addu        $fp, $fp, $s7
    ctx->pc = 0x409140u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 23)));
    // 0x409144: 0x11e4021  addu        $t0, $t0, $fp
    ctx->pc = 0x409144u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 30)));
    // 0x409148: 0x7bb701a0  lq          $s7, 0x1A0($sp)
    ctx->pc = 0x409148u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x40914c: 0xae680050  sw          $t0, 0x50($s3)
    ctx->pc = 0x40914cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 80), GPR_U32(ctx, 8));
    // 0x409150: 0x7bb301e0  lq          $s3, 0x1E0($sp)
    ctx->pc = 0x409150u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x409154: 0x7bbe0190  lq          $fp, 0x190($sp)
    ctx->pc = 0x409154u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x409158: 0x3e00008  jr          $ra
    ctx->pc = 0x409158u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40915Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x409158u;
        // 0x40915c: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x409158u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x409160u;
}
