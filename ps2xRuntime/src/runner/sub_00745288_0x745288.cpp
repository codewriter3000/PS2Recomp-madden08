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

// Function: sub_00745288
// Address: 0x745288 - 0x7453e8
void sub_00745288_0x745288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00745288_0x745288");
#endif

    switch (ctx->pc) {
        case 0x745288u: goto label_745288;
        case 0x74528cu: goto label_74528c;
        case 0x745290u: goto label_745290;
        case 0x745294u: goto label_745294;
        case 0x745298u: goto label_745298;
        case 0x74529cu: goto label_74529c;
        case 0x7452a0u: goto label_7452a0;
        case 0x7452a4u: goto label_7452a4;
        case 0x7452a8u: goto label_7452a8;
        case 0x7452acu: goto label_7452ac;
        case 0x7452b0u: goto label_7452b0;
        case 0x7452b4u: goto label_7452b4;
        case 0x7452b8u: goto label_7452b8;
        case 0x7452bcu: goto label_7452bc;
        case 0x7452c0u: goto label_7452c0;
        case 0x7452c4u: goto label_7452c4;
        case 0x7452c8u: goto label_7452c8;
        case 0x7452ccu: goto label_7452cc;
        case 0x7452d0u: goto label_7452d0;
        case 0x7452d4u: goto label_7452d4;
        case 0x7452d8u: goto label_7452d8;
        case 0x7452dcu: goto label_7452dc;
        case 0x7452e0u: goto label_7452e0;
        case 0x7452e4u: goto label_7452e4;
        case 0x7452e8u: goto label_7452e8;
        case 0x7452ecu: goto label_7452ec;
        case 0x7452f0u: goto label_7452f0;
        case 0x7452f4u: goto label_7452f4;
        case 0x7452f8u: goto label_7452f8;
        case 0x7452fcu: goto label_7452fc;
        case 0x745300u: goto label_745300;
        case 0x745304u: goto label_745304;
        case 0x745308u: goto label_745308;
        case 0x74530cu: goto label_74530c;
        case 0x745310u: goto label_745310;
        case 0x745314u: goto label_745314;
        case 0x745318u: goto label_745318;
        case 0x74531cu: goto label_74531c;
        case 0x745320u: goto label_745320;
        case 0x745324u: goto label_745324;
        case 0x745328u: goto label_745328;
        case 0x74532cu: goto label_74532c;
        case 0x745330u: goto label_745330;
        case 0x745334u: goto label_745334;
        case 0x745338u: goto label_745338;
        case 0x74533cu: goto label_74533c;
        case 0x745340u: goto label_745340;
        case 0x745344u: goto label_745344;
        case 0x745348u: goto label_745348;
        case 0x74534cu: goto label_74534c;
        case 0x745350u: goto label_745350;
        case 0x745354u: goto label_745354;
        case 0x745358u: goto label_745358;
        case 0x74535cu: goto label_74535c;
        case 0x745360u: goto label_745360;
        case 0x745364u: goto label_745364;
        case 0x745368u: goto label_745368;
        case 0x74536cu: goto label_74536c;
        case 0x745370u: goto label_745370;
        case 0x745374u: goto label_745374;
        case 0x745378u: goto label_745378;
        case 0x74537cu: goto label_74537c;
        case 0x745380u: goto label_745380;
        case 0x745384u: goto label_745384;
        case 0x745388u: goto label_745388;
        case 0x74538cu: goto label_74538c;
        case 0x745390u: goto label_745390;
        case 0x745394u: goto label_745394;
        case 0x745398u: goto label_745398;
        case 0x74539cu: goto label_74539c;
        case 0x7453a0u: goto label_7453a0;
        case 0x7453a4u: goto label_7453a4;
        case 0x7453a8u: goto label_7453a8;
        case 0x7453acu: goto label_7453ac;
        case 0x7453b0u: goto label_7453b0;
        case 0x7453b4u: goto label_7453b4;
        case 0x7453b8u: goto label_7453b8;
        case 0x7453bcu: goto label_7453bc;
        case 0x7453c0u: goto label_7453c0;
        case 0x7453c4u: goto label_7453c4;
        case 0x7453c8u: goto label_7453c8;
        case 0x7453ccu: goto label_7453cc;
        case 0x7453d0u: goto label_7453d0;
        case 0x7453d4u: goto label_7453d4;
        case 0x7453d8u: goto label_7453d8;
        case 0x7453dcu: goto label_7453dc;
        case 0x7453e0u: goto label_7453e0;
        case 0x7453e4u: goto label_7453e4;
        default: break;
    }

    ctx->pc = 0x745288u;

