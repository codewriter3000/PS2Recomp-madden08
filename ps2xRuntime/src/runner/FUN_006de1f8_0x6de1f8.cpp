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

// Function: FUN_006de1f8
// Address: 0x6de1f8 - 0x6dea68
void FUN_006de1f8_0x6de1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006de1f8_0x6de1f8");
#endif

    switch (ctx->pc) {
        case 0x6de284u: goto label_6de284;
        case 0x6de2a4u: goto label_6de2a4;
        case 0x6de2b8u: goto label_6de2b8;
        case 0x6de300u: goto label_6de300;
        case 0x6de318u: goto label_6de318;
        case 0x6de330u: goto label_6de330;
        case 0x6de33cu: goto label_6de33c;
        case 0x6de348u: goto label_6de348;
        case 0x6de350u: goto label_6de350;
        case 0x6de35cu: goto label_6de35c;
        case 0x6de36cu: goto label_6de36c;
        case 0x6de390u: goto label_6de390;
        case 0x6de39cu: goto label_6de39c;
        case 0x6de3a8u: goto label_6de3a8;
        case 0x6de3b8u: goto label_6de3b8;
        case 0x6de3e0u: goto label_6de3e0;
        case 0x6de3e8u: goto label_6de3e8;
        case 0x6de3f0u: goto label_6de3f0;
        case 0x6de3fcu: goto label_6de3fc;
        case 0x6de40cu: goto label_6de40c;
        case 0x6de41cu: goto label_6de41c;
        case 0x6de440u: goto label_6de440;
        case 0x6de44cu: goto label_6de44c;
        case 0x6de458u: goto label_6de458;
        case 0x6de468u: goto label_6de468;
        case 0x6de478u: goto label_6de478;
        case 0x6de4a4u: goto label_6de4a4;
        case 0x6de4b0u: goto label_6de4b0;
        case 0x6de4b8u: goto label_6de4b8;
        case 0x6de4c8u: goto label_6de4c8;
        case 0x6de4e0u: goto label_6de4e0;
        case 0x6de4f4u: goto label_6de4f4;
        case 0x6de504u: goto label_6de504;
        case 0x6de510u: goto label_6de510;
        case 0x6de524u: goto label_6de524;
        case 0x6de538u: goto label_6de538;
        case 0x6de544u: goto label_6de544;
        case 0x6de550u: goto label_6de550;
        case 0x6de57cu: goto label_6de57c;
        case 0x6de594u: goto label_6de594;
        case 0x6de5a8u: goto label_6de5a8;
        case 0x6de5b0u: goto label_6de5b0;
        case 0x6de5c0u: goto label_6de5c0;
        case 0x6de5ccu: goto label_6de5cc;
        case 0x6de5dcu: goto label_6de5dc;
        case 0x6de600u: goto label_6de600;
        case 0x6de610u: goto label_6de610;
        case 0x6de620u: goto label_6de620;
        case 0x6de630u: goto label_6de630;
        case 0x6de65cu: goto label_6de65c;
        case 0x6de668u: goto label_6de668;
        case 0x6de678u: goto label_6de678;
        case 0x6de684u: goto label_6de684;
        case 0x6de694u: goto label_6de694;
        case 0x6de6a4u: goto label_6de6a4;
        case 0x6de6c8u: goto label_6de6c8;
        case 0x6de6d8u: goto label_6de6d8;
        case 0x6de6e8u: goto label_6de6e8;
        case 0x6de6f8u: goto label_6de6f8;
        case 0x6de708u: goto label_6de708;
        case 0x6de728u: goto label_6de728;
        case 0x6de73cu: goto label_6de73c;
        case 0x6de74cu: goto label_6de74c;
        case 0x6de764u: goto label_6de764;
        case 0x6de76cu: goto label_6de76c;
        case 0x6de780u: goto label_6de780;
        case 0x6de790u: goto label_6de790;
        case 0x6de798u: goto label_6de798;
        case 0x6de7a8u: goto label_6de7a8;
        case 0x6de7c0u: goto label_6de7c0;
        case 0x6de7d8u: goto label_6de7d8;
        case 0x6de868u: goto label_6de868;
        case 0x6de884u: goto label_6de884;
        case 0x6de8a4u: goto label_6de8a4;
        case 0x6de8bcu: goto label_6de8bc;
        case 0x6de8d0u: goto label_6de8d0;
        case 0x6de8e8u: goto label_6de8e8;
        case 0x6de910u: goto label_6de910;
        case 0x6de92cu: goto label_6de92c;
        case 0x6de944u: goto label_6de944;
        case 0x6de960u: goto label_6de960;
        case 0x6de978u: goto label_6de978;
        case 0x6de990u: goto label_6de990;
        case 0x6de9a8u: goto label_6de9a8;
        case 0x6de9b4u: goto label_6de9b4;
        case 0x6de9d4u: goto label_6de9d4;
        case 0x6de9e4u: goto label_6de9e4;
        case 0x6de9fcu: goto label_6de9fc;
        case 0x6dea0cu: goto label_6dea0c;
        case 0x6dea1cu: goto label_6dea1c;
        case 0x6dea2cu: goto label_6dea2c;
        default: break;
    }

    ctx->pc = 0x6de1f8u;

    // 0x6de1f8: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x6de1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x6de1fc: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x6de1fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
    // 0x6de200: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x6de200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
    // 0x6de204: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6de204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de208: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x6de208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
    // 0x6de20c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x6de20cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de210: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x6de210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
    // 0x6de214: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6de214u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de218: 0x7fb40110  sq          $s4, 0x110($sp)
    ctx->pc = 0x6de218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 20));
    // 0x6de21c: 0x160982d  daddu       $s3, $t3, $zero
    ctx->pc = 0x6de21cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de220: 0x7fb50100  sq          $s5, 0x100($sp)
    ctx->pc = 0x6de220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 21));
    // 0x6de224: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x6de224u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de228: 0x7fb600f0  sq          $s6, 0xF0($sp)
    ctx->pc = 0x6de228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 22));
    // 0x6de22c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x6de22cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de230: 0x7fb700e0  sq          $s7, 0xE0($sp)
    ctx->pc = 0x6de230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 23));
    // 0x6de234: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x6de234u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de238: 0x7fbe00d0  sq          $fp, 0xD0($sp)
    ctx->pc = 0x6de238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 30));
    // 0x6de23c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x6de23cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de240: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x6de240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x6de244: 0x12a0001e  beqz        $s5, . + 4 + (0x1E << 2)
    ctx->pc = 0x6DE244u;
    {
        const bool branch_taken_0x6de244 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE244u;
        // 0x6de248: 0x8fbe0160  lw          $fp, 0x160($sp) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de244) {
            ctx->pc = 0x6DE2C0u;
            goto label_6de2c0;
        }
    }
    ctx->pc = 0x6DE24Cu;
    // 0x6de24c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6de24cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6de250: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6de250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6de254: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6de254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6de258: 0x24a5bba8  addiu       $a1, $a1, -0x4458
    ctx->pc = 0x6de258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949800));
    // 0x6de25c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6de25cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de260: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6de260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6de264: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6de264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6de268: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6de268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de26c: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6de26cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6de270: 0x240703f1  addiu       $a3, $zero, 0x3F1
    ctx->pc = 0x6de270u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x6de274: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x6de274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x6de278: 0x240803f2  addiu       $t0, $zero, 0x3F2
    ctx->pc = 0x6de278u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1010));
    // 0x6de27c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DE27Cu;
    SET_GPR_U32(ctx, 31, 0x6DE284u);
    ctx->pc = 0x6DE280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE27Cu;
    // 0x6de280: 0x240903f3  addiu       $t1, $zero, 0x3F3 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1011));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DE27Cu, 0x6DE284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE284u;
label_6de284:
    // 0x6de284: 0x26a3ffff  addiu       $v1, $s5, -0x1
    ctx->pc = 0x6de284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x6de288: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6de288u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6de28c: 0xa7a30004  sh          $v1, 0x4($sp)
    ctx->pc = 0x6de28cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x6de290: 0x24a5bd10  addiu       $a1, $a1, -0x42F0
    ctx->pc = 0x6de290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950160));
    // 0x6de294: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6de294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de298: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6de298u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de29c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DE29Cu;
    SET_GPR_U32(ctx, 31, 0x6DE2A4u);
    ctx->pc = 0x6DE2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE29Cu;
    // 0x6de2a0: 0x27a700b0  addiu       $a3, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DE29Cu, 0x6DE2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE2A4u;
