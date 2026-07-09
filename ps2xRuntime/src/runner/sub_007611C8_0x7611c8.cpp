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

// Function: sub_007611C8
// Address: 0x7611c8 - 0x761338
void sub_007611C8_0x7611c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007611C8_0x7611c8");
#endif

    switch (ctx->pc) {
        case 0x761238u: goto label_761238;
        case 0x761274u: goto label_761274;
        case 0x7612d4u: goto label_7612d4;
        default: break;
    }

    ctx->pc = 0x7611c8u;

    // 0x7611c8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7611c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7611cc: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x7611ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7611d0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7611d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7611d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7611d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7611d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7611d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7611dc: 0x24a20010  addiu       $v0, $a1, 0x10
    ctx->pc = 0x7611dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x7611e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7611e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7611e4: 0x7fb30000  sq          $s3, 0x0($sp)
    ctx->pc = 0x7611e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 19));
    // 0x7611e8: 0xf8440000  sqc2        $vf4, 0x0($v0)
    ctx->pc = 0x7611e8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x7611ec: 0xf8450010  sqc2        $vf5, 0x10($v0)
    ctx->pc = 0x7611ecu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x7611f0: 0xf8460020  sqc2        $vf6, 0x20($v0)
    ctx->pc = 0x7611f0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x7611f4: 0xf8470030  sqc2        $vf7, 0x30($v0)
    ctx->pc = 0x7611f4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 48), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x7611f8: 0x11000047  beqz        $t0, . + 4 + (0x47 << 2)
    ctx->pc = 0x7611F8u;
    {
        const bool branch_taken_0x7611f8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x7611FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7611F8u;
        // 0x7611fc: 0x24100040  addiu       $s0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7611f8) {
            ctx->pc = 0x761318u;
            goto label_761318;
        }
    }
    ctx->pc = 0x761200u;
    // 0x761200: 0x3c0e1000  lui         $t6, 0x1000
    ctx->pc = 0x761200u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)4096 << 16));
    // 0x761204: 0x3c0a0100  lui         $t2, 0x100
    ctx->pc = 0x761204u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)256 << 16));
    // 0x761208: 0x3c0d6c0c  lui         $t5, 0x6C0C
    ctx->pc = 0x761208u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)27660 << 16));
    // 0x76120c: 0x3c0c1000  lui         $t4, 0x1000
    ctx->pc = 0x76120cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)4096 << 16));
    // 0x761210: 0x3c0b6c05  lui         $t3, 0x6C05
    ctx->pc = 0x761210u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)27653 << 16));
    // 0x761214: 0x35ce000c  ori         $t6, $t6, 0xC
    ctx->pc = 0x761214u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)12);
    // 0x761218: 0x354a0101  ori         $t2, $t2, 0x101
    ctx->pc = 0x761218u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)257);
    // 0x76121c: 0x35ad8000  ori         $t5, $t5, 0x8000
    ctx->pc = 0x76121cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)32768);
    // 0x761220: 0x3c0f1000  lui         $t7, 0x1000
    ctx->pc = 0x761220u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)4096 << 16));
    // 0x761224: 0x3c191400  lui         $t9, 0x1400
    ctx->pc = 0x761224u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)5120 << 16));
    // 0x761228: 0x358c0005  ori         $t4, $t4, 0x5
    ctx->pc = 0x761228u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)5);
    // 0x76122c: 0x356b8000  ori         $t3, $t3, 0x8000
    ctx->pc = 0x76122cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)32768);
    // 0x761230: 0x3c181700  lui         $t8, 0x1700
    ctx->pc = 0x761230u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)5888 << 16));
    // 0x761234: 0x0  nop
    ctx->pc = 0x761234u;
    // NOP