label_745288:
    // 0x745288: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x745288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_74528c:
    // 0x74528c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x74528cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_745290:
    // 0x745290: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x745290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_745294:
    // 0x745294: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x745294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_745298:
    // 0x745298: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x745298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_74529c:
    // 0x74529c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x74529cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7452a0:
    // 0x7452a0: 0x8e030e50  lw          $v1, 0xE50($s0)
    ctx->pc = 0x7452a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3664)));
label_7452a4:
    // 0x7452a4: 0x5071004b  beql        $v1, $s1, . + 4 + (0x4B << 2)
label_7452a8:
    if (ctx->pc == 0x7452A8u) {
        ctx->pc = 0x7452A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7452A4u;
        // 0x7452a8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7452ACu;
        goto label_7452ac;
    }
    ctx->pc = 0x7452A4u;
    {
        const bool branch_taken_0x7452a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        if (branch_taken_0x7452a4) {
            ctx->pc = 0x7452A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7452A4u;
            // 0x7452a8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7453D4u;
            goto label_7453d4;
        }
    }
    ctx->pc = 0x7452ACu;
label_7452ac:
    // 0x7452ac: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_7452b0:
    if (ctx->pc == 0x7452B0u) {
        ctx->pc = 0x7452B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7452ACu;
        // 0x7452b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7452B4u;
        goto label_7452b4;
    }
    ctx->pc = 0x7452ACu;
    {
        const bool branch_taken_0x7452ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7452B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7452ACu;
        // 0x7452b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7452ac) {
            ctx->pc = 0x7452C4u;
            goto label_7452c4;
        }
    }
    ctx->pc = 0x7452B4u;
label_7452b4:
    // 0x7452b4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x7452b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_7452b8:
    // 0x7452b8: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
label_7452bc:
    if (ctx->pc == 0x7452BCu) {
        ctx->pc = 0x7452BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7452B8u;
        // 0x7452bc: 0x38620007  xori        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7452C0u;
        goto label_7452c0;
    }
    ctx->pc = 0x7452B8u;
    {
        const bool branch_taken_0x7452b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7452BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7452B8u;
        // 0x7452bc: 0x38620007  xori        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7452b8) {
            ctx->pc = 0x7452C4u;
            goto label_7452c4;
        }
    }
    ctx->pc = 0x7452C0u;
label_7452c0:
    // 0x7452c0: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x7452c0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7452c4:
    // 0x7452c4: 0x10800019  beqz        $a0, . + 4 + (0x19 << 2)
label_7452c8:
    if (ctx->pc == 0x7452C8u) {
        ctx->pc = 0x7452C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7452C4u;
        // 0x7452c8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7452CCu;
        goto label_7452cc;
    }
    ctx->pc = 0x7452C4u;
    {
        const bool branch_taken_0x7452c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7452C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7452C4u;
        // 0x7452c8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7452c4) {
            ctx->pc = 0x74532Cu;
            goto label_74532c;
        }
    }
    ctx->pc = 0x7452CCu;
label_7452cc:
    // 0x7452cc: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
label_7452d0:
    if (ctx->pc == 0x7452D0u) {
        ctx->pc = 0x7452D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7452CCu;
        // 0x7452d0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7452D4u;
        goto label_7452d4;
    }
    ctx->pc = 0x7452CCu;
    {
        const bool branch_taken_0x7452cc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7452D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7452CCu;
        // 0x7452d0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7452cc) {
            ctx->pc = 0x7452E4u;
            goto label_7452e4;
        }
    }
    ctx->pc = 0x7452D4u;
label_7452d4:
    // 0x7452d4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x7452d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_7452d8:
    // 0x7452d8: 0x12220002  beq         $s1, $v0, . + 4 + (0x2 << 2)
