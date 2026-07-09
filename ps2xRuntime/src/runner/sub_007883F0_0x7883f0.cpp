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

// Function: sub_007883F0
// Address: 0x7883f0 - 0x788c80
void sub_007883F0_0x7883f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007883F0_0x7883f0");
#endif

    switch (ctx->pc) {
        case 0x78856cu: goto label_78856c;
        case 0x78857cu: goto label_78857c;
        case 0x788648u: goto label_788648;
        case 0x788c3cu: goto label_788c3c;
        default: break;
    }

    ctx->pc = 0x7883f0u;

    // 0x7883f0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7883f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7883f4: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x7883f4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x7883f8: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x7883f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x7883fc: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x7883fcu;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x788400: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x788400u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x788404: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x788404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x788408: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x788408u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x78840c: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x78840cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x788410: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x788410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x788414: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x788414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x788418: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x788418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x78841c: 0x4402a000  mfc1        $v0, $f20
    ctx->pc = 0x78841cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x788420: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x788420u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x788424: 0x4402a800  mfc1        $v0, $f21
    ctx->pc = 0x788424u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x788428: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x788428u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78842c: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x78842cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x788430: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x788430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x788434: 0x2428824  and         $s1, $s2, $v0
    ctx->pc = 0x788434u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x788438: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x788438u;
    {
        const bool branch_taken_0x788438 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x78843Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788438u;
        // 0x78843c: 0x2628024  and         $s0, $s3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788438) {
            ctx->pc = 0x788450u;
            goto label_788450;
        }
    }
    ctx->pc = 0x788440u;
    // 0x788440: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x788440u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x788444: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x788444u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x788448: 0x10000203  b           . + 4 + (0x203 << 2)
    ctx->pc = 0x788448u;
    {
        const bool branch_taken_0x788448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78844Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788448u;
        // 0x78844c: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788448) {
            ctx->pc = 0x788C58u;
            goto label_788c58;
        }
    }
    ctx->pc = 0x788450u;
label_788450:
    // 0x788450: 0x3c037f80  lui         $v1, 0x7F80
    ctx->pc = 0x788450u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32640 << 16));
    // 0x788454: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x788454u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x788458: 0x544001fe  bnel        $v0, $zero, . + 4 + (0x1FE << 2)
    ctx->pc = 0x788458u;
    {
        const bool branch_taken_0x788458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x788458) {
            ctx->pc = 0x78845Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x788458u;
            // 0x78845c: 0x4615a000  add.s       $f0, $f20, $f21 (Delay Slot)
            ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x788C54u;
            goto label_788c54;
        }
    }
    ctx->pc = 0x788460u;
    // 0x788460: 0x71102a  slt         $v0, $v1, $s1
    ctx->pc = 0x788460u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x788464: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x788464u;
    {
        const bool branch_taken_0x788464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x788464) {
            ctx->pc = 0x788474u;
            goto label_788474;
        }
    }
    ctx->pc = 0x78846Cu;
    // 0x78846c: 0x100001f9  b           . + 4 + (0x1F9 << 2)
    ctx->pc = 0x78846Cu;
    {
        const bool branch_taken_0x78846c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x788470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78846Cu;
        // 0x788470: 0x4615a000  add.s       $f0, $f20, $f21 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78846c) {
            ctx->pc = 0x788C54u;
            goto label_788c54;
        }
    }
    ctx->pc = 0x788474u;
label_788474:
    // 0x788474: 0x6610015  bgez        $s3, . + 4 + (0x15 << 2)
    ctx->pc = 0x788474u;
    {
        const bool branch_taken_0x788474 = (GPR_S32(ctx, 19) >= 0);
        ctx->pc = 0x788478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788474u;
        // 0x788478: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788474) {
            ctx->pc = 0x7884CCu;
            goto label_7884cc;
        }
    }
    ctx->pc = 0x78847Cu;
    // 0x78847c: 0x3c024b7f  lui         $v0, 0x4B7F
    ctx->pc = 0x78847cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19327 << 16));
    // 0x788480: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x788480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x788484: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x788484u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x788488: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x788488u;
    {
        const bool branch_taken_0x788488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78848Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788488u;
        // 0x78848c: 0x3c023f7f  lui         $v0, 0x3F7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788488) {
            ctx->pc = 0x788498u;
            goto label_788498;
        }
    }
    ctx->pc = 0x788490u;
    // 0x788490: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x788490u;
    {
        const bool branch_taken_0x788490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x788494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788490u;
        // 0x788494: 0x24140002  addiu       $s4, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788490) {
            ctx->pc = 0x7884CCu;
            goto label_7884cc;
        }
    }
    ctx->pc = 0x788498u;
label_788498:
    // 0x788498: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x788498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x78849c: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x78849cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x7884a0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7884A0u;
    {
        const bool branch_taken_0x7884a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7884A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7884A0u;
        // 0x7884a4: 0x111dc3  sra         $v1, $s1, 23 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 17), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7884a0) {
            ctx->pc = 0x7884CCu;
            goto label_7884cc;
        }
    }
    ctx->pc = 0x7884A8u;
    // 0x7884a8: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x7884a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x7884ac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x7884acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7884b0: 0x512807  srav        $a1, $s1, $v0
    ctx->pc = 0x7884b0u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 17), GPR_U32(ctx, 2) & 0x1F));
    // 0x7884b4: 0x451004  sllv        $v0, $a1, $v0
    ctx->pc = 0x7884b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 2) & 0x1F));
    // 0x7884b8: 0x14510005  bne         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7884B8u;
    {
        const bool branch_taken_0x7884b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x7884BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7884B8u;
        // 0x7884bc: 0x3c027f80  lui         $v0, 0x7F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32640 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7884b8) {
            ctx->pc = 0x7884D0u;
            goto label_7884d0;
        }
    }
    ctx->pc = 0x7884C0u;
    // 0x7884c0: 0x30a30001  andi        $v1, $a1, 0x1
    ctx->pc = 0x7884c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x7884c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7884c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7884c8: 0x43a023  subu        $s4, $v0, $v1
    ctx->pc = 0x7884c8u;
    SET_GPR_S32(ctx, 20, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7884cc:
    // 0x7884cc: 0x3c027f80  lui         $v0, 0x7F80
    ctx->pc = 0x7884ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32640 << 16));
label_7884d0:
    // 0x7884d0: 0x16220011  bne         $s1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7884D0u;
    {
        const bool branch_taken_0x7884d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x7884D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7884D0u;
        // 0x7884d4: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7884d0) {
            ctx->pc = 0x788518u;
            goto label_788518;
        }
    }
    ctx->pc = 0x7884D8u;
    // 0x7884d8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7884D8u;
    {
        const bool branch_taken_0x7884d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x7884DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7884D8u;
        // 0x7884dc: 0x50102a  slt         $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7884d8) {
            ctx->pc = 0x7884E8u;
            goto label_7884e8;
        }
    }
    ctx->pc = 0x7884E0u;
    // 0x7884e0: 0x100001dc  b           . + 4 + (0x1DC << 2)
    ctx->pc = 0x7884E0u;
    {
        const bool branch_taken_0x7884e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7884E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7884E0u;
        // 0x7884e4: 0x4615a801  sub.s       $f0, $f21, $f21 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7884e0) {
            ctx->pc = 0x788C54u;
            goto label_788c54;
        }
    }
    ctx->pc = 0x7884E8u;