label_6de2a4:
    // 0x6de2a4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6de2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6de2a8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6DE2A8u;
    {
        const bool branch_taken_0x6de2a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE2A8u;
        // 0x6de2ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de2a8) {
            ctx->pc = 0x6DE2CCu;
            goto label_6de2cc;
        }
    }
    ctx->pc = 0x6DE2B0u;
    // 0x6de2b0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6DE2B0u;
    SET_GPR_U32(ctx, 31, 0x6DE2B8u);
    ctx->pc = 0x6DE2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE2B0u;
    // 0x6de2b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6DE2B0u, 0x6DE2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE2B8u;
label_6de2b8:
    // 0x6de2b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6DE2B8u;
    {
        const bool branch_taken_0x6de2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE2B8u;
        // 0x6de2bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de2b8) {
            ctx->pc = 0x6DE2CCu;
            goto label_6de2cc;
        }
    }
    ctx->pc = 0x6DE2C0u;
label_6de2c0:
    // 0x6de2c0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6de2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6de2c4: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x6de2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x6de2c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6de2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6de2cc:
    // 0x6de2cc: 0x12e20144  beq         $s7, $v0, . + 4 + (0x144 << 2)
    ctx->pc = 0x6DE2CCu;
    {
        const bool branch_taken_0x6de2cc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DE2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE2CCu;
        // 0x6de2d0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de2cc) {
            ctx->pc = 0x6DE7E0u;
            goto label_6de7e0;
        }
    }
    ctx->pc = 0x6DE2D4u;
    // 0x6de2d4: 0x12e00005  beqz        $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DE2D4u;
    {
        const bool branch_taken_0x6de2d4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE2D4u;
        // 0x6de2d8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de2d4) {
            ctx->pc = 0x6DE2ECu;
            goto label_6de2ec;
        }
    }
    ctx->pc = 0x6DE2DCu;
    // 0x6de2dc: 0x12e201a3  beq         $s7, $v0, . + 4 + (0x1A3 << 2)
    ctx->pc = 0x6DE2DCu;
    {
        const bool branch_taken_0x6de2dc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DE2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE2DCu;
        // 0x6de2e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de2dc) {
            ctx->pc = 0x6DE96Cu;
            goto label_6de96c;
        }
    }
    ctx->pc = 0x6DE2E4u;
    // 0x6de2e4: 0x100001c7  b           . + 4 + (0x1C7 << 2)
    ctx->pc = 0x6DE2E4u;
    {
        const bool branch_taken_0x6de2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE2E4u;
        // 0x6de2e8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de2e4) {
            ctx->pc = 0x6DEA04u;
            goto label_6dea04;
        }
    }
    ctx->pc = 0x6DE2ECu;
label_6de2ec:
    // 0x6de2ec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6de2ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6de2f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6de2f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de2f4: 0x24a59a48  addiu       $a1, $a1, -0x65B8
    ctx->pc = 0x6de2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941256));
    // 0x6de2f8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DE2F8u;
    SET_GPR_U32(ctx, 31, 0x6DE300u);
    ctx->pc = 0x6DE2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE2F8u;
    // 0x6de2fc: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DE2F8u, 0x6DE300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE300u;
label_6de300:
    // 0x6de300: 0x16a0009a  bnez        $s5, . + 4 + (0x9A << 2)
    ctx->pc = 0x6DE300u;
    {
        const bool branch_taken_0x6de300 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DE304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE300u;
        // 0x6de304: 0x27b10010  addiu       $s1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de300) {
            ctx->pc = 0x6DE56Cu;
            goto label_6de56c;
        }
    }
    ctx->pc = 0x6DE308u;
    // 0x6de308: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6de308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de30c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6de30cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de310: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DE310u;
    SET_GPR_U32(ctx, 31, 0x6DE318u);
    ctx->pc = 0x6DE314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE310u;
    // 0x6de314: 0x24060041  addiu       $a2, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DE310u, 0x6DE318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE318u;
label_6de318:
    // 0x6de318: 0x26550001  addiu       $s5, $s2, 0x1
    ctx->pc = 0x6de318u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6de31c: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x6de31cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x6de320: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6de320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de324: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6de324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de328: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DE328u;
    SET_GPR_U32(ctx, 31, 0x6DE330u);
    ctx->pc = 0x6DE32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE328u;
    // 0x6de32c: 0x24060041  addiu       $a2, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DE328u, 0x6DE330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE330u;
label_6de330:
    // 0x6de330: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6de330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de334: 0xc19819a  jal         func_660668
    ctx->pc = 0x6DE334u;
    SET_GPR_U32(ctx, 31, 0x6DE33Cu);
    ctx->pc = 0x6DE338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE334u;
    // 0x6de338: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x660668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x660668u, 0x6DE334u, 0x6DE33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE33Cu;
label_6de33c:
    // 0x6de33c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6DE33Cu;
    {
        const bool branch_taken_0x6de33c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE33Cu;
        // 0x6de340: 0x3c170091  lui         $s7, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de33c) {
            ctx->pc = 0x6DE350u;
            goto label_6de350;
        }
    }
    ctx->pc = 0x6DE344u;
    // 0x6de344: 0x0  nop
    ctx->pc = 0x6de344u;
    // NOP
label_6de348:
    // 0x6de348: 0xc19819a  jal         func_660668
    ctx->pc = 0x6DE348u;
    SET_GPR_U32(ctx, 31, 0x6DE350u);
    ctx->pc = 0x6DE34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE348u;
    // 0x6de34c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x660668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x660668u, 0x6DE348u, 0x6DE350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE350u;
label_6de350:
    // 0x6de350: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6de350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de354: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE354u;
    SET_GPR_U32(ctx, 31, 0x6DE35Cu);
    ctx->pc = 0x6DE358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE354u;
    // 0x6de358: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE354u, 0x6DE35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE35Cu;
label_6de35c:
    // 0x6de35c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DE35Cu;
    {
        const bool branch_taken_0x6de35c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE35Cu;
        // 0x6de360: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de35c) {
            ctx->pc = 0x6DE374u;
            goto label_6de374;
        }
    }
    ctx->pc = 0x6DE364u;
    // 0x6de364: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE364u;
    SET_GPR_U32(ctx, 31, 0x6DE36Cu);
    ctx->pc = 0x6DE368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE364u;
    // 0x6de368: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE364u, 0x6DE36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE36Cu;
label_6de36c:
    // 0x6de36c: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x6DE36Cu;
    {
        const bool branch_taken_0x6de36c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6de36c) {
            ctx->pc = 0x6DE370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DE36Cu;
            // 0x6de370: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DE39Cu;
            goto label_6de39c;
        }
    }
    ctx->pc = 0x6DE374u;
label_6de374:
    // 0x6de374: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6de374u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6de378: 0x2e420006  sltiu       $v0, $s2, 0x6
    ctx->pc = 0x6de378u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6de37c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x6DE37Cu;
    {
        const bool branch_taken_0x6de37c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DE380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE37Cu;
        // 0x6de380: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de37c) {
            ctx->pc = 0x6DE348u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6de348;
        }
    }
    ctx->pc = 0x6DE384u;
    // 0x6de384: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6DE384u;
    {
        const bool branch_taken_0x6de384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE384u;
        // 0x6de388: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de384) {
            ctx->pc = 0x6DE3A0u;
            goto label_6de3a0;
        }
    }
    ctx->pc = 0x6DE38Cu;
    // 0x6de38c: 0x0  nop
    ctx->pc = 0x6de38cu;
    // NOP
label_6de390:
    // 0x6de390: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6de390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de394: 0xc19819a  jal         func_660668
    ctx->pc = 0x6DE394u;
    SET_GPR_U32(ctx, 31, 0x6DE39Cu);
    ctx->pc = 0x6DE398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE394u;
    // 0x6de398: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x660668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x660668u, 0x6DE394u, 0x6DE39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE39Cu;
label_6de39c:
    // 0x6de39c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6de39cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6de3a0:
    // 0x6de3a0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE3A0u;
    SET_GPR_U32(ctx, 31, 0x6DE3A8u);
    ctx->pc = 0x6DE3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE3A0u;
    // 0x6de3a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE3A0u, 0x6DE3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE3A8u;