label_7452dc:
    if (ctx->pc == 0x7452DCu) {
        ctx->pc = 0x7452DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7452D8u;
        // 0x7452dc: 0x3a220007  xori        $v0, $s1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7452E0u;
        goto label_7452e0;
    }
    ctx->pc = 0x7452D8u;
    {
        const bool branch_taken_0x7452d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x7452DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7452D8u;
        // 0x7452dc: 0x3a220007  xori        $v0, $s1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7452d8) {
            ctx->pc = 0x7452E4u;
            goto label_7452e4;
        }
    }
    ctx->pc = 0x7452E0u;
label_7452e0:
    // 0x7452e0: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x7452e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7452e4:
    // 0x7452e4: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
label_7452e8:
    if (ctx->pc == 0x7452E8u) {
        ctx->pc = 0x7452E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7452E4u;
        // 0x7452e8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7452ECu;
        goto label_7452ec;
    }
    ctx->pc = 0x7452E4u;
    {
        const bool branch_taken_0x7452e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7452E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7452E4u;
        // 0x7452e8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7452e4) {
            ctx->pc = 0x74532Cu;
            goto label_74532c;
        }
    }
    ctx->pc = 0x7452ECu;
label_7452ec:
    // 0x7452ec: 0x3c040074  lui         $a0, 0x74
    ctx->pc = 0x7452ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
label_7452f0:
    // 0x7452f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7452f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7452f4:
    // 0x7452f4: 0xc0f486c  jal         func_3D21B0
label_7452f8:
    if (ctx->pc == 0x7452F8u) {
        ctx->pc = 0x7452F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7452F4u;
        // 0x7452f8: 0x24845540  addiu       $a0, $a0, 0x5540 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21824));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7452FCu;
        goto label_7452fc;
    }
    ctx->pc = 0x7452F4u;
    SET_GPR_U32(ctx, 31, 0x7452FCu);
    ctx->pc = 0x7452F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7452F4u;
    // 0x7452f8: 0x24845540  addiu       $a0, $a0, 0x5540 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D21B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D21B0u, 0x7452F4u, 0x7452FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7452FCu;
label_7452fc:
    // 0x7452fc: 0x8e030e50  lw          $v1, 0xE50($s0)
    ctx->pc = 0x7452fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3664)));
label_745300:
    // 0x745300: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x745300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_745304:
    // 0x745304: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_745308:
    if (ctx->pc == 0x745308u) {
        ctx->pc = 0x745308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745304u;
        // 0x745308: 0x3c057265  lui         $a1, 0x7265 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29285 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74530Cu;
        goto label_74530c;
    }
    ctx->pc = 0x745304u;
    {
        const bool branch_taken_0x745304 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x745308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745304u;
        // 0x745308: 0x3c057265  lui         $a1, 0x7265 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29285 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745304) {
            ctx->pc = 0x745328u;
            goto label_745328;
        }
    }
    ctx->pc = 0x74530Cu;
label_74530c:
    // 0x74530c: 0xae000e5c  sw          $zero, 0xE5C($s0)
    ctx->pc = 0x74530cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3676), GPR_U32(ctx, 0));
label_745310:
    // 0x745310: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x745310u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_745314:
    // 0x745314: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x745314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_745318:
    // 0x745318: 0x34a56479  ori         $a1, $a1, 0x6479
    ctx->pc = 0x745318u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25721);
label_74531c:
    // 0x74531c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x74531cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_745320:
    // 0x745320: 0xc1d096c  jal         func_7425B0
label_745324:
    if (ctx->pc == 0x745324u) {
        ctx->pc = 0x745324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745320u;
        // 0x745324: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745328u;
        goto label_745328;
    }
    ctx->pc = 0x745320u;
    SET_GPR_U32(ctx, 31, 0x745328u);
    ctx->pc = 0x745324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745320u;
    // 0x745324: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7425B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7425B0u, 0x745320u, 0x745328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745328u;
label_745328:
    // 0x745328: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x745328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_74532c:
    // 0x74532c: 0x16220014  bne         $s1, $v0, . + 4 + (0x14 << 2)