label_7884e8:
    // 0x7884e8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7884E8u;
    {
        const bool branch_taken_0x7884e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7884e8) {
            ctx->pc = 0x788504u;
            goto label_788504;
        }
    }
    ctx->pc = 0x7884F0u;
    // 0x7884f0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7884f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7884f4: 0x64301d7  bgezl       $s2, . + 4 + (0x1D7 << 2)
    ctx->pc = 0x7884F4u;
    {
        const bool branch_taken_0x7884f4 = (GPR_S32(ctx, 18) >= 0);
        if (branch_taken_0x7884f4) {
            ctx->pc = 0x7884F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7884F4u;
            // 0x7884f8: 0x4600a806  mov.s       $f0, $f21 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x788C54u;
            goto label_788c54;
        }
    }
    ctx->pc = 0x7884FCu;
    // 0x7884fc: 0x100001d6  b           . + 4 + (0x1D6 << 2)
    ctx->pc = 0x7884FCu;
    {
        const bool branch_taken_0x7884fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x788500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7884FCu;
        // 0x788500: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7884fc) {
            ctx->pc = 0x788C58u;
            goto label_788c58;
        }
    }
    ctx->pc = 0x788504u;
label_788504:
    // 0x788504: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x788504u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x788508: 0x64201d2  bltzl       $s2, . + 4 + (0x1D2 << 2)
    ctx->pc = 0x788508u;
    {
        const bool branch_taken_0x788508 = (GPR_S32(ctx, 18) < 0);
        if (branch_taken_0x788508) {
            ctx->pc = 0x78850Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x788508u;
            // 0x78850c: 0x4600a807  neg.s       $f0, $f21 (Delay Slot)
            ctx->f[0] = FPU_NEG_S(ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x788C54u;
            goto label_788c54;
        }
    }
    ctx->pc = 0x788510u;
    // 0x788510: 0x100001d1  b           . + 4 + (0x1D1 << 2)
    ctx->pc = 0x788510u;
    {
        const bool branch_taken_0x788510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x788514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788510u;
        // 0x788514: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788510) {
            ctx->pc = 0x788C58u;
            goto label_788c58;
        }
    }
    ctx->pc = 0x788518u;
label_788518:
    // 0x788518: 0x5622000a  bnel        $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x788518u;
    {
        const bool branch_taken_0x788518 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x788518) {
            ctx->pc = 0x78851Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x788518u;
            // 0x78851c: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x788544u;
            goto label_788544;
        }
    }
    ctx->pc = 0x788520u;
    // 0x788520: 0x64101cc  bgez        $s2, . + 4 + (0x1CC << 2)
    ctx->pc = 0x788520u;
    {
        const bool branch_taken_0x788520 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x788524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788520u;
        // 0x788524: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x788520) {
            ctx->pc = 0x788C54u;
            goto label_788c54;
        }
    }
    ctx->pc = 0x788528u;
    // 0x788528: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x788528u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x78852c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x78852cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x788530: 0x0  nop
    ctx->pc = 0x788530u;
    // NOP
    // 0x788534: 0x0  nop
    ctx->pc = 0x788534u;
    // NOP
    // 0x788538: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x788538u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[20];
    // 0x78853c: 0x100001c6  b           . + 4 + (0x1C6 << 2)
    ctx->pc = 0x78853Cu;
    {
        const bool branch_taken_0x78853c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x788540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78853Cu;
        // 0x788540: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78853c) {
            ctx->pc = 0x788C58u;
            goto label_788c58;
        }
    }
    ctx->pc = 0x788544u;
label_788544:
    // 0x788544: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x788544u;
    {
        const bool branch_taken_0x788544 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x788548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788544u;
        // 0x788548: 0x3c023f00  lui         $v0, 0x3F00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788544) {
            ctx->pc = 0x788554u;
            goto label_788554;
        }
    }
    ctx->pc = 0x78854Cu;
    // 0x78854c: 0x100001c1  b           . + 4 + (0x1C1 << 2)
    ctx->pc = 0x78854Cu;
    {
        const bool branch_taken_0x78854c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x788550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78854Cu;
        // 0x788550: 0x4614a002  mul.s       $f0, $f20, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78854c) {
            ctx->pc = 0x788C54u;
            goto label_788c54;
        }
    }
    ctx->pc = 0x788554u;
label_788554:
    // 0x788554: 0x16420007  bne         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x788554u;
    {
        const bool branch_taken_0x788554 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x788554) {
            ctx->pc = 0x788574u;
            goto label_788574;
        }
    }
    ctx->pc = 0x78855Cu;
    // 0x78855c: 0x6600005  bltz        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x78855Cu;
    {
        const bool branch_taken_0x78855c = (GPR_S32(ctx, 19) < 0);
        if (branch_taken_0x78855c) {
            ctx->pc = 0x788574u;
            goto label_788574;
        }
    }
    ctx->pc = 0x788564u;
    // 0x788564: 0xc1e2320  jal         func_788C80
    ctx->pc = 0x788564u;
    SET_GPR_U32(ctx, 31, 0x78856Cu);
    ctx->pc = 0x788568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788564u;
    // 0x788568: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x788C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x788C80u, 0x788564u, 0x78856Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78856Cu;
label_78856c:
    // 0x78856c: 0x100001ba  b           . + 4 + (0x1BA << 2)
    ctx->pc = 0x78856Cu;
    {
        const bool branch_taken_0x78856c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x788570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78856Cu;
        // 0x788570: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78856c) {
            ctx->pc = 0x788C58u;
            goto label_788c58;
        }
    }
    ctx->pc = 0x788574u;
label_788574:
    // 0x788574: 0xc1e23f8  jal         func_788FE0
    ctx->pc = 0x788574u;
    SET_GPR_U32(ctx, 31, 0x78857Cu);
    ctx->pc = 0x788578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788574u;
    // 0x788578: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x788FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x788FE0u, 0x788574u, 0x78857Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78857Cu;
label_78857c:
    // 0x78857c: 0x3c027f80  lui         $v0, 0x7F80
    ctx->pc = 0x78857cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32640 << 16));
    // 0x788580: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x788580u;
    {
        const bool branch_taken_0x788580 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x788584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788580u;
        // 0x788584: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x788580) {
            ctx->pc = 0x78859Cu;
            goto label_78859c;
        }
    }
    ctx->pc = 0x788588u;
    // 0x788588: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x788588u;
    {
        const bool branch_taken_0x788588 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x788588) {
            ctx->pc = 0x78859Cu;
            goto label_78859c;
        }
    }
    ctx->pc = 0x788590u;
    // 0x788590: 0x3c063f80  lui         $a2, 0x3F80
    ctx->pc = 0x788590u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16256 << 16));
    // 0x788594: 0x16060019  bne         $s0, $a2, . + 4 + (0x19 << 2)
    ctx->pc = 0x788594u;
    {
        const bool branch_taken_0x788594 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 6));
        ctx->pc = 0x788598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788594u;
        // 0x788598: 0x1357c2  srl         $t2, $s3, 31 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 19), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788594) {
            ctx->pc = 0x7885FCu;
            goto label_7885fc;
        }
    }
    ctx->pc = 0x78859Cu;