label_6de3a8:
    // 0x6de3a8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DE3A8u;
    {
        const bool branch_taken_0x6de3a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE3A8u;
        // 0x6de3ac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de3a8) {
            ctx->pc = 0x6DE3C0u;
            goto label_6de3c0;
        }
    }
    ctx->pc = 0x6DE3B0u;
    // 0x6de3b0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE3B0u;
    SET_GPR_U32(ctx, 31, 0x6DE3B8u);
    ctx->pc = 0x6DE3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE3B0u;
    // 0x6de3b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE3B0u, 0x6DE3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE3B8u;
label_6de3b8:
    // 0x6de3b8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6DE3B8u;
    {
        const bool branch_taken_0x6de3b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6de3b8) {
            ctx->pc = 0x6DE3BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DE3B8u;
            // 0x6de3bc: 0x2a0902d  daddu       $s2, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DE3D4u;
            goto label_6de3d4;
        }
    }
    ctx->pc = 0x6DE3C0u;
label_6de3c0:
    // 0x6de3c0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6de3c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de3c4: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x6de3c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6de3c8: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x6DE3C8u;
    {
        const bool branch_taken_0x6de3c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DE3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE3C8u;
        // 0x6de3cc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de3c8) {
            ctx->pc = 0x6DE390u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6de390;
        }
    }
    ctx->pc = 0x6DE3D0u;
    // 0x6de3d0: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x6de3d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_6de3d4:
    // 0x6de3d4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6de3d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de3d8: 0xc19819a  jal         func_660668
    ctx->pc = 0x6DE3D8u;
    SET_GPR_U32(ctx, 31, 0x6DE3E0u);
    ctx->pc = 0x6DE3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE3D8u;
    // 0x6de3dc: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x660668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x660668u, 0x6DE3D8u, 0x6DE3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE3E0u;
label_6de3e0:
    // 0x6de3e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6DE3E0u;
    {
        const bool branch_taken_0x6de3e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE3E0u;
        // 0x6de3e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de3e0) {
            ctx->pc = 0x6DE3F4u;
            goto label_6de3f4;
        }
    }
    ctx->pc = 0x6DE3E8u;
label_6de3e8:
    // 0x6de3e8: 0xc19819a  jal         func_660668
    ctx->pc = 0x6DE3E8u;
    SET_GPR_U32(ctx, 31, 0x6DE3F0u);
    ctx->pc = 0x6DE3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE3E8u;
    // 0x6de3ec: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x660668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x660668u, 0x6DE3E8u, 0x6DE3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE3F0u;
label_6de3f0:
    // 0x6de3f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6de3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6de3f4:
    // 0x6de3f4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE3F4u;
    SET_GPR_U32(ctx, 31, 0x6DE3FCu);
    ctx->pc = 0x6DE3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE3F4u;
    // 0x6de3f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE3F4u, 0x6DE3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE3FCu;
label_6de3fc:
    // 0x6de3fc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6DE3FCu;
    {
        const bool branch_taken_0x6de3fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE3FCu;
        // 0x6de400: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de3fc) {
            ctx->pc = 0x6DE424u;
            goto label_6de424;
        }
    }
    ctx->pc = 0x6DE404u;
    // 0x6de404: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE404u;
    SET_GPR_U32(ctx, 31, 0x6DE40Cu);
    ctx->pc = 0x6DE408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE404u;
    // 0x6de408: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE404u, 0x6DE40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE40Cu;
label_6de40c:
    // 0x6de40c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DE40Cu;
    {
        const bool branch_taken_0x6de40c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE40Cu;
        // 0x6de410: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de40c) {
            ctx->pc = 0x6DE424u;
            goto label_6de424;
        }
    }
    ctx->pc = 0x6DE414u;
    // 0x6de414: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE414u;
    SET_GPR_U32(ctx, 31, 0x6DE41Cu);
    ctx->pc = 0x6DE418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE414u;
    // 0x6de418: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE414u, 0x6DE41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE41Cu;
label_6de41c:
    // 0x6de41c: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x6DE41Cu;
    {
        const bool branch_taken_0x6de41c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6de41c) {
            ctx->pc = 0x6DE420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DE41Cu;
            // 0x6de420: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DE44Cu;
            goto label_6de44c;
        }
    }
    ctx->pc = 0x6DE424u;
label_6de424:
    // 0x6de424: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6de424u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6de428: 0x2e420006  sltiu       $v0, $s2, 0x6
    ctx->pc = 0x6de428u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6de42c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6DE42Cu;
    {
        const bool branch_taken_0x6de42c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DE430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE42Cu;
        // 0x6de430: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de42c) {
            ctx->pc = 0x6DE3E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6de3e8;
        }
    }
    ctx->pc = 0x6DE434u;
    // 0x6de434: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6DE434u;
    {
        const bool branch_taken_0x6de434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE434u;
        // 0x6de438: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de434) {
            ctx->pc = 0x6DE450u;
            goto label_6de450;
        }
    }
    ctx->pc = 0x6DE43Cu;
    // 0x6de43c: 0x0  nop
    ctx->pc = 0x6de43cu;
    // NOP
label_6de440:
    // 0x6de440: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6de440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de444: 0xc19819a  jal         func_660668
    ctx->pc = 0x6DE444u;
    SET_GPR_U32(ctx, 31, 0x6DE44Cu);
    ctx->pc = 0x6DE448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE444u;
    // 0x6de448: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x660668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x660668u, 0x6DE444u, 0x6DE44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE44Cu;
label_6de44c:
    // 0x6de44c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6de44cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6de450:
    // 0x6de450: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE450u;
    SET_GPR_U32(ctx, 31, 0x6DE458u);
    ctx->pc = 0x6DE454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE450u;
    // 0x6de454: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE450u, 0x6DE458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE458u;
label_6de458:
    // 0x6de458: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6DE458u;
    {
        const bool branch_taken_0x6de458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE458u;
        // 0x6de45c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de458) {
            ctx->pc = 0x6DE480u;
            goto label_6de480;
        }
    }
    ctx->pc = 0x6DE460u;
    // 0x6de460: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE460u;
    SET_GPR_U32(ctx, 31, 0x6DE468u);
    ctx->pc = 0x6DE464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE460u;
    // 0x6de464: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE460u, 0x6DE468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE468u;
label_6de468:
    // 0x6de468: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DE468u;
    {
        const bool branch_taken_0x6de468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE468u;
        // 0x6de46c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de468) {
            ctx->pc = 0x6DE480u;
            goto label_6de480;
        }
    }
    ctx->pc = 0x6DE470u;
    // 0x6de470: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE470u;
    SET_GPR_U32(ctx, 31, 0x6DE478u);
    ctx->pc = 0x6DE474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE470u;
    // 0x6de474: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE470u, 0x6DE478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE478u;
label_6de478:
    // 0x6de478: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6DE478u;
    {
        const bool branch_taken_0x6de478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DE47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE478u;
        // 0x6de47c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de478) {
            ctx->pc = 0x6DE494u;
            goto label_6de494;
        }
    }
    ctx->pc = 0x6DE480u;
label_6de480:
    // 0x6de480: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6de480u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de484: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x6de484u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6de488: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x6DE488u;
    {
        const bool branch_taken_0x6de488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DE48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE488u;
        // 0x6de48c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de488) {
            ctx->pc = 0x6DE440u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6de440;
        }
    }
    ctx->pc = 0x6DE490u;
    // 0x6de490: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6de490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6de494:
    // 0x6de494: 0x26e599d0  addiu       $a1, $s7, -0x6630
    ctx->pc = 0x6de494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294941136));
    // 0x6de498: 0x24060041  addiu       $a2, $zero, 0x41
    ctx->pc = 0x6de498u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x6de49c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DE49Cu;
    SET_GPR_U32(ctx, 31, 0x6DE4A4u);
    ctx->pc = 0x6DE4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE49Cu;
    // 0x6de4a0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DE49Cu, 0x6DE4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE4A4u;
label_6de4a4:
    // 0x6de4a4: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x6de4a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de4a8: 0x24150041  addiu       $s5, $zero, 0x41
    ctx->pc = 0x6de4a8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x6de4ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6de4acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6de4b0:
    // 0x6de4b0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6DE4B0u;
    SET_GPR_U32(ctx, 31, 0x6DE4B8u);
    ctx->pc = 0x6DE4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE4B0u;
    // 0x6de4b4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6DE4B0u, 0x6DE4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE4B8u;