label_745330:
    if (ctx->pc == 0x745330u) {
        ctx->pc = 0x745330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74532Cu;
        // 0x745330: 0xae110e50  sw          $s1, 0xE50($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3664), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745334u;
        goto label_745334;
    }
    ctx->pc = 0x74532Cu;
    {
        const bool branch_taken_0x74532c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x745330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74532Cu;
        // 0x745330: 0xae110e50  sw          $s1, 0xE50($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3664), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74532c) {
            ctx->pc = 0x745380u;
            goto label_745380;
        }
    }
    ctx->pc = 0x745334u;
label_745334:
    // 0x745334: 0x8e050e58  lw          $a1, 0xE58($s0)
    ctx->pc = 0x745334u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3672)));
label_745338:
    // 0x745338: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x745338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_74533c:
    // 0x74533c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x74533cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_745340:
    // 0x745340: 0xc1d09d4  jal         func_742750
label_745344:
    if (ctx->pc == 0x745344u) {
        ctx->pc = 0x745344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745340u;
        // 0x745344: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745348u;
        goto label_745348;
    }
    ctx->pc = 0x745340u;
    SET_GPR_U32(ctx, 31, 0x745348u);
    ctx->pc = 0x745344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745340u;
    // 0x745344: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742750u, 0x745340u, 0x745348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745348u;
label_745348:
    // 0x745348: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_74534c:
    if (ctx->pc == 0x74534Cu) {
        ctx->pc = 0x74534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745348u;
        // 0x74534c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745350u;
        goto label_745350;
    }
    ctx->pc = 0x745348u;
    {
        const bool branch_taken_0x745348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74534Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745348u;
        // 0x74534c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745348) {
            ctx->pc = 0x745378u;
            goto label_745378;
        }
    }
    ctx->pc = 0x745350u;
label_745350:
    // 0x745350: 0x3c057265  lui         $a1, 0x7265
    ctx->pc = 0x745350u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29285 << 16));
label_745354:
    // 0x745354: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x745354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_745358:
    // 0x745358: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x745358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_74535c:
    // 0x74535c: 0xae020e5c  sw          $v0, 0xE5C($s0)
    ctx->pc = 0x74535cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3676), GPR_U32(ctx, 2));
label_745360:
    // 0x745360: 0x34a56479  ori         $a1, $a1, 0x6479
    ctx->pc = 0x745360u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25721);
label_745364:
    // 0x745364: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x745364u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_745368:
    // 0x745368: 0xc1d096c  jal         func_7425B0
label_74536c:
    if (ctx->pc == 0x74536Cu) {
        ctx->pc = 0x74536Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745368u;
        // 0x74536c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745370u;
        goto label_745370;
    }
    ctx->pc = 0x745368u;
    SET_GPR_U32(ctx, 31, 0x745370u);
    ctx->pc = 0x74536Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745368u;
    // 0x74536c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7425B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7425B0u, 0x745368u, 0x745370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745370u;
label_745370:
    // 0x745370: 0x10000004  b           . + 4 + (0x4 << 2)
label_745374:
    if (ctx->pc == 0x745374u) {
        ctx->pc = 0x745374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745370u;
        // 0x745374: 0x8e020e50  lw          $v0, 0xE50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3664)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745378u;
        goto label_745378;
    }
    ctx->pc = 0x745370u;
    {
        const bool branch_taken_0x745370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x745374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745370u;
        // 0x745374: 0x8e020e50  lw          $v0, 0xE50($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745370) {
            ctx->pc = 0x745384u;
            goto label_745384;
        }
    }
    ctx->pc = 0x745378u;
label_745378:
    // 0x745378: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x745378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_74537c:
    // 0x74537c: 0xae020e50  sw          $v0, 0xE50($s0)
    ctx->pc = 0x74537cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3664), GPR_U32(ctx, 2));
label_745380:
    // 0x745380: 0x8e020e50  lw          $v0, 0xE50($s0)
    ctx->pc = 0x745380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3664)));