label_78859c:
    // 0x78859c: 0x6410006  bgez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x78859Cu;
    {
        const bool branch_taken_0x78859c = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x7885A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78859Cu;
        // 0x7885a0: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x78859c) {
            ctx->pc = 0x7885B8u;
            goto label_7885b8;
        }
    }
    ctx->pc = 0x7885A4u;
    // 0x7885a4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7885a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7885a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7885a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7885ac: 0x0  nop
    ctx->pc = 0x7885acu;
    // NOP
    // 0x7885b0: 0x0  nop
    ctx->pc = 0x7885b0u;
    // NOP
    // 0x7885b4: 0x460d0343  div.s       $f13, $f0, $f13
    ctx->pc = 0x7885b4u;
    if (ctx->f[13] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[13] = ctx->f[0] / ctx->f[13];
label_7885b8:
    // 0x7885b8: 0x66101a6  bgez        $s3, . + 4 + (0x1A6 << 2)
    ctx->pc = 0x7885B8u;
    {
        const bool branch_taken_0x7885b8 = (GPR_S32(ctx, 19) >= 0);
        ctx->pc = 0x7885BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7885B8u;
        // 0x7885bc: 0x46006806  mov.s       $f0, $f13 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7885b8) {
            ctx->pc = 0x788C54u;
            goto label_788c54;
        }
    }
    ctx->pc = 0x7885C0u;
    // 0x7885c0: 0x3c02c080  lui         $v0, 0xC080
    ctx->pc = 0x7885c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49280 << 16));
    // 0x7885c4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7885c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7885c8: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x7885c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x7885cc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7885CCu;
    {
        const bool branch_taken_0x7885cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7885D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7885CCu;
        // 0x7885d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7885cc) {
            ctx->pc = 0x7885ECu;
            goto label_7885ec;
        }
    }
    ctx->pc = 0x7885D4u;
    // 0x7885d4: 0x460d6801  sub.s       $f0, $f13, $f13
    ctx->pc = 0x7885d4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[13], ctx->f[13]);
    // 0x7885d8: 0x0  nop
    ctx->pc = 0x7885d8u;
    // NOP
    // 0x7885dc: 0x0  nop
    ctx->pc = 0x7885dcu;
    // NOP
    // 0x7885e0: 0x46000343  div.s       $f13, $f0, $f0
    ctx->pc = 0x7885e0u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[13] = ctx->f[0] / ctx->f[0];
    // 0x7885e4: 0x1000019b  b           . + 4 + (0x19B << 2)
    ctx->pc = 0x7885E4u;
    {
        const bool branch_taken_0x7885e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7885E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7885E4u;
        // 0x7885e8: 0x46006806  mov.s       $f0, $f13 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7885e4) {
            ctx->pc = 0x788C54u;
            goto label_788c54;
        }
    }
    ctx->pc = 0x7885ECu;
label_7885ec:
    // 0x7885ec: 0x52820001  beql        $s4, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x7885ECu;
    {
        const bool branch_taken_0x7885ec = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x7885ec) {
            ctx->pc = 0x7885F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7885ECu;
            // 0x7885f0: 0x46006b47  neg.s       $f13, $f13 (Delay Slot)
            ctx->f[13] = FPU_NEG_S(ctx->f[13]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7885F4u;
            goto label_7885f4;
        }
    }
    ctx->pc = 0x7885F4u;
label_7885f4:
    // 0x7885f4: 0x10000197  b           . + 4 + (0x197 << 2)
    ctx->pc = 0x7885F4u;
    {
        const bool branch_taken_0x7885f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7885F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7885F4u;
        // 0x7885f8: 0x46006806  mov.s       $f0, $f13 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7885f4) {
            ctx->pc = 0x788C54u;
            goto label_788c54;
        }
    }
    ctx->pc = 0x7885FCu;
label_7885fc:
    // 0x7885fc: 0x2542ffff  addiu       $v0, $t2, -0x1
    ctx->pc = 0x7885fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x788600: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x788600u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x788604: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x788604u;
    {
        const bool branch_taken_0x788604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x788608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788604u;
        // 0x788608: 0x3c024d00  lui         $v0, 0x4D00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19712 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788604) {
            ctx->pc = 0x788624u;
            goto label_788624;
        }
    }
    ctx->pc = 0x78860Cu;
    // 0x78860c: 0x4614a001  sub.s       $f0, $f20, $f20
    ctx->pc = 0x78860cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[20]);
    // 0x788610: 0x0  nop
    ctx->pc = 0x788610u;
    // NOP
    // 0x788614: 0x0  nop
    ctx->pc = 0x788614u;
    // NOP
    // 0x788618: 0x46000003  div.s       $f0, $f0, $f0
    ctx->pc = 0x788618u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[0];
    // 0x78861c: 0x1000018e  b           . + 4 + (0x18E << 2)
    ctx->pc = 0x78861Cu;
    {
        const bool branch_taken_0x78861c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x788620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78861Cu;
        // 0x788620: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78861c) {
            ctx->pc = 0x788C58u;
            goto label_788c58;
        }
    }
    ctx->pc = 0x788624u;
label_788624:
    // 0x788624: 0x51102a  slt         $v0, $v0, $s1
    ctx->pc = 0x788624u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x788628: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x788628u;
    {
        const bool branch_taken_0x788628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78862Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788628u;
        // 0x78862c: 0x3c023f7f  lui         $v0, 0x3F7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788628) {
            ctx->pc = 0x788710u;
            goto label_788710;
        }
    }
    ctx->pc = 0x788630u;
    // 0x788630: 0x3442fff7  ori         $v0, $v0, 0xFFF7
    ctx->pc = 0x788630u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65527);
    // 0x788634: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x788634u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x788638: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x788638u;
    {
        const bool branch_taken_0x788638 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78863Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788638u;
        // 0x78863c: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788638) {
            ctx->pc = 0x788650u;
            goto label_788650;
        }
    }
    ctx->pc = 0x788640u;
    // 0x788640: 0x6410009  bgez        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x788640u;
    {
        const bool branch_taken_0x788640 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x788644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788640u;
        // 0x788644: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788640) {
            ctx->pc = 0x788668u;
            goto label_788668;
        }
    }
    ctx->pc = 0x788648u;
label_788648:
    // 0x788648: 0x10000182  b           . + 4 + (0x182 << 2)
    ctx->pc = 0x788648u;
    {
        const bool branch_taken_0x788648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78864Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788648u;
        // 0x78864c: 0xc440f5b4  lwc1        $f0, -0xA4C($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294964660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x788648) {
            ctx->pc = 0x788C54u;
            goto label_788c54;
        }
    }
    ctx->pc = 0x788650u;
label_788650:
    // 0x788650: 0x34420007  ori         $v0, $v0, 0x7
    ctx->pc = 0x788650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7);
    // 0x788654: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x788654u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x788658: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x788658u;
    {
        const bool branch_taken_0x788658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x788658) {
            ctx->pc = 0x788674u;
            goto label_788674;
        }
    }
    ctx->pc = 0x788660u;
    // 0x788660: 0x1e40fff9  bgtz        $s2, . + 4 + (-0x7 << 2)
    ctx->pc = 0x788660u;
    {
        const bool branch_taken_0x788660 = (GPR_S32(ctx, 18) > 0);
        ctx->pc = 0x788664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788660u;
        // 0x788664: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788660) {
            ctx->pc = 0x788648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_788648;
        }
    }
    ctx->pc = 0x788668u;
label_788668:
    // 0x788668: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x788668u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78866c: 0x1000017a  b           . + 4 + (0x17A << 2)
    ctx->pc = 0x78866Cu;
    {
        const bool branch_taken_0x78866c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x788670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78866Cu;
        // 0x788670: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78866c) {
            ctx->pc = 0x788C58u;
            goto label_788c58;
        }
    }
    ctx->pc = 0x788674u;