label_6de4b8:
    // 0x6de4b8: 0x2a23023  subu        $a2, $s5, $v0
    ctx->pc = 0x6de4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x6de4bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6de4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de4c0: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x6DE4C0u;
    SET_GPR_U32(ctx, 31, 0x6DE4C8u);
    ctx->pc = 0x6DE4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE4C0u;
    // 0x6de4c4: 0x26e599d0  addiu       $a1, $s7, -0x6630 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294941136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x6DE4C0u, 0x6DE4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE4C8u;
label_6de4c8:
    // 0x6de4c8: 0x2e030041  sltiu       $v1, $s0, 0x41
    ctx->pc = 0x6de4c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
    // 0x6de4cc: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6DE4CCu;
    {
        const bool branch_taken_0x6de4cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DE4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE4CCu;
        // 0x6de4d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de4cc) {
            ctx->pc = 0x6DE4B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6de4b0;
        }
    }
    ctx->pc = 0x6DE4D4u;
    // 0x6de4d4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6de4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de4d8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE4D8u;
    SET_GPR_U32(ctx, 31, 0x6DE4E0u);
    ctx->pc = 0x6DE4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE4D8u;
    // 0x6de4dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE4D8u, 0x6DE4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE4E0u;
label_6de4e0:
    // 0x6de4e0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6DE4E0u;
    {
        const bool branch_taken_0x6de4e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DE4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE4E0u;
        // 0x6de4e4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de4e0) {
            ctx->pc = 0x6DE508u;
            goto label_6de508;
        }
    }
    ctx->pc = 0x6DE4E8u;
    // 0x6de4e8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6de4e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de4ec: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6DE4ECu;
    SET_GPR_U32(ctx, 31, 0x6DE4F4u);
    ctx->pc = 0x6DE4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE4ECu;
    // 0x6de4f0: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6DE4ECu, 0x6DE4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE4F4u;
label_6de4f4:
    // 0x6de4f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6de4f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de4f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6de4f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de4fc: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6DE4FCu;
    SET_GPR_U32(ctx, 31, 0x6DE504u);
    ctx->pc = 0x6DE500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE4FCu;
    // 0x6de500: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6DE4FCu, 0x6DE504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE504u;
label_6de504:
    // 0x6de504: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6de504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6de508:
    // 0x6de508: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE508u;
    SET_GPR_U32(ctx, 31, 0x6DE510u);
    ctx->pc = 0x6DE50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE508u;
    // 0x6de50c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE508u, 0x6DE510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE510u;
label_6de510:
    // 0x6de510: 0x14400131  bnez        $v0, . + 4 + (0x131 << 2)
    ctx->pc = 0x6DE510u;
    {
        const bool branch_taken_0x6de510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DE514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE510u;
        // 0x6de514: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de510) {
            ctx->pc = 0x6DE9D8u;
            goto label_6de9d8;
        }
    }
    ctx->pc = 0x6DE518u;
    // 0x6de518: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6de518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de51c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE51Cu;
    SET_GPR_U32(ctx, 31, 0x6DE524u);
    ctx->pc = 0x6DE520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE51Cu;
    // 0x6de520: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE51Cu, 0x6DE524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE524u;
label_6de524:
    // 0x6de524: 0x1440012c  bnez        $v0, . + 4 + (0x12C << 2)
    ctx->pc = 0x6DE524u;
    {
        const bool branch_taken_0x6de524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DE528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE524u;
        // 0x6de528: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de524) {
            ctx->pc = 0x6DE9D8u;
            goto label_6de9d8;
        }
    }
    ctx->pc = 0x6DE52Cu;
    // 0x6de52c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6DE52Cu;
    {
        const bool branch_taken_0x6de52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE52Cu;
        // 0x6de530: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de52c) {
            ctx->pc = 0x6DE548u;
            goto label_6de548;
        }
    }
    ctx->pc = 0x6DE534u;
    // 0x6de534: 0x0  nop
    ctx->pc = 0x6de534u;
    // NOP
label_6de538:
    // 0x6de538: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6de538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de53c: 0xc19819a  jal         func_660668
    ctx->pc = 0x6DE53Cu;
    SET_GPR_U32(ctx, 31, 0x6DE544u);
    ctx->pc = 0x6DE540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE53Cu;
    // 0x6de540: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x660668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x660668u, 0x6DE53Cu, 0x6DE544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE544u;
label_6de544:
    // 0x6de544: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6de544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6de548:
    // 0x6de548: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE548u;
    SET_GPR_U32(ctx, 31, 0x6DE550u);
    ctx->pc = 0x6DE54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE548u;
    // 0x6de54c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE548u, 0x6DE550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE550u;
label_6de550:
    // 0x6de550: 0x14400120  bnez        $v0, . + 4 + (0x120 << 2)
    ctx->pc = 0x6DE550u;
    {
        const bool branch_taken_0x6de550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DE554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE550u;
        // 0x6de554: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de550) {
            ctx->pc = 0x6DE9D4u;
            goto label_6de9d4;
        }
    }
    ctx->pc = 0x6DE558u;
    // 0x6de558: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x6de558u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6de55c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6DE55Cu;
    {
        const bool branch_taken_0x6de55c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DE560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE55Cu;
        // 0x6de560: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de55c) {
            ctx->pc = 0x6DE538u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6de538;
        }
    }
    ctx->pc = 0x6DE564u;
    // 0x6de564: 0x1000011c  b           . + 4 + (0x11C << 2)
    ctx->pc = 0x6DE564u;
    {
        const bool branch_taken_0x6de564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE564u;
        // 0x6de568: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de564) {
            ctx->pc = 0x6DE9D8u;
            goto label_6de9d8;
        }
    }
    ctx->pc = 0x6DE56Cu;
label_6de56c:
    // 0x6de56c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6de56cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de570: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6de570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de574: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DE574u;
    SET_GPR_U32(ctx, 31, 0x6DE57Cu);
    ctx->pc = 0x6DE578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE574u;
    // 0x6de578: 0x24060041  addiu       $a2, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DE574u, 0x6DE57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE57Cu;
label_6de57c:
    // 0x6de57c: 0x26550001  addiu       $s5, $s2, 0x1
    ctx->pc = 0x6de57cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6de580: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x6de580u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x6de584: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6de584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de588: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6de588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de58c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DE58Cu;
    SET_GPR_U32(ctx, 31, 0x6DE594u);
    ctx->pc = 0x6DE590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE58Cu;
    // 0x6de590: 0x24060041  addiu       $a2, $zero, 0x41 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DE58Cu, 0x6DE594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE594u;
label_6de594:
    // 0x6de594: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x6de594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6de598: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6de598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de59c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6de59cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de5a0: 0xc1986f0  jal         func_661BC0
    ctx->pc = 0x6DE5A0u;
    SET_GPR_U32(ctx, 31, 0x6DE5A8u);
    ctx->pc = 0x6DE5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE5A0u;
    // 0x6de5a4: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x661BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x661BC0u, 0x6DE5A0u, 0x6DE5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE5A8u;
label_6de5a8:
    // 0x6de5a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6DE5A8u;
    {
        const bool branch_taken_0x6de5a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE5A8u;
        // 0x6de5ac: 0x3c170091  lui         $s7, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de5a8) {
            ctx->pc = 0x6DE5C0u;
            goto label_6de5c0;
        }
    }
    ctx->pc = 0x6DE5B0u;
label_6de5b0:
    // 0x6de5b0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6de5b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de5b4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6de5b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de5b8: 0xc1986f0  jal         func_661BC0
    ctx->pc = 0x6DE5B8u;
    SET_GPR_U32(ctx, 31, 0x6DE5C0u);
    ctx->pc = 0x6DE5BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE5B8u;
    // 0x6de5bc: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x661BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x661BC0u, 0x6DE5B8u, 0x6DE5C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE5C0u;
label_6de5c0:
    // 0x6de5c0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6de5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de5c4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE5C4u;
    SET_GPR_U32(ctx, 31, 0x6DE5CCu);
    ctx->pc = 0x6DE5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE5C4u;
    // 0x6de5c8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE5C4u, 0x6DE5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE5CCu;