label_761238:
    // 0x761238: 0x2d020041  sltiu       $v0, $t0, 0x41
    ctx->pc = 0x761238u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
    // 0x76123c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x76123cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761240: 0x102380b  movn        $a3, $t0, $v0
    ctx->pc = 0x761240u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 8));
    // 0x761244: 0xaca60000  sw          $a2, 0x0($a1)
    ctx->pc = 0x761244u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
    // 0x761248: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x761248u;
    {
        const bool branch_taken_0x761248 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x76124Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761248u;
        // 0x76124c: 0xaca70004  sw          $a3, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x761248) {
            ctx->pc = 0x7612B0u;
            goto label_7612b0;
        }
    }
    ctx->pc = 0x761250u;
    // 0x761250: 0xac8e0000  sw          $t6, 0x0($a0)
    ctx->pc = 0x761250u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 14));
    // 0x761254: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x761254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x761258: 0xac8a0008  sw          $t2, 0x8($a0)
    ctx->pc = 0x761258u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 10));
    // 0x76125c: 0x1073823  subu        $a3, $t0, $a3
    ctx->pc = 0x76125cu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x761260: 0xac8d000c  sw          $t5, 0xC($a0)
    ctx->pc = 0x761260u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 13));
    // 0x761264: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x761264u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761268: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x761268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x76126c: 0x24a800c0  addiu       $t0, $a1, 0xC0
    ctx->pc = 0x76126cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
    // 0x761270: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x761270u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_761274:
    // 0x761274: 0x78690000  lq          $t1, 0x0($v1)
    ctx->pc = 0x761274u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x761278: 0x78710010  lq          $s1, 0x10($v1)
    ctx->pc = 0x761278u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x76127c: 0x7c490000  sq          $t1, 0x0($v0)
    ctx->pc = 0x76127cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 9));
    // 0x761280: 0x7c510010  sq          $s1, 0x10($v0)
    ctx->pc = 0x761280u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 17));
    // 0x761284: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x761284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x761288: 0x1468fffa  bne         $v1, $t0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x761288u;
    {
        const bool branch_taken_0x761288 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        ctx->pc = 0x76128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761288u;
        // 0x76128c: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x761288) {
            ctx->pc = 0x761274u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_761274;
        }
    }
    ctx->pc = 0x761290u;
    // 0x761290: 0x248400c0  addiu       $a0, $a0, 0xC0
    ctx->pc = 0x761290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
    // 0x761294: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x761294u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x761298: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x761298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x76129c: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x76129cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x7612a0: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x7612a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x7612a4: 0x591025  or          $v0, $v0, $t9
    ctx->pc = 0x7612a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 25));
    // 0x7612a8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x7612A8u;
    {
        const bool branch_taken_0x7612a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7612ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7612A8u;
        // 0x7612ac: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7612a8) {
            ctx->pc = 0x761308u;
            goto label_761308;
        }
    }
    ctx->pc = 0x7612B0u;
label_7612b0:
    // 0x7612b0: 0xac8c0000  sw          $t4, 0x0($a0)
    ctx->pc = 0x7612b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 12));
    // 0x7612b4: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x7612b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7612b8: 0xac8a0008  sw          $t2, 0x8($a0)
    ctx->pc = 0x7612b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 10));
    // 0x7612bc: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x7612bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x7612c0: 0xac8b000c  sw          $t3, 0xC($a0)
    ctx->pc = 0x7612c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 11));
    // 0x7612c4: 0x24690040  addiu       $t1, $v1, 0x40
    ctx->pc = 0x7612c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x7612c8: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x7612c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x7612cc: 0x1073823  subu        $a3, $t0, $a3
    ctx->pc = 0x7612ccu;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x7612d0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7612d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7612d4:
    // 0x7612d4: 0x78680000  lq          $t0, 0x0($v1)
    ctx->pc = 0x7612d4u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7612d8: 0x78710010  lq          $s1, 0x10($v1)
    ctx->pc = 0x7612d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7612dc: 0x7c480000  sq          $t0, 0x0($v0)
    ctx->pc = 0x7612dcu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 8));
    // 0x7612e0: 0x7c510010  sq          $s1, 0x10($v0)
    ctx->pc = 0x7612e0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 16), GPR_VEC(ctx, 17));
    // 0x7612e4: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x7612e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x7612e8: 0x1469fffa  bne         $v1, $t1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7612E8u;
    {
        const bool branch_taken_0x7612e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 9));
        ctx->pc = 0x7612ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7612E8u;
        // 0x7612ec: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7612e8) {
            ctx->pc = 0x7612D4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7612d4;
        }
    }
    ctx->pc = 0x7612F0u;
    // 0x7612f0: 0x78680000  lq          $t0, 0x0($v1)
    ctx->pc = 0x7612f0u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7612f4: 0x24840050  addiu       $a0, $a0, 0x50
    ctx->pc = 0x7612f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    // 0x7612f8: 0x7c480000  sq          $t0, 0x0($v0)
    ctx->pc = 0x7612f8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 8));
    // 0x7612fc: 0xac8f0000  sw          $t7, 0x0($a0)
    ctx->pc = 0x7612fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 15));
    // 0x761300: 0xac980008  sw          $t8, 0x8($a0)
    ctx->pc = 0x761300u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 24));
    // 0x761304: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x761304u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_761308:
    // 0x761308: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x761308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x76130c: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x76130cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761310: 0x1500ffc9  bnez        $t0, . + 4 + (-0x37 << 2)
    ctx->pc = 0x761310u;
    {
        const bool branch_taken_0x761310 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x761314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761310u;
        // 0x761314: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x761310) {
            ctx->pc = 0x761238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_761238;
        }
    }
    ctx->pc = 0x761318u;
label_761318:
    // 0x761318: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x761318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76131c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x76131cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x761320: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x761320u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x761324: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x761324u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x761328: 0x7bb30000  lq          $s3, 0x0($sp)
    ctx->pc = 0x761328u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76132c: 0x3e00008  jr          $ra
    ctx->pc = 0x76132Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x761330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76132Cu;
        // 0x761330: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76132Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x761334u;
    // 0x761334: 0x0  nop
    ctx->pc = 0x761334u;
    // NOP
}