label_788674:
    // 0x788674: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x788674u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x788678: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x788678u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x78867c: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x78867cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x788680: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x788680u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x788684: 0x4601a301  sub.s       $f12, $f20, $f1
    ctx->pc = 0x788684u;
    ctx->f[12] = FPU_SUB_S(ctx->f[20], ctx->f[1]);
    // 0x788688: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x788688u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x78868c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x78868cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x788690: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x788690u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x788694: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x788694u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x788698: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x788698u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x78869c: 0x3c0136ec  lui         $at, 0x36EC
    ctx->pc = 0x78869cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14060 << 16));
    // 0x7886a0: 0x3421a570  ori         $at, $at, 0xA570
    ctx->pc = 0x7886a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)42352);
    // 0x7886a4: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x7886a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x7886a8: 0x46026082  mul.s       $f2, $f12, $f2
    ctx->pc = 0x7886a8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
    // 0x7886ac: 0x3c013fb8  lui         $at, 0x3FB8
    ctx->pc = 0x7886acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16312 << 16));
    // 0x7886b0: 0x3421aa3b  ori         $at, $at, 0xAA3B
    ctx->pc = 0x7886b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43579);
    // 0x7886b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7886b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7886b8: 0x460c6182  mul.s       $f6, $f12, $f12
    ctx->pc = 0x7886b8u;
    ctx->f[6] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x7886bc: 0x3c013fb8  lui         $at, 0x3FB8
    ctx->pc = 0x7886bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16312 << 16));
    // 0x7886c0: 0x3421aa00  ori         $at, $at, 0xAA00
    ctx->pc = 0x7886c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43520);
    // 0x7886c4: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x7886c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x7886c8: 0x46046102  mul.s       $f4, $f12, $f4
    ctx->pc = 0x7886c8u;
    ctx->f[4] = FPU_MUL_S(ctx->f[12], ctx->f[4]);
    // 0x7886cc: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x7886ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x7886d0: 0x460563c2  mul.s       $f15, $f12, $f5
    ctx->pc = 0x7886d0u;
    ctx->f[15] = FPU_MUL_S(ctx->f[12], ctx->f[5]);
    // 0x7886d4: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x7886d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x7886d8: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x7886d8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x7886dc: 0x46033242  mul.s       $f9, $f6, $f3
    ctx->pc = 0x7886dcu;
    ctx->f[9] = FPU_MUL_S(ctx->f[6], ctx->f[3]);
    // 0x7886e0: 0x46014842  mul.s       $f1, $f9, $f1
    ctx->pc = 0x7886e0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[9], ctx->f[1]);
    // 0x7886e4: 0x46012381  sub.s       $f14, $f4, $f1
    ctx->pc = 0x7886e4u;
    ctx->f[14] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x7886e8: 0x460e7800  add.s       $f0, $f15, $f14
    ctx->pc = 0x7886e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[15], ctx->f[14]);
    // 0x7886ec: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x7886ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x7886f0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7886f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7886f4: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x7886f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x7886f8: 0x622024  and         $a0, $v1, $v0
    ctx->pc = 0x7886f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x7886fc: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x7886fcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x788700: 0x460f0801  sub.s       $f0, $f1, $f15
    ctx->pc = 0x788700u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[15]);
    // 0x788704: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x788704u;
    {
        const bool branch_taken_0x788704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x788708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788704u;
        // 0x788708: 0x46007041  sub.s       $f1, $f14, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[14], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x788704) {
            ctx->pc = 0x788980u;
            goto label_788980;
        }
    }
    ctx->pc = 0x78870Cu;
    // 0x78870c: 0x0  nop
    ctx->pc = 0x78870cu;
    // NOP
label_788710:
    // 0x788710: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x788710u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x788714: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x788714u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x788718: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x788718u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x78871c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x78871Cu;
    {
        const bool branch_taken_0x78871c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x788720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78871Cu;
        // 0x788720: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78871c) {
            ctx->pc = 0x788738u;
            goto label_788738;
        }
    }
    ctx->pc = 0x788724u;
    // 0x788724: 0x3c014b80  lui         $at, 0x4B80
    ctx->pc = 0x788724u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19328 << 16));
    // 0x788728: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x788728u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78872c: 0x2409ffe8  addiu       $t1, $zero, -0x18
    ctx->pc = 0x78872cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967272));
    // 0x788730: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x788730u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x788734: 0x44106000  mfc1        $s0, $f12
    ctx->pc = 0x788734u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_788738:
    // 0x788738: 0x2032824  and         $a1, $s0, $v1
    ctx->pc = 0x788738u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x78873c: 0x3c02001c  lui         $v0, 0x1C
    ctx->pc = 0x78873cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28 << 16));
    // 0x788740: 0x101dc3  sra         $v1, $s0, 23
    ctx->pc = 0x788740u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 16), 23));
    // 0x788744: 0x2524ff81  addiu       $a0, $t1, -0x7F
    ctx->pc = 0x788744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967169));
    // 0x788748: 0x3442c471  ori         $v0, $v0, 0xC471
    ctx->pc = 0x788748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50289);
    // 0x78874c: 0x834821  addu        $t1, $a0, $v1
    ctx->pc = 0x78874cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x788750: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x788750u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x788754: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x788754u;
    {
        const bool branch_taken_0x788754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x788758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788754u;
        // 0x788758: 0xa68025  or          $s0, $a1, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788754) {
            ctx->pc = 0x788764u;
            goto label_788764;
        }
    }
    ctx->pc = 0x78875Cu;
    // 0x78875c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x78875Cu;
    {
        const bool branch_taken_0x78875c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x788760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78875Cu;
        // 0x788760: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78875c) {
            ctx->pc = 0x788788u;
            goto label_788788;
        }
    }
    ctx->pc = 0x788764u;