label_6de5cc:
    // 0x6de5cc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DE5CCu;
    {
        const bool branch_taken_0x6de5cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE5CCu;
        // 0x6de5d0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de5cc) {
            ctx->pc = 0x6DE5E4u;
            goto label_6de5e4;
        }
    }
    ctx->pc = 0x6DE5D4u;
    // 0x6de5d4: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE5D4u;
    SET_GPR_U32(ctx, 31, 0x6DE5DCu);
    ctx->pc = 0x6DE5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE5D4u;
    // 0x6de5d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE5D4u, 0x6DE5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE5DCu;
label_6de5dc:
    // 0x6de5dc: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x6DE5DCu;
    {
        const bool branch_taken_0x6de5dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6de5dc) {
            ctx->pc = 0x6DE5E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DE5DCu;
            // 0x6de5e0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DE614u;
            goto label_6de614;
        }
    }
    ctx->pc = 0x6DE5E4u;
label_6de5e4:
    // 0x6de5e4: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6de5e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6de5e8: 0x2e420006  sltiu       $v0, $s2, 0x6
    ctx->pc = 0x6de5e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6de5ec: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x6DE5ECu;
    {
        const bool branch_taken_0x6de5ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DE5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE5ECu;
        // 0x6de5f0: 0x8fa400b0  lw          $a0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de5ec) {
            ctx->pc = 0x6DE5B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6de5b0;
        }
    }
    ctx->pc = 0x6DE5F4u;
    // 0x6de5f4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6DE5F4u;
    {
        const bool branch_taken_0x6de5f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE5F4u;
        // 0x6de5f8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de5f4) {
            ctx->pc = 0x6DE614u;
            goto label_6de614;
        }
    }
    ctx->pc = 0x6DE5FCu;
    // 0x6de5fc: 0x0  nop
    ctx->pc = 0x6de5fcu;
    // NOP
label_6de600:
    // 0x6de600: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6de600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de604: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6de604u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de608: 0xc1986f0  jal         func_661BC0
    ctx->pc = 0x6DE608u;
    SET_GPR_U32(ctx, 31, 0x6DE610u);
    ctx->pc = 0x6DE60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE608u;
    // 0x6de60c: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x661BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x661BC0u, 0x6DE608u, 0x6DE610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE610u;
label_6de610:
    // 0x6de610: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6de610u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_6de614:
    // 0x6de614: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6de614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de618: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE618u;
    SET_GPR_U32(ctx, 31, 0x6DE620u);
    ctx->pc = 0x6DE61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE618u;
    // 0x6de61c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE618u, 0x6DE620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE620u;
label_6de620:
    // 0x6de620: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DE620u;
    {
        const bool branch_taken_0x6de620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE620u;
        // 0x6de624: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de620) {
            ctx->pc = 0x6DE638u;
            goto label_6de638;
        }
    }
    ctx->pc = 0x6DE628u;
    // 0x6de628: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE628u;
    SET_GPR_U32(ctx, 31, 0x6DE630u);
    ctx->pc = 0x6DE62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE628u;
    // 0x6de62c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE628u, 0x6DE630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE630u;
label_6de630:
    // 0x6de630: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DE630u;
    {
        const bool branch_taken_0x6de630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6de630) {
            ctx->pc = 0x6DE634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DE630u;
            // 0x6de634: 0x2a0902d  daddu       $s2, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DE648u;
            goto label_6de648;
        }
    }
    ctx->pc = 0x6DE638u;
label_6de638:
    // 0x6de638: 0x2e420006  sltiu       $v0, $s2, 0x6
    ctx->pc = 0x6de638u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6de63c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x6DE63Cu;
    {
        const bool branch_taken_0x6de63c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DE640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE63Cu;
        // 0x6de640: 0x8fa400b0  lw          $a0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de63c) {
            ctx->pc = 0x6DE600u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6de600;
        }
    }
    ctx->pc = 0x6DE644u;
    // 0x6de644: 0x2a0902d  daddu       $s2, $s5, $zero
    ctx->pc = 0x6de644u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_6de648:
    // 0x6de648: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x6de648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6de64c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6de64cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de650: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6de650u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de654: 0xc1986f0  jal         func_661BC0
    ctx->pc = 0x6DE654u;
    SET_GPR_U32(ctx, 31, 0x6DE65Cu);
    ctx->pc = 0x6DE658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE654u;
    // 0x6de658: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x661BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x661BC0u, 0x6DE654u, 0x6DE65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE65Cu;
label_6de65c:
    // 0x6de65c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6DE65Cu;
    {
        const bool branch_taken_0x6de65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE65Cu;
        // 0x6de660: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de65c) {
            ctx->pc = 0x6DE67Cu;
            goto label_6de67c;
        }
    }
    ctx->pc = 0x6DE664u;
    // 0x6de664: 0x0  nop
    ctx->pc = 0x6de664u;
    // NOP
label_6de668:
    // 0x6de668: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6de668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de66c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6de66cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de670: 0xc1986f0  jal         func_661BC0
    ctx->pc = 0x6DE670u;
    SET_GPR_U32(ctx, 31, 0x6DE678u);
    ctx->pc = 0x6DE674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE670u;
    // 0x6de674: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x661BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x661BC0u, 0x6DE670u, 0x6DE678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE678u;
label_6de678:
    // 0x6de678: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6de678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6de67c:
    // 0x6de67c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE67Cu;
    SET_GPR_U32(ctx, 31, 0x6DE684u);
    ctx->pc = 0x6DE680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE67Cu;
    // 0x6de680: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE67Cu, 0x6DE684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE684u;
label_6de684:
    // 0x6de684: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6DE684u;
    {
        const bool branch_taken_0x6de684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE684u;
        // 0x6de688: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de684) {
            ctx->pc = 0x6DE6ACu;
            goto label_6de6ac;
        }
    }
    ctx->pc = 0x6DE68Cu;
    // 0x6de68c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE68Cu;
    SET_GPR_U32(ctx, 31, 0x6DE694u);
    ctx->pc = 0x6DE690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE68Cu;
    // 0x6de690: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE68Cu, 0x6DE694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE694u;
label_6de694:
    // 0x6de694: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DE694u;
    {
        const bool branch_taken_0x6de694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE694u;
        // 0x6de698: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de694) {
            ctx->pc = 0x6DE6ACu;
            goto label_6de6ac;
        }
    }
    ctx->pc = 0x6DE69Cu;
    // 0x6de69c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE69Cu;
    SET_GPR_U32(ctx, 31, 0x6DE6A4u);
    ctx->pc = 0x6DE6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE69Cu;
    // 0x6de6a0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE69Cu, 0x6DE6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE6A4u;
label_6de6a4:
    // 0x6de6a4: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x6DE6A4u;
    {
        const bool branch_taken_0x6de6a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6de6a4) {
            ctx->pc = 0x6DE6A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DE6A4u;
            // 0x6de6a8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DE6DCu;
            goto label_6de6dc;
        }
    }
    ctx->pc = 0x6DE6ACu;
label_6de6ac:
    // 0x6de6ac: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6de6acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6de6b0: 0x2e420006  sltiu       $v0, $s2, 0x6
    ctx->pc = 0x6de6b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6de6b4: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x6DE6B4u;
    {
        const bool branch_taken_0x6de6b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DE6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE6B4u;
        // 0x6de6b8: 0x8fa400b0  lw          $a0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de6b4) {
            ctx->pc = 0x6DE668u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6de668;
        }
    }
    ctx->pc = 0x6DE6BCu;
    // 0x6de6bc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6DE6BCu;
    {
        const bool branch_taken_0x6de6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE6BCu;
        // 0x6de6c0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de6bc) {
            ctx->pc = 0x6DE6DCu;
            goto label_6de6dc;
        }
    }
    ctx->pc = 0x6DE6C4u;
    // 0x6de6c4: 0x0  nop
    ctx->pc = 0x6de6c4u;
    // NOP
label_6de6c8:
    // 0x6de6c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6de6c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de6cc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6de6ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de6d0: 0xc1986f0  jal         func_661BC0
    ctx->pc = 0x6DE6D0u;
    SET_GPR_U32(ctx, 31, 0x6DE6D8u);
    ctx->pc = 0x6DE6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE6D0u;
    // 0x6de6d4: 0x3c0382d  daddu       $a3, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x661BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x661BC0u, 0x6DE6D0u, 0x6DE6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE6D8u;