label_745384:
    // 0x745384: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x745384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_745388:
    // 0x745388: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x745388u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_74538c:
    // 0x74538c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_745390:
    if (ctx->pc == 0x745390u) {
        ctx->pc = 0x745390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74538Cu;
        // 0x745390: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x745394u;
        goto label_745394;
    }
    ctx->pc = 0x74538Cu;
    {
        const bool branch_taken_0x74538c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x745390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74538Cu;
        // 0x745390: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74538c) {
            ctx->pc = 0x7453A0u;
            goto label_7453a0;
        }
    }
    ctx->pc = 0x745394u;
label_745394:
    // 0x745394: 0x3c040074  lui         $a0, 0x74
    ctx->pc = 0x745394u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
label_745398:
    // 0x745398: 0xc0f4854  jal         func_3D2150
label_74539c:
    if (ctx->pc == 0x74539Cu) {
        ctx->pc = 0x74539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745398u;
        // 0x74539c: 0x24845540  addiu       $a0, $a0, 0x5540 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21824));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7453A0u;
        goto label_7453a0;
    }
    ctx->pc = 0x745398u;
    SET_GPR_U32(ctx, 31, 0x7453A0u);
    ctx->pc = 0x74539Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745398u;
    // 0x74539c: 0x24845540  addiu       $a0, $a0, 0x5540 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2150u, 0x745398u, 0x7453A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7453A0u;
label_7453a0:
    // 0x7453a0: 0x8e0300f0  lw          $v1, 0xF0($s0)
    ctx->pc = 0x7453a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
label_7453a4:
    // 0x7453a4: 0x8e050e50  lw          $a1, 0xE50($s0)
    ctx->pc = 0x7453a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3664)));
label_7453a8:
    // 0x7453a8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x7453a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_7453ac:
    // 0x7453ac: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x7453acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_7453b0:
    // 0x7453b0: 0x8e060e54  lw          $a2, 0xE54($s0)
    ctx->pc = 0x7453b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3668)));
label_7453b4:
    // 0x7453b4: 0x40f809  jalr        $v0
label_7453b8:
    if (ctx->pc == 0x7453B8u) {
        ctx->pc = 0x7453B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7453B4u;
        // 0x7453b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7453BCu;
        goto label_7453bc;
    }
    ctx->pc = 0x7453B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7453BCu);
        ctx->pc = 0x7453B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7453B4u;
        // 0x7453b8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7453B4u, 0x7453BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7453BCu;
label_7453bc:
    // 0x7453bc: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_7453c0:
    if (ctx->pc == 0x7453C0u) {
        ctx->pc = 0x7453C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7453BCu;
        // 0x7453c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7453C4u;
        goto label_7453c4;
    }
    ctx->pc = 0x7453BCu;
    {
        const bool branch_taken_0x7453bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7453bc) {
            ctx->pc = 0x7453C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7453BCu;
            // 0x7453c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7453D4u;
            goto label_7453d4;
        }
    }
    ctx->pc = 0x7453C4u;
label_7453c4:
    // 0x7453c4: 0xae000e50  sw          $zero, 0xE50($s0)
    ctx->pc = 0x7453c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3664), GPR_U32(ctx, 0));
label_7453c8:
    // 0x7453c8: 0xc1d1670  jal         func_7459C0
label_7453cc:
    if (ctx->pc == 0x7453CCu) {
        ctx->pc = 0x7453CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7453C8u;
        // 0x7453cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7453D0u;
        goto label_7453d0;
    }
    ctx->pc = 0x7453C8u;
    SET_GPR_U32(ctx, 31, 0x7453D0u);
    ctx->pc = 0x7453CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7453C8u;
    // 0x7453cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7459C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7459C0u, 0x7453C8u, 0x7453D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7453D0u;
label_7453d0:
    // 0x7453d0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7453d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7453d4:
    // 0x7453d4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7453d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7453d8:
    // 0x7453d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7453d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7453dc:
    // 0x7453dc: 0x3e00008  jr          $ra
label_7453e0:
    if (ctx->pc == 0x7453E0u) {
        ctx->pc = 0x7453E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7453DCu;
        // 0x7453e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7453E4u;
        goto label_7453e4;
    }
    ctx->pc = 0x7453DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7453E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7453DCu;
        // 0x7453e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7453DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7453E4u;
label_7453e4:
    // 0x7453e4: 0x0  nop
    ctx->pc = 0x7453e4u;
    // NOP
}