label_788764:
    // 0x788764: 0x3c02005d  lui         $v0, 0x5D
    ctx->pc = 0x788764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)93 << 16));
    // 0x788768: 0x3442b3d6  ori         $v0, $v0, 0xB3D6
    ctx->pc = 0x788768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46038);
    // 0x78876c: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x78876cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x788770: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x788770u;
    {
        const bool branch_taken_0x788770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x788774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788770u;
        // 0x788774: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788770) {
            ctx->pc = 0x788788u;
            goto label_788788;
        }
    }
    ctx->pc = 0x788778u;
    // 0x788778: 0x3c02ff80  lui         $v0, 0xFF80
    ctx->pc = 0x788778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65408 << 16));
    // 0x78877c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x78877cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x788780: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x788780u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x788784: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x788784u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_788788:
    // 0x788788: 0x44906000  mtc1        $s0, $f12
    ctx->pc = 0x788788u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x78878c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x78878cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x788790: 0x83880  sll         $a3, $t0, 2
    ctx->pc = 0x788790u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x788794: 0x2442f530  addiu       $v0, $v0, -0xAD0
    ctx->pc = 0x788794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964528));
    // 0x788798: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x788798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x78879c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x78879cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7887a0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7887a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7887a4: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x7887a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7887a8: 0x46026000  add.s       $f0, $f12, $f2
    ctx->pc = 0x7887a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[2]);
    // 0x7887ac: 0x460263c1  sub.s       $f15, $f12, $f2
    ctx->pc = 0x7887acu;
    ctx->f[15] = FPU_SUB_S(ctx->f[12], ctx->f[2]);
    // 0x7887b0: 0x0  nop
    ctx->pc = 0x7887b0u;
    // NOP
    // 0x7887b4: 0x0  nop
    ctx->pc = 0x7887b4u;
    // NOP
    // 0x7887b8: 0x46000b83  div.s       $f14, $f1, $f0
    ctx->pc = 0x7887b8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[14] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[14] = ctx->f[1] / ctx->f[0];
    // 0x7887bc: 0x460e7d02  mul.s       $f20, $f15, $f14
    ctx->pc = 0x7887bcu;
    ctx->f[20] = FPU_MUL_S(ctx->f[15], ctx->f[14]);
    // 0x7887c0: 0x4402a000  mfc1        $v0, $f20
    ctx->pc = 0x7887c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7887c4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7887c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7887c8: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x7887c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x7887cc: 0x34c6f000  ori         $a2, $a2, 0xF000
    ctx->pc = 0x7887ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)61440);
    // 0x7887d0: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x7887d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x7887d4: 0x44832800  mtc1        $v1, $f5
    ctx->pc = 0x7887d4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x7887d8: 0x101843  sra         $v1, $s0, 1
    ctx->pc = 0x7887d8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 16), 1));
    // 0x7887dc: 0x81540  sll         $v0, $t0, 21
    ctx->pc = 0x7887dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 21));
    // 0x7887e0: 0x3c042000  lui         $a0, 0x2000
    ctx->pc = 0x7887e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)8192 << 16));
    // 0x7887e4: 0x3c050004  lui         $a1, 0x4
    ctx->pc = 0x7887e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4 << 16));
    // 0x7887e8: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7887e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x7887ec: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7887ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7887f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7887f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7887f4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7887f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7887f8: 0x46020081  sub.s       $f2, $f0, $f2
    ctx->pc = 0x7887f8u;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x7887fc: 0x3c013e53  lui         $at, 0x3E53
    ctx->pc = 0x7887fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15955 << 16));
    // 0x788800: 0x3421f142  ori         $at, $at, 0xF142
    ctx->pc = 0x788800u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61762);
    // 0x788804: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x788804u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x788808: 0x3c013e6c  lui         $at, 0x3E6C
    ctx->pc = 0x788808u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15980 << 16));
    // 0x78880c: 0x34213255  ori         $at, $at, 0x3255
    ctx->pc = 0x78880cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12885);
    // 0x788810: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x788810u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x788814: 0x4614a2c2  mul.s       $f11, $f20, $f20
    ctx->pc = 0x788814u;
    ctx->f[11] = FPU_MUL_S(ctx->f[20], ctx->f[20]);
    // 0x788818: 0x3c013e8b  lui         $at, 0x3E8B
    ctx->pc = 0x788818u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16011 << 16));
    // 0x78881c: 0x3421a305  ori         $at, $at, 0xA305
    ctx->pc = 0x78881cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)41733);
    // 0x788820: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x788820u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x788824: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x788824u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x788828: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x788828u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x78882c: 0x44814800  mtc1        $at, $f9
    ctx->pc = 0x78882cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x788830: 0x46026081  sub.s       $f2, $f12, $f2
    ctx->pc = 0x788830u;
    ctx->f[2] = FPU_SUB_S(ctx->f[12], ctx->f[2]);
    // 0x788834: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x788834u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x788838: 0x46005802  mul.s       $f0, $f11, $f0
    ctx->pc = 0x788838u;
    ctx->f[0] = FPU_MUL_S(ctx->f[11], ctx->f[0]);
    // 0x78883c: 0x3c013edb  lui         $at, 0x3EDB
    ctx->pc = 0x78883cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16091 << 16));
    // 0x788840: 0x34216db7  ori         $at, $at, 0x6DB7
    ctx->pc = 0x788840u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28087);
    // 0x788844: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x788844u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x788848: 0x46042842  mul.s       $f1, $f5, $f4
    ctx->pc = 0x788848u;
    ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[4]);
    // 0x78884c: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x78884cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x788850: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x788850u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x788854: 0x44815000  mtc1        $at, $f10
    ctx->pc = 0x788854u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[10], &bits, sizeof(bits)); }
    // 0x788858: 0x46022882  mul.s       $f2, $f5, $f2
    ctx->pc = 0x788858u;
    ctx->f[2] = FPU_MUL_S(ctx->f[5], ctx->f[2]);
    // 0x78885c: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x78885cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x788860: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x788860u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x788864: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x788864u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x788868: 0x46017841  sub.s       $f1, $f15, $f1
    ctx->pc = 0x788868u;
    ctx->f[1] = FPU_SUB_S(ctx->f[15], ctx->f[1]);
    // 0x78886c: 0x460b5982  mul.s       $f6, $f11, $f11
    ctx->pc = 0x78886cu;
    ctx->f[6] = FPU_MUL_S(ctx->f[11], ctx->f[11]);
    // 0x788870: 0x46005802  mul.s       $f0, $f11, $f0
    ctx->pc = 0x788870u;
    ctx->f[0] = FPU_MUL_S(ctx->f[11], ctx->f[0]);
    // 0x788874: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x788874u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x788878: 0x461428c0  add.s       $f3, $f5, $f20
    ctx->pc = 0x788878u;
    ctx->f[3] = FPU_ADD_S(ctx->f[5], ctx->f[20]);
    // 0x78887c: 0x46070000  add.s       $f0, $f0, $f7
    ctx->pc = 0x78887cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[7]);
    // 0x788880: 0x46017042  mul.s       $f1, $f14, $f1
    ctx->pc = 0x788880u;
    ctx->f[1] = FPU_MUL_S(ctx->f[14], ctx->f[1]);
    // 0x788884: 0x46005802  mul.s       $f0, $f11, $f0
    ctx->pc = 0x788884u;
    ctx->f[0] = FPU_MUL_S(ctx->f[11], ctx->f[0]);
    // 0x788888: 0x460308c2  mul.s       $f3, $f1, $f3
    ctx->pc = 0x788888u;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x78888c: 0x46090000  add.s       $f0, $f0, $f9
    ctx->pc = 0x78888cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[9]);
    // 0x788890: 0x46005802  mul.s       $f0, $f11, $f0
    ctx->pc = 0x788890u;
    ctx->f[0] = FPU_MUL_S(ctx->f[11], ctx->f[0]);
    // 0x788894: 0x46080000  add.s       $f0, $f0, $f8
    ctx->pc = 0x788894u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[8]);
    // 0x788898: 0x46005802  mul.s       $f0, $f11, $f0
    ctx->pc = 0x788898u;
    ctx->f[0] = FPU_MUL_S(ctx->f[11], ctx->f[0]);
    // 0x78889c: 0x46052ac2  mul.s       $f11, $f5, $f5
    ctx->pc = 0x78889cu;
    ctx->f[11] = FPU_MUL_S(ctx->f[5], ctx->f[5]);
    // 0x7888a0: 0x460a0000  add.s       $f0, $f0, $f10
    ctx->pc = 0x7888a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[10]);
    // 0x7888a4: 0x46045880  add.s       $f2, $f11, $f4
    ctx->pc = 0x7888a4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[11], ctx->f[4]);
    // 0x7888a8: 0x46003002  mul.s       $f0, $f6, $f0
    ctx->pc = 0x7888a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x7888ac: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x7888acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x7888b0: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x7888b0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x7888b4: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x7888b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x7888b8: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x7888b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x7888bc: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x7888bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7888c0: 0x46041101  sub.s       $f4, $f2, $f4
    ctx->pc = 0x7888c0u;
    ctx->f[4] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x7888c4: 0x460b2101  sub.s       $f4, $f4, $f11
    ctx->pc = 0x7888c4u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[11]);
    // 0x7888c8: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x7888c8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x7888cc: 0x46022bc2  mul.s       $f15, $f5, $f2
    ctx->pc = 0x7888ccu;
    ctx->f[15] = FPU_MUL_S(ctx->f[5], ctx->f[2]);
    // 0x7888d0: 0x46040081  sub.s       $f2, $f0, $f4
    ctx->pc = 0x7888d0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x7888d4: 0x46141002  mul.s       $f0, $f2, $f20
    ctx->pc = 0x7888d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x7888d8: 0x46000b80  add.s       $f14, $f1, $f0
    ctx->pc = 0x7888d8u;
    ctx->f[14] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7888dc: 0x460e78c0  add.s       $f3, $f15, $f14
    ctx->pc = 0x7888dcu;
    ctx->f[3] = FPU_ADD_S(ctx->f[15], ctx->f[14]);
    // 0x7888e0: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x7888e0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x7888e4: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x7888e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x7888e8: 0x44833800  mtc1        $v1, $f7
    ctx->pc = 0x7888e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x7888ec: 0x460f3881  sub.s       $f2, $f7, $f15
    ctx->pc = 0x7888ecu;
    ctx->f[2] = FPU_SUB_S(ctx->f[7], ctx->f[15]);
    // 0x7888f0: 0x3c01369d  lui         $at, 0x369D
    ctx->pc = 0x7888f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13981 << 16));
    // 0x7888f4: 0x3421c3a0  ori         $at, $at, 0xC3A0
    ctx->pc = 0x7888f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50080);
    // 0x7888f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7888f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7888fc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7888fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x788900: 0x3c013f76  lui         $at, 0x3F76
    ctx->pc = 0x788900u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16246 << 16));
    // 0x788904: 0x3421384f  ori         $at, $at, 0x384F
    ctx->pc = 0x788904u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14415);
    // 0x788908: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x788908u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x78890c: 0x2442f540  addiu       $v0, $v0, -0xAC0
    ctx->pc = 0x78890cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964544));
    // 0x788910: 0x46027181  sub.s       $f6, $f14, $f2
    ctx->pc = 0x788910u;
    ctx->f[6] = FPU_SUB_S(ctx->f[14], ctx->f[2]);
    // 0x788914: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x788914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x788918: 0x46013842  mul.s       $f1, $f7, $f1
    ctx->pc = 0x788918u;
    ctx->f[1] = FPU_MUL_S(ctx->f[7], ctx->f[1]);
    // 0x78891c: 0xc4440000  lwc1        $f4, 0x0($v0)
    ctx->pc = 0x78891cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x788920: 0x3c013f76  lui         $at, 0x3F76
    ctx->pc = 0x788920u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16246 << 16));
    // 0x788924: 0x34213800  ori         $at, $at, 0x3800
    ctx->pc = 0x788924u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14336);
    // 0x788928: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x788928u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x78892c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x78892cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x788930: 0x46003002  mul.s       $f0, $f6, $f0
    ctx->pc = 0x788930u;
    ctx->f[0] = FPU_MUL_S(ctx->f[6], ctx->f[0]);
    // 0x788934: 0x2442f538  addiu       $v0, $v0, -0xAC8
    ctx->pc = 0x788934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964536));
    // 0x788938: 0x46023882  mul.s       $f2, $f7, $f2
    ctx->pc = 0x788938u;
    ctx->f[2] = FPU_MUL_S(ctx->f[7], ctx->f[2]);
    // 0x78893c: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x78893cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x788940: 0xc4e30000  lwc1        $f3, 0x0($a3)
    ctx->pc = 0x788940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x788944: 0x44896000  mtc1        $t1, $f12
    ctx->pc = 0x788944u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x788948: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x788948u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x78894c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x78894cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x788950: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x788950u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x788954: 0x46011000  add.s       $f0, $f2, $f1
    ctx->pc = 0x788954u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x788958: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x788958u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x78895c: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x78895cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x788960: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x788960u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x788964: 0x662024  and         $a0, $v1, $a2
    ctx->pc = 0x788964u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x788968: 0x44842000  mtc1        $a0, $f4
    ctx->pc = 0x788968u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x78896c: 0x460c2001  sub.s       $f0, $f4, $f12
    ctx->pc = 0x78896cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[12]);
    // 0x788970: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x788970u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x788974: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x788974u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x788978: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x788978u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x78897c: 0x0  nop
    ctx->pc = 0x78897cu;
    // NOP