label_6de6d8:
    // 0x6de6d8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6de6d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_6de6dc:
    // 0x6de6dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6de6dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de6e0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE6E0u;
    SET_GPR_U32(ctx, 31, 0x6DE6E8u);
    ctx->pc = 0x6DE6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE6E0u;
    // 0x6de6e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE6E0u, 0x6DE6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE6E8u;
label_6de6e8:
    // 0x6de6e8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6DE6E8u;
    {
        const bool branch_taken_0x6de6e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE6E8u;
        // 0x6de6ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de6e8) {
            ctx->pc = 0x6DE710u;
            goto label_6de710;
        }
    }
    ctx->pc = 0x6DE6F0u;
    // 0x6de6f0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE6F0u;
    SET_GPR_U32(ctx, 31, 0x6DE6F8u);
    ctx->pc = 0x6DE6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE6F0u;
    // 0x6de6f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE6F0u, 0x6DE6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE6F8u;
label_6de6f8:
    // 0x6de6f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DE6F8u;
    {
        const bool branch_taken_0x6de6f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE6F8u;
        // 0x6de6fc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de6f8) {
            ctx->pc = 0x6DE710u;
            goto label_6de710;
        }
    }
    ctx->pc = 0x6DE700u;
    // 0x6de700: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE700u;
    SET_GPR_U32(ctx, 31, 0x6DE708u);
    ctx->pc = 0x6DE704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE700u;
    // 0x6de704: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE700u, 0x6DE708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE708u;
label_6de708:
    // 0x6de708: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DE708u;
    {
        const bool branch_taken_0x6de708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DE70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE708u;
        // 0x6de70c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de708) {
            ctx->pc = 0x6DE720u;
            goto label_6de720;
        }
    }
    ctx->pc = 0x6DE710u;
label_6de710:
    // 0x6de710: 0x2e420006  sltiu       $v0, $s2, 0x6
    ctx->pc = 0x6de710u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6de714: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x6DE714u;
    {
        const bool branch_taken_0x6de714 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DE718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE714u;
        // 0x6de718: 0x8fa400b0  lw          $a0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de714) {
            ctx->pc = 0x6DE6C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6de6c8;
        }
    }
    ctx->pc = 0x6DE71Cu;
    // 0x6de71c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6de71cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6de720:
    // 0x6de720: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE720u;
    SET_GPR_U32(ctx, 31, 0x6DE728u);
    ctx->pc = 0x6DE724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE720u;
    // 0x6de724: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE720u, 0x6DE728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE728u;
label_6de728:
    // 0x6de728: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6DE728u;
    {
        const bool branch_taken_0x6de728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE728u;
        // 0x6de72c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de728) {
            ctx->pc = 0x6DE758u;
            goto label_6de758;
        }
    }
    ctx->pc = 0x6DE730u;
    // 0x6de730: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6de730u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de734: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE734u;
    SET_GPR_U32(ctx, 31, 0x6DE73Cu);
    ctx->pc = 0x6DE738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE734u;
    // 0x6de738: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE734u, 0x6DE73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE73Cu;
label_6de73c:
    // 0x6de73c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DE73Cu;
    {
        const bool branch_taken_0x6de73c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE73Cu;
        // 0x6de740: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de73c) {
            ctx->pc = 0x6DE754u;
            goto label_6de754;
        }
    }
    ctx->pc = 0x6DE744u;
    // 0x6de744: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE744u;
    SET_GPR_U32(ctx, 31, 0x6DE74Cu);
    ctx->pc = 0x6DE748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE744u;
    // 0x6de748: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE744u, 0x6DE74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE74Cu;
label_6de74c:
    // 0x6de74c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6DE74Cu;
    {
        const bool branch_taken_0x6de74c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DE750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE74Cu;
        // 0x6de750: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de74c) {
            ctx->pc = 0x6DE770u;
            goto label_6de770;
        }
    }
    ctx->pc = 0x6DE754u;
label_6de754:
    // 0x6de754: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6de754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6de758:
    // 0x6de758: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6de758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de75c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6DE75Cu;
    SET_GPR_U32(ctx, 31, 0x6DE764u);
    ctx->pc = 0x6DE760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE75Cu;
    // 0x6de760: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6DE75Cu, 0x6DE764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE764u;
label_6de764:
    // 0x6de764: 0xc198c18  jal         func_663060
    ctx->pc = 0x6DE764u;
    SET_GPR_U32(ctx, 31, 0x6DE76Cu);
    ctx->pc = 0x663060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663060u, 0x6DE764u, 0x6DE76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE76Cu;
label_6de76c:
    // 0x6de76c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6de76cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6de770:
    // 0x6de770: 0x26e599d0  addiu       $a1, $s7, -0x6630
    ctx->pc = 0x6de770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294941136));
    // 0x6de774: 0x24060041  addiu       $a2, $zero, 0x41
    ctx->pc = 0x6de774u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x6de778: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DE778u;
    SET_GPR_U32(ctx, 31, 0x6DE780u);
    ctx->pc = 0x6DE77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE778u;
    // 0x6de77c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DE778u, 0x6DE780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE780u;
label_6de780:
    // 0x6de780: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x6de780u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de784: 0x24150041  addiu       $s5, $zero, 0x41
    ctx->pc = 0x6de784u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x6de788: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6de788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de78c: 0x0  nop
    ctx->pc = 0x6de78cu;
    // NOP
label_6de790:
    // 0x6de790: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6DE790u;
    SET_GPR_U32(ctx, 31, 0x6DE798u);
    ctx->pc = 0x6DE794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE790u;
    // 0x6de794: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6DE790u, 0x6DE798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE798u;
label_6de798:
    // 0x6de798: 0x2a23023  subu        $a2, $s5, $v0
    ctx->pc = 0x6de798u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x6de79c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6de79cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de7a0: 0xc1eb90a  jal         func_7AE428
    ctx->pc = 0x6DE7A0u;
    SET_GPR_U32(ctx, 31, 0x6DE7A8u);
    ctx->pc = 0x6DE7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE7A0u;
    // 0x6de7a4: 0x26e599d0  addiu       $a1, $s7, -0x6630 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294941136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE428u, 0x6DE7A0u, 0x6DE7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE7A8u;
label_6de7a8:
    // 0x6de7a8: 0x2e030041  sltiu       $v1, $s0, 0x41
    ctx->pc = 0x6de7a8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
    // 0x6de7ac: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6DE7ACu;
    {
        const bool branch_taken_0x6de7ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DE7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE7ACu;
        // 0x6de7b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de7ac) {
            ctx->pc = 0x6DE790u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6de790;
        }
    }
    ctx->pc = 0x6DE7B4u;
    // 0x6de7b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6de7b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de7b8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE7B8u;
    SET_GPR_U32(ctx, 31, 0x6DE7C0u);
    ctx->pc = 0x6DE7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE7B8u;
    // 0x6de7bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE7B8u, 0x6DE7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE7C0u;
label_6de7c0:
    // 0x6de7c0: 0x1440009b  bnez        $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x6DE7C0u;
    {
        const bool branch_taken_0x6de7c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DE7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE7C0u;
        // 0x6de7c4: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de7c0) {
            ctx->pc = 0x6DEA30u;
            goto label_6dea30;
        }
    }
    ctx->pc = 0x6DE7C8u;
    // 0x6de7c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6de7c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de7cc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6de7ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de7d0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DE7D0u;
    SET_GPR_U32(ctx, 31, 0x6DE7D8u);
    ctx->pc = 0x6DE7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE7D0u;
    // 0x6de7d4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DE7D0u, 0x6DE7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE7D8u;
label_6de7d8:
    // 0x6de7d8: 0x10000085  b           . + 4 + (0x85 << 2)
    ctx->pc = 0x6DE7D8u;
    {
        const bool branch_taken_0x6de7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE7D8u;
        // 0x6de7dc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de7d8) {
            ctx->pc = 0x6DE9F0u;
            goto label_6de9f0;
        }
    }
    ctx->pc = 0x6DE7E0u;
label_6de7e0:
    // 0x6de7e0: 0x242001b  divu        $zero, $s2, $v0
    ctx->pc = 0x6de7e0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,18); } }
    // 0x6de7e4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DE7E4u;
    {
        const bool branch_taken_0x6de7e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6de7e4) {
            ctx->pc = 0x6DE7E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DE7E4u;
            // 0x6de7e8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DE7ECu;
            goto label_6de7ec;
        }
    }
    ctx->pc = 0x6DE7ECu;