label_788980:
    // 0x788980: 0x2542ffff  addiu       $v0, $t2, -0x1
    ctx->pc = 0x788980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
    // 0x788984: 0x2683ffff  addiu       $v1, $s4, -0x1
    ctx->pc = 0x788984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x788988: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x788988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x78898c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x78898cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x788990: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x788990u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x788994: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x788994u;
    {
        const bool branch_taken_0x788994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x788994) {
            ctx->pc = 0x7889A4u;
            goto label_7889a4;
        }
    }
    ctx->pc = 0x78899Cu;
    // 0x78899c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x78899cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x7889a0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x7889a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_7889a4:
    // 0x7889a4: 0x4402a800  mfc1        $v0, $f21
    ctx->pc = 0x7889a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7889a8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7889a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7889ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7889acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7889b0: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x7889b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x7889b4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7889b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x7889b8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x7889b8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7889bc: 0x4602a801  sub.s       $f0, $f21, $f2
    ctx->pc = 0x7889bcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[2]);
    // 0x7889c0: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x7889c0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7889c4: 0x4601a842  mul.s       $f1, $f21, $f1
    ctx->pc = 0x7889c4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x7889c8: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x7889c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x7889cc: 0x460311c2  mul.s       $f7, $f2, $f3
    ctx->pc = 0x7889ccu;
    ctx->f[7] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x7889d0: 0x46010180  add.s       $f6, $f0, $f1
    ctx->pc = 0x7889d0u;
    ctx->f[6] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7889d4: 0x46073340  add.s       $f13, $f6, $f7
    ctx->pc = 0x7889d4u;
    ctx->f[13] = FPU_ADD_S(ctx->f[6], ctx->f[7]);
    // 0x7889d8: 0x44076800  mfc1        $a3, $f13
    ctx->pc = 0x7889d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[13], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x7889dc: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x7889dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7889e0: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x7889e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x7889e4: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x7889e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7889e8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7889E8u;
    {
        const bool branch_taken_0x7889e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7889e8) {
            ctx->pc = 0x788A08u;
            goto label_788a08;
        }
    }
    ctx->pc = 0x7889F0u;
    // 0x7889f0: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x7889f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x7889f4: 0x3421f2ca  ori         $at, $at, 0xF2CA
    ctx->pc = 0x7889f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62154);
    // 0x7889f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7889f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7889fc: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x7889FCu;
    {
        const bool branch_taken_0x7889fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x788A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7889FCu;
        // 0x788a00: 0x4601a002  mul.s       $f0, $f20, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7889fc) {
            ctx->pc = 0x788A90u;
            goto label_788a90;
        }
    }
    ctx->pc = 0x788A04u;
    // 0x788a04: 0x0  nop
    ctx->pc = 0x788a04u;
    // NOP
label_788a08:
    // 0x788a08: 0x14a3000f  bne         $a1, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x788A08u;
    {
        const bool branch_taken_0x788a08 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x788A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788A08u;
        // 0x788a0c: 0x3c027fff  lui         $v0, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788a08) {
            ctx->pc = 0x788A48u;
            goto label_788a48;
        }
    }
    ctx->pc = 0x788A10u;
    // 0x788a10: 0x3c013338  lui         $at, 0x3338
    ctx->pc = 0x788a10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13112 << 16));
    // 0x788a14: 0x3421aa3c  ori         $at, $at, 0xAA3C
    ctx->pc = 0x788a14u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43580);
    // 0x788a18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x788a18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x788a1c: 0x46076841  sub.s       $f1, $f13, $f7
    ctx->pc = 0x788a1cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[13], ctx->f[7]);
    // 0x788a20: 0x46003000  add.s       $f0, $f6, $f0
    ctx->pc = 0x788a20u;
    ctx->f[0] = FPU_ADD_S(ctx->f[6], ctx->f[0]);
    // 0x788a24: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x788a24u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x788a28: 0x0  nop
    ctx->pc = 0x788a28u;
    // NOP
    // 0x788a2c: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x788A2Cu;
    {
        const bool branch_taken_0x788a2c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x788A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788A2Cu;
        // 0x788a30: 0x3c067fff  lui         $a2, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788a2c) {
            ctx->pc = 0x788A98u;
            goto label_788a98;
        }
    }
    ctx->pc = 0x788A34u;
    // 0x788a34: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x788a34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x788a38: 0x3421f2ca  ori         $at, $at, 0xF2CA
    ctx->pc = 0x788a38u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62154);
    // 0x788a3c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x788a3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x788a40: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x788A40u;
    {
        const bool branch_taken_0x788a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x788A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788A40u;
        // 0x788a44: 0x4601a002  mul.s       $f0, $f20, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x788a40) {
            ctx->pc = 0x788A90u;
            goto label_788a90;
        }
    }
    ctx->pc = 0x788A48u;