label_6de7ec:
    // 0x6de7ec: 0x2010  mfhi        $a0
    ctx->pc = 0x6de7ecu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x6de7f0: 0x2c830006  sltiu       $v1, $a0, 0x6
    ctx->pc = 0x6de7f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6de7f4: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x6DE7F4u;
    {
        const bool branch_taken_0x6de7f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE7F4u;
        // 0x6de7f8: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de7f4) {
            ctx->pc = 0x6DE884u;
            goto label_6de884;
        }
    }
    ctx->pc = 0x6DE7FCu;
    // 0x6de7fc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6de7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6de800: 0x2442bd40  addiu       $v0, $v0, -0x42C0
    ctx->pc = 0x6de800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950208));
    // 0x6de804: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6de804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6de808: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6de808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6de80c: 0x800008  jr          $a0
    ctx->pc = 0x6DE80Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6DE814u: goto label_6de814;
            case 0x6DE824u: goto label_6de824;
            case 0x6DE834u: goto label_6de834;
            case 0x6DE844u: goto label_6de844;
            case 0x6DE854u: goto label_6de854;
            case 0x6DE870u: goto label_6de870;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DE80Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6DE814u;
label_6de814:
    // 0x6de814: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6de814u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6de818: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6de818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de81c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6DE81Cu;
    {
        const bool branch_taken_0x6de81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE81Cu;
        // 0x6de820: 0x24a59a70  addiu       $a1, $a1, -0x6590 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de81c) {
            ctx->pc = 0x6DE860u;
            goto label_6de860;
        }
    }
    ctx->pc = 0x6DE824u;
label_6de824:
    // 0x6de824: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6de824u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6de828: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6de828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de82c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6DE82Cu;
    {
        const bool branch_taken_0x6de82c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE82Cu;
        // 0x6de830: 0x24a59a78  addiu       $a1, $a1, -0x6588 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de82c) {
            ctx->pc = 0x6DE860u;
            goto label_6de860;
        }
    }
    ctx->pc = 0x6DE834u;
label_6de834:
    // 0x6de834: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6de834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6de838: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6de838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de83c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6DE83Cu;
    {
        const bool branch_taken_0x6de83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE83Cu;
        // 0x6de840: 0x24a5bd30  addiu       $a1, $a1, -0x42D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de83c) {
            ctx->pc = 0x6DE860u;
            goto label_6de860;
        }
    }
    ctx->pc = 0x6DE844u;
label_6de844:
    // 0x6de844: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6de844u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6de848: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6de848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de84c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6DE84Cu;
    {
        const bool branch_taken_0x6de84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE84Cu;
        // 0x6de850: 0x24a59a80  addiu       $a1, $a1, -0x6580 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941312));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de84c) {
            ctx->pc = 0x6DE860u;
            goto label_6de860;
        }
    }
    ctx->pc = 0x6DE854u;
label_6de854:
    // 0x6de854: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6de854u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6de858: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6de858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de85c: 0x24a59a88  addiu       $a1, $a1, -0x6578
    ctx->pc = 0x6de85cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941320));
label_6de860:
    // 0x6de860: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DE860u;
    SET_GPR_U32(ctx, 31, 0x6DE868u);
    ctx->pc = 0x6DE864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE860u;
    // 0x6de864: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DE860u, 0x6DE868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE868u;
label_6de868:
    // 0x6de868: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6DE868u;
    {
        const bool branch_taken_0x6de868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6de868) {
            ctx->pc = 0x6DE884u;
            goto label_6de884;
        }
    }
    ctx->pc = 0x6DE870u;
label_6de870:
    // 0x6de870: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6de870u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6de874: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6de874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de878: 0x24a59a90  addiu       $a1, $a1, -0x6570
    ctx->pc = 0x6de878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941328));
    // 0x6de87c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DE87Cu;
    SET_GPR_U32(ctx, 31, 0x6DE884u);
    ctx->pc = 0x6DE880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE87Cu;
    // 0x6de880: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DE87Cu, 0x6DE884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE884u;
label_6de884:
    // 0x6de884: 0x16a0001b  bnez        $s5, . + 4 + (0x1B << 2)
    ctx->pc = 0x6DE884u;
    {
        const bool branch_taken_0x6de884 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DE888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE884u;
        // 0x6de888: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de884) {
            ctx->pc = 0x6DE8F4u;
            goto label_6de8f4;
        }
    }
    ctx->pc = 0x6DE88Cu;
    // 0x6de88c: 0x242001b  divu        $zero, $s2, $v0
    ctx->pc = 0x6de88cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,18); } }
    // 0x6de890: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DE890u;
    {
        const bool branch_taken_0x6de890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6de890) {
            ctx->pc = 0x6DE894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DE890u;
            // 0x6de894: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DE898u;
            goto label_6de898;
        }
    }
    ctx->pc = 0x6DE898u;
label_6de898:
    // 0x6de898: 0x8010  mfhi        $s0
    ctx->pc = 0x6de898u;
    SET_GPR_U64(ctx, 16, ctx->hi);
    // 0x6de89c: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x6DE89Cu;
    SET_GPR_U32(ctx, 31, 0x6DE8A4u);
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x6DE89Cu, 0x6DE8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE8A4u;
label_6de8a4:
    // 0x6de8a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6de8a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de8a8: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x6de8a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de8ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6de8acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de8b0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x6de8b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de8b4: 0xc1983b8  jal         func_660EE0
    ctx->pc = 0x6DE8B4u;
    SET_GPR_U32(ctx, 31, 0x6DE8BCu);
    ctx->pc = 0x6DE8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE8B4u;
    // 0x6de8b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x660EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x660EE0u, 0x6DE8B4u, 0x6DE8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE8BCu;
label_6de8bc:
    // 0x6de8bc: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6de8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6de8c0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DE8C0u;
    {
        const bool branch_taken_0x6de8c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6de8c0) {
            ctx->pc = 0x6DE8C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DE8C0u;
            // 0x6de8c4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DE8C8u;
            goto label_6de8c8;
        }
    }
    ctx->pc = 0x6DE8C8u;
label_6de8c8:
    // 0x6de8c8: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x6DE8C8u;
    SET_GPR_U32(ctx, 31, 0x6DE8D0u);
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x6DE8C8u, 0x6DE8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE8D0u;
label_6de8d0:
    // 0x6de8d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6de8d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de8d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6de8d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6de8d8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6de8d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de8dc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6de8dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de8e0: 0xc1983b8  jal         func_660EE0
    ctx->pc = 0x6DE8E0u;
    SET_GPR_U32(ctx, 31, 0x6DE8E8u);
    ctx->pc = 0x6DE8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE8E0u;
    // 0x6de8e4: 0x3c0402d  daddu       $t0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x660EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x660EE0u, 0x6DE8E0u, 0x6DE8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE8E8u;
label_6de8e8:
    // 0x6de8e8: 0x26840002  addiu       $a0, $s4, 0x2
    ctx->pc = 0x6de8e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
    // 0x6de8ec: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x6DE8ECu;
    {
        const bool branch_taken_0x6de8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE8ECu;
        // 0x6de8f0: 0x26650002  addiu       $a1, $s3, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de8ec) {
            ctx->pc = 0x6DE9DCu;
            goto label_6de9dc;
        }
    }
    ctx->pc = 0x6DE8F4u;
label_6de8f4:
    // 0x6de8f4: 0x8fb000b0  lw          $s0, 0xB0($sp)
    ctx->pc = 0x6de8f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6de8f8: 0x242001b  divu        $zero, $s2, $v0
    ctx->pc = 0x6de8f8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 18) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,18); } }
    // 0x6de8fc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DE8FCu;
    {
        const bool branch_taken_0x6de8fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6de8fc) {
            ctx->pc = 0x6DE900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DE8FCu;
            // 0x6de900: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DE904u;
            goto label_6de904;
        }
    }
    ctx->pc = 0x6DE904u;
label_6de904:
    // 0x6de904: 0x8810  mfhi        $s1
    ctx->pc = 0x6de904u;
    SET_GPR_U64(ctx, 17, ctx->hi);
    // 0x6de908: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x6DE908u;
    SET_GPR_U32(ctx, 31, 0x6DE910u);
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x6DE908u, 0x6DE910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE910u;
label_6de910:
    // 0x6de910: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6de910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de914: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6de914u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de918: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x6de918u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de91c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6de91cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de920: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x6de920u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de924: 0xc19896a  jal         func_6625A8
    ctx->pc = 0x6DE924u;
    SET_GPR_U32(ctx, 31, 0x6DE92Cu);
    ctx->pc = 0x6DE928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE924u;
    // 0x6de928: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6625A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6625A8u, 0x6DE924u, 0x6DE92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE92Cu;
label_6de92c:
    // 0x6de92c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6de92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6de930: 0x8fb000b0  lw          $s0, 0xB0($sp)
    ctx->pc = 0x6de930u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6de934: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DE934u;
    {
        const bool branch_taken_0x6de934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6de934) {
            ctx->pc = 0x6DE938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DE934u;
            // 0x6de938: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DE93Cu;
            goto label_6de93c;
        }
    }
    ctx->pc = 0x6DE93Cu;
label_6de93c:
    // 0x6de93c: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x6DE93Cu;
    SET_GPR_U32(ctx, 31, 0x6DE944u);
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x6DE93Cu, 0x6DE944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE944u;
label_6de944:
    // 0x6de944: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6de944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de948: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6de948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de94c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6de94cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de950: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6de950u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6de954: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x6de954u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de958: 0xc19896a  jal         func_6625A8
    ctx->pc = 0x6DE958u;
    SET_GPR_U32(ctx, 31, 0x6DE960u);
    ctx->pc = 0x6DE95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE958u;
    // 0x6de95c: 0x3c0482d  daddu       $t1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6625A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6625A8u, 0x6DE958u, 0x6DE960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE960u;
label_6de960:
    // 0x6de960: 0x26840002  addiu       $a0, $s4, 0x2
    ctx->pc = 0x6de960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
    // 0x6de964: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x6DE964u;
    {
        const bool branch_taken_0x6de964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DE968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE964u;
        // 0x6de968: 0x26650002  addiu       $a1, $s3, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de964) {
            ctx->pc = 0x6DE9DCu;
            goto label_6de9dc;
        }
    }
    ctx->pc = 0x6DE96Cu;
label_6de96c:
    // 0x6de96c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6de96cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de970: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6DE970u;
    SET_GPR_U32(ctx, 31, 0x6DE978u);
    ctx->pc = 0x6DE974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE970u;
    // 0x6de974: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6DE970u, 0x6DE978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE978u;
label_6de978:
    // 0x6de978: 0x8fa500b0  lw          $a1, 0xB0($sp)
    ctx->pc = 0x6de978u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6de97c: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x6de97cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de980: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6de980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de984: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6de984u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de988: 0xc197e2c  jal         func_65F8B0
    ctx->pc = 0x6DE988u;
    SET_GPR_U32(ctx, 31, 0x6DE990u);
    ctx->pc = 0x6DE98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE988u;
    // 0x6de98c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F8B0u, 0x6DE988u, 0x6DE990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE990u;
label_6de990:
    // 0x6de990: 0x8fa500b0  lw          $a1, 0xB0($sp)
    ctx->pc = 0x6de990u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6de994: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6de994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de998: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6de998u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de99c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6de99cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de9a0: 0xc197e2c  jal         func_65F8B0
    ctx->pc = 0x6DE9A0u;
    SET_GPR_U32(ctx, 31, 0x6DE9A8u);
    ctx->pc = 0x6DE9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE9A0u;
    // 0x6de9a4: 0x3c0402d  daddu       $t0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F8B0u, 0x6DE9A0u, 0x6DE9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE9A8u;
label_6de9a8:
    // 0x6de9a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6de9a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de9ac: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE9ACu;
    SET_GPR_U32(ctx, 31, 0x6DE9B4u);
    ctx->pc = 0x6DE9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE9ACu;
    // 0x6de9b0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE9ACu, 0x6DE9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE9B4u;
label_6de9b4:
    // 0x6de9b4: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6DE9B4u;
    {
        const bool branch_taken_0x6de9b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DE9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE9B4u;
        // 0x6de9b8: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de9b4) {
            ctx->pc = 0x6DEA30u;
            goto label_6dea30;
        }
    }
    ctx->pc = 0x6DE9BCu;
    // 0x6de9bc: 0x8fa500b0  lw          $a1, 0xB0($sp)
    ctx->pc = 0x6de9bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6de9c0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6de9c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de9c4: 0x26460001  addiu       $a2, $s2, 0x1
    ctx->pc = 0x6de9c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6de9c8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6de9c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de9cc: 0xc197e2c  jal         func_65F8B0
    ctx->pc = 0x6DE9CCu;
    SET_GPR_U32(ctx, 31, 0x6DE9D4u);
    ctx->pc = 0x6DE9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE9CCu;
    // 0x6de9d0: 0x3c0402d  daddu       $t0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F8B0u, 0x6DE9CCu, 0x6DE9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE9D4u;
label_6de9d4:
    // 0x6de9d4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6de9d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6de9d8:
    // 0x6de9d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6de9d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6de9dc:
    // 0x6de9dc: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6DE9DCu;
    SET_GPR_U32(ctx, 31, 0x6DE9E4u);
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6DE9DCu, 0x6DE9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE9E4u;
label_6de9e4:
    // 0x6de9e4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6DE9E4u;
    {
        const bool branch_taken_0x6de9e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DE9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE9E4u;
        // 0x6de9e8: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de9e4) {
            ctx->pc = 0x6DEA30u;
            goto label_6dea30;
        }
    }
    ctx->pc = 0x6DE9ECu;
    // 0x6de9ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6de9ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6de9f0:
    // 0x6de9f0: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x6de9f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6de9f4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6DE9F4u;
    SET_GPR_U32(ctx, 31, 0x6DE9FCu);
    ctx->pc = 0x6DE9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DE9F4u;
    // 0x6de9f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6DE9F4u, 0x6DE9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DE9FCu;
label_6de9fc:
    // 0x6de9fc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6DE9FCu;
    {
        const bool branch_taken_0x6de9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DEA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DE9FCu;
        // 0x6dea00: 0x8fa200b0  lw          $v0, 0xB0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6de9fc) {
            ctx->pc = 0x6DEA30u;
            goto label_6dea30;
        }
    }
    ctx->pc = 0x6DEA04u;
label_6dea04:
    // 0x6dea04: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6DEA04u;
    SET_GPR_U32(ctx, 31, 0x6DEA0Cu);
    ctx->pc = 0x6DEA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DEA04u;
    // 0x6dea08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6DEA04u, 0x6DEA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DEA0Cu;
label_6dea0c:
    // 0x6dea0c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6dea0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dea10: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6dea10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dea14: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6DEA14u;
    SET_GPR_U32(ctx, 31, 0x6DEA1Cu);
    ctx->pc = 0x6DEA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DEA14u;
    // 0x6dea18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6DEA14u, 0x6DEA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DEA1Cu;
label_6dea1c:
    // 0x6dea1c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6dea1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dea20: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x6dea20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dea24: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6DEA24u;
    SET_GPR_U32(ctx, 31, 0x6DEA2Cu);
    ctx->pc = 0x6DEA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DEA24u;
    // 0x6dea28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6DEA24u, 0x6DEA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DEA2Cu;
label_6dea2c:
    // 0x6dea2c: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x6dea2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
label_6dea30:
    // 0x6dea30: 0x8fa30168  lw          $v1, 0x168($sp)
    ctx->pc = 0x6dea30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x6dea34: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x6dea34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x6dea38: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x6dea38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x6dea3c: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x6dea3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6dea40: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x6dea40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6dea44: 0x7bb40110  lq          $s4, 0x110($sp)
    ctx->pc = 0x6dea44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6dea48: 0x7bb50100  lq          $s5, 0x100($sp)
    ctx->pc = 0x6dea48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6dea4c: 0x7bb600f0  lq          $s6, 0xF0($sp)
    ctx->pc = 0x6dea4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6dea50: 0x7bb700e0  lq          $s7, 0xE0($sp)
    ctx->pc = 0x6dea50u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6dea54: 0x7bbe00d0  lq          $fp, 0xD0($sp)
    ctx->pc = 0x6dea54u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6dea58: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x6dea58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6dea5c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x6dea5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x6dea60: 0x3e00008  jr          $ra
    ctx->pc = 0x6DEA60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DEA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEA60u;
        // 0x6dea64: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DEA60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DEA68u;
}