label_788a48:
    // 0x788a48: 0x3c034316  lui         $v1, 0x4316
    ctx->pc = 0x788a48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17174 << 16));
    // 0x788a4c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x788a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x788a50: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x788a50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x788a54: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x788a54u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x788a58: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x788A58u;
    {
        const bool branch_taken_0x788a58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x788a58) {
            ctx->pc = 0x788A80u;
            goto label_788a80;
        }
    }
    ctx->pc = 0x788A60u;
    // 0x788a60: 0x3c02c316  lui         $v0, 0xC316
    ctx->pc = 0x788a60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49942 << 16));
    // 0x788a64: 0x14a2000c  bne         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x788A64u;
    {
        const bool branch_taken_0x788a64 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x788A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788A64u;
        // 0x788a68: 0x3c067fff  lui         $a2, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32767 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788a64) {
            ctx->pc = 0x788A98u;
            goto label_788a98;
        }
    }
    ctx->pc = 0x788A6Cu;
    // 0x788a6c: 0x46076801  sub.s       $f0, $f13, $f7
    ctx->pc = 0x788a6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[13], ctx->f[7]);
    // 0x788a70: 0x46003036  c.le.s      $f6, $f0
    ctx->pc = 0x788a70u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x788a74: 0x0  nop
    ctx->pc = 0x788a74u;
    // NOP
    // 0x788a78: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x788A78u;
    {
        const bool branch_taken_0x788a78 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x788A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788A78u;
        // 0x788a7c: 0x3c033f00  lui         $v1, 0x3F00 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788a78) {
            ctx->pc = 0x788A9Cu;
            goto label_788a9c;
        }
    }
    ctx->pc = 0x788A80u;
label_788a80:
    // 0x788a80: 0x3c010da2  lui         $at, 0xDA2
    ctx->pc = 0x788a80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)3490 << 16));
    // 0x788a84: 0x34214260  ori         $at, $at, 0x4260
    ctx->pc = 0x788a84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16992);
    // 0x788a88: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x788a88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x788a8c: 0x4601a002  mul.s       $f0, $f20, $f1
    ctx->pc = 0x788a8cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
label_788a90:
    // 0x788a90: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x788A90u;
    {
        const bool branch_taken_0x788a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x788A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788A90u;
        // 0x788a94: 0x46010002  mul.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x788a90) {
            ctx->pc = 0x788C54u;
            goto label_788c54;
        }
    }
    ctx->pc = 0x788A98u;
label_788a98:
    // 0x788a98: 0x3c033f00  lui         $v1, 0x3F00
    ctx->pc = 0x788a98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16128 << 16));
label_788a9c:
    // 0x788a9c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x788a9cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x788aa0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x788aa0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x788aa4: 0xa61024  and         $v0, $a1, $a2
    ctx->pc = 0x788aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 6));
    // 0x788aa8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x788aa8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x788aac: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x788AACu;
    {
        const bool branch_taken_0x788aac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x788AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788AACu;
        // 0x788ab0: 0x225c3  sra         $a0, $v0, 23 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x788aac) {
            ctx->pc = 0x788B18u;
            goto label_788b18;
        }
    }
    ctx->pc = 0x788AB4u;
    // 0x788ab4: 0x2483ff82  addiu       $v1, $a0, -0x7E
    ctx->pc = 0x788ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967170));
    // 0x788ab8: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x788ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x788abc: 0x641807  srav        $v1, $a0, $v1
    ctx->pc = 0x788abcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), GPR_U32(ctx, 3) & 0x1F));
    // 0x788ac0: 0xa34821  addu        $t1, $a1, $v1
    ctx->pc = 0x788ac0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x788ac4: 0x1261024  and         $v0, $t1, $a2
    ctx->pc = 0x788ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & GPR_U64(ctx, 6));
    // 0x788ac8: 0x215c3  sra         $v0, $v0, 23
    ctx->pc = 0x788ac8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 23));
    // 0x788acc: 0x2448ff81  addiu       $t0, $v0, -0x7F
    ctx->pc = 0x788accu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967169));
    // 0x788ad0: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x788ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x788ad4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x788ad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x788ad8: 0x1031007  srav        $v0, $v1, $t0
    ctx->pc = 0x788ad8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 8) & 0x1F));
    // 0x788adc: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x788adcu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x788ae0: 0x1221024  and         $v0, $t1, $v0
    ctx->pc = 0x788ae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) & GPR_U64(ctx, 2));
    // 0x788ae4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x788ae4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x788ae8: 0x1231824  and         $v1, $t1, $v1
    ctx->pc = 0x788ae8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 9) & GPR_U64(ctx, 3));
    // 0x788aec: 0x460c39c1  sub.s       $f7, $f7, $f12
    ctx->pc = 0x788aecu;
    ctx->f[7] = FPU_SUB_S(ctx->f[7], ctx->f[12]);
    // 0x788af0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x788af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x788af4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x788af4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x788af8: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x788af8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x788afc: 0x434807  srav        $t1, $v1, $v0
    ctx->pc = 0x788afcu;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x788b00: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x788b00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x788b04: 0x46073100  add.s       $f4, $f6, $f7
    ctx->pc = 0x788b04u;
    ctx->f[4] = FPU_ADD_S(ctx->f[6], ctx->f[7]);
    // 0x788b08: 0x85202a  slt         $a0, $a0, $a1
    ctx->pc = 0x788b08u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x788b0c: 0x91023  negu        $v0, $t1
    ctx->pc = 0x788b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 9)));
    // 0x788b10: 0x44480a  movz        $t1, $v0, $a0
    ctx->pc = 0x788b10u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 2));
    // 0x788b14: 0x44072000  mfc1        $a3, $f4
    ctx->pc = 0x788b14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
label_788b18:
    // 0x788b18: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x788b18u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x788b1c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x788b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x788b20: 0x3442f000  ori         $v0, $v0, 0xF000
    ctx->pc = 0x788b20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61440);
    // 0x788b24: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x788b24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x788b28: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x788b28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x788b2c: 0x3c013f31  lui         $at, 0x3F31
    ctx->pc = 0x788b2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16177 << 16));
    // 0x788b30: 0x34217200  ori         $at, $at, 0x7200
    ctx->pc = 0x788b30u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29184);
    // 0x788b34: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x788b34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x788b38: 0x3c013f31  lui         $at, 0x3F31
    ctx->pc = 0x788b38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16177 << 16));
    // 0x788b3c: 0x34217218  ori         $at, $at, 0x7218
    ctx->pc = 0x788b3cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29208);
    // 0x788b40: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x788b40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x788b44: 0x46076041  sub.s       $f1, $f12, $f7
    ctx->pc = 0x788b44u;
    ctx->f[1] = FPU_SUB_S(ctx->f[12], ctx->f[7]);
    // 0x788b48: 0x3c0135bf  lui         $at, 0x35BF
    ctx->pc = 0x788b48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13759 << 16));
    // 0x788b4c: 0x3421be8c  ori         $at, $at, 0xBE8C
    ctx->pc = 0x788b4cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)48780);
    // 0x788b50: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x788b50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x788b54: 0x460363c2  mul.s       $f15, $f12, $f3
    ctx->pc = 0x788b54u;
    ctx->f[15] = FPU_MUL_S(ctx->f[12], ctx->f[3]);
    // 0x788b58: 0x3c013331  lui         $at, 0x3331
    ctx->pc = 0x788b58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13105 << 16));
    // 0x788b5c: 0x3421bb4c  ori         $at, $at, 0xBB4C
    ctx->pc = 0x788b5cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47948);
    // 0x788b60: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x788b60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x788b64: 0x46026082  mul.s       $f2, $f12, $f2
    ctx->pc = 0x788b64u;
    ctx->f[2] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
    // 0x788b68: 0x3c01b5dd  lui         $at, 0xB5DD
    ctx->pc = 0x788b68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)46557 << 16));
    // 0x788b6c: 0x3421ea0e  ori         $at, $at, 0xEA0E
    ctx->pc = 0x788b6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)59918);
    // 0x788b70: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x788b70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x788b74: 0x46013041  sub.s       $f1, $f6, $f1
    ctx->pc = 0x788b74u;
    ctx->f[1] = FPU_SUB_S(ctx->f[6], ctx->f[1]);
    // 0x788b78: 0x3c01bb36  lui         $at, 0xBB36
    ctx->pc = 0x788b78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)47926 << 16));
    // 0x788b7c: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x788b7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x788b80: 0x44813800  mtc1        $at, $f7
    ctx->pc = 0x788b80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[7], &bits, sizeof(bits)); }
    // 0x788b84: 0x3c01388a  lui         $at, 0x388A
    ctx->pc = 0x788b84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14474 << 16));
    // 0x788b88: 0x3421b355  ori         $at, $at, 0xB355
    ctx->pc = 0x788b88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45909);
    // 0x788b8c: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x788b8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x788b90: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x788b90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x788b94: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x788b94u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x788b98: 0x44814000  mtc1        $at, $f8
    ctx->pc = 0x788b98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[8], &bits, sizeof(bits)); }
    // 0x788b9c: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x788b9cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x788ba0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x788ba0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x788ba4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x788ba4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x788ba8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x788ba8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x788bac: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x788bacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x788bb0: 0x46020b80  add.s       $f14, $f1, $f2
    ctx->pc = 0x788bb0u;
    ctx->f[14] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x788bb4: 0x460e7b40  add.s       $f13, $f15, $f14
    ctx->pc = 0x788bb4u;
    ctx->f[13] = FPU_ADD_S(ctx->f[15], ctx->f[14]);
    // 0x788bb8: 0x460d6b02  mul.s       $f12, $f13, $f13
    ctx->pc = 0x788bb8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[13], ctx->f[13]);
    // 0x788bbc: 0x460f6841  sub.s       $f1, $f13, $f15
    ctx->pc = 0x788bbcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[13], ctx->f[15]);
    // 0x788bc0: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x788bc0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x788bc4: 0x46017241  sub.s       $f9, $f14, $f1
    ctx->pc = 0x788bc4u;
    ctx->f[9] = FPU_SUB_S(ctx->f[14], ctx->f[1]);
    // 0x788bc8: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x788bc8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x788bcc: 0x46096882  mul.s       $f2, $f13, $f9
    ctx->pc = 0x788bccu;
    ctx->f[2] = FPU_MUL_S(ctx->f[13], ctx->f[9]);
    // 0x788bd0: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x788bd0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x788bd4: 0x46024880  add.s       $f2, $f9, $f2
    ctx->pc = 0x788bd4u;
    ctx->f[2] = FPU_ADD_S(ctx->f[9], ctx->f[2]);
    // 0x788bd8: 0x46060000  add.s       $f0, $f0, $f6
    ctx->pc = 0x788bd8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[6]);
    // 0x788bdc: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x788bdcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x788be0: 0x46070000  add.s       $f0, $f0, $f7
    ctx->pc = 0x788be0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[7]);
    // 0x788be4: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x788be4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x788be8: 0x46080000  add.s       $f0, $f0, $f8
    ctx->pc = 0x788be8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[8]);
    // 0x788bec: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x788becu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x788bf0: 0x46006801  sub.s       $f0, $f13, $f0
    ctx->pc = 0x788bf0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[13], ctx->f[0]);
    // 0x788bf4: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x788bf4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x788bf8: 0x460300c1  sub.s       $f3, $f0, $f3
    ctx->pc = 0x788bf8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x788bfc: 0x46006802  mul.s       $f0, $f13, $f0
    ctx->pc = 0x788bfcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[13], ctx->f[0]);
    // 0x788c00: 0x0  nop
    ctx->pc = 0x788c00u;
    // NOP
    // 0x788c04: 0x0  nop
    ctx->pc = 0x788c04u;
    // NOP
    // 0x788c08: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x788c08u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[3];
    // 0x788c0c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x788c0cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x788c10: 0x460d0041  sub.s       $f1, $f0, $f13
    ctx->pc = 0x788c10u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[13]);
    // 0x788c14: 0x46012341  sub.s       $f13, $f4, $f1
    ctx->pc = 0x788c14u;
    ctx->f[13] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x788c18: 0x44026800  mfc1        $v0, $f13
    ctx->pc = 0x788c18u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[13], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x788c1c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x788c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x788c20: 0x915c0  sll         $v0, $t1, 23
    ctx->pc = 0x788c20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 23));
    // 0x788c24: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x788c24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x788c28: 0x51dc3  sra         $v1, $a1, 23
    ctx->pc = 0x788c28u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 5), 23));
    // 0x788c2c: 0x1c600006  bgtz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x788C2Cu;
    {
        const bool branch_taken_0x788c2c = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x788C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788C2Cu;
        // 0x788c30: 0x46006b06  mov.s       $f12, $f13 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x788c2c) {
            ctx->pc = 0x788C48u;
            goto label_788c48;
        }
    }
    ctx->pc = 0x788C34u;
    // 0x788c34: 0xc1e2414  jal         func_789050
    ctx->pc = 0x788C34u;
    SET_GPR_U32(ctx, 31, 0x788C3Cu);
    ctx->pc = 0x788C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x788C34u;
    // 0x788c38: 0x120202d  daddu       $a0, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789050u, 0x788C34u, 0x788C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x788C3Cu;
label_788c3c:
    // 0x788c3c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x788C3Cu;
    {
        const bool branch_taken_0x788c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x788C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788C3Cu;
        // 0x788c40: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
        ctx->f[13] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x788c3c) {
            ctx->pc = 0x788C50u;
            goto label_788c50;
        }
    }
    ctx->pc = 0x788C44u;
    // 0x788c44: 0x0  nop
    ctx->pc = 0x788c44u;
    // NOP
label_788c48:
    // 0x788c48: 0x44856800  mtc1        $a1, $f13
    ctx->pc = 0x788c48u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x788c4c: 0x0  nop
    ctx->pc = 0x788c4cu;
    // NOP
label_788c50:
    // 0x788c50: 0x460da002  mul.s       $f0, $f20, $f13
    ctx->pc = 0x788c50u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[13]);
label_788c54:
    // 0x788c54: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x788c54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_788c58:
    // 0x788c58: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x788c58u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x788c5c: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x788c5cu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x788c60: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x788c60u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x788c64: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x788c64u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x788c68: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x788c68u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x788c6c: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x788c6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x788c70: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x788c70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x788c74: 0x3e00008  jr          $ra
    ctx->pc = 0x788C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x788C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x788C74u;
        // 0x788c78: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x788C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x788C7Cu;
    // 0x788c7c: 0x0  nop
    ctx->pc = 0x788c7cu;
    // NOP
}
