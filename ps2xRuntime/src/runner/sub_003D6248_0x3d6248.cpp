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

// Function: sub_003D6248
// Address: 0x3d6248 - 0x3d6480
void sub_003D6248_0x3d6248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D6248_0x3d6248");
#endif

    switch (ctx->pc) {
        case 0x3d6298u: goto label_3d6298;
        case 0x3d6304u: goto label_3d6304;
        case 0x3d6318u: goto label_3d6318;
        case 0x3d6320u: goto label_3d6320;
        case 0x3d6334u: goto label_3d6334;
        case 0x3d63d4u: goto label_3d63d4;
        case 0x3d640cu: goto label_3d640c;
        case 0x3d6464u: goto label_3d6464;
        default: break;
    }

    ctx->pc = 0x3d6248u;

    // 0x3d6248: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3d6248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3d624c: 0x3c026578  lui         $v0, 0x6578
    ctx->pc = 0x3d624cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25976 << 16));
    // 0x3d6250: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3d6250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3d6254: 0x3442746e  ori         $v0, $v0, 0x746E
    ctx->pc = 0x3d6254u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29806);
    // 0x3d6258: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3d6258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3d625c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3d625cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3d6260: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D6260u;
    {
        const bool branch_taken_0x3d6260 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D6264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6260u;
        // 0x3d6264: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6260) {
            ctx->pc = 0x3D6270u;
            goto label_3d6270;
        }
    }
    ctx->pc = 0x3D6268u;
    // 0x3d6268: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x3D6268u;
    {
        const bool branch_taken_0x3d6268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D626Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6268u;
        // 0x3d626c: 0x8c821a68  lw          $v0, 0x1A68($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6268) {
            ctx->pc = 0x3D6464u;
            goto label_3d6464;
        }
    }
    ctx->pc = 0x3D6270u;
label_3d6270:
    // 0x3d6270: 0x3c02686f  lui         $v0, 0x686F
    ctx->pc = 0x3d6270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26735 << 16));
    // 0x3d6274: 0x34427374  ori         $v0, $v0, 0x7374
    ctx->pc = 0x3d6274u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29556);
    // 0x3d6278: 0x14a20009  bne         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3D6278u;
    {
        const bool branch_taken_0x3d6278 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6278u;
        // 0x3d627c: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6278) {
            ctx->pc = 0x3D62A0u;
            goto label_3d62a0;
        }
    }
    ctx->pc = 0x3D6280u;
    // 0x3d6280: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x3d6280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3d6284: 0x10800077  beqz        $a0, . + 4 + (0x77 << 2)
    ctx->pc = 0x3D6284u;
    {
        const bool branch_taken_0x3d6284 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6284u;
        // 0x3d6288: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6284) {
            ctx->pc = 0x3D6464u;
            goto label_3d6464;
        }
    }
    ctx->pc = 0x3D628Cu;
    // 0x3d628c: 0x3c056164  lui         $a1, 0x6164
    ctx->pc = 0x3d628cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24932 << 16));
    // 0x3d6290: 0xc0f7cac  jal         func_3DF2B0
    ctx->pc = 0x3D6290u;
    SET_GPR_U32(ctx, 31, 0x3D6298u);
    ctx->pc = 0x3D6294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6290u;
    // 0x3d6294: 0x34a56472  ori         $a1, $a1, 0x6472 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25714);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF2B0u, 0x3D6290u, 0x3D6298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6298u;
label_3d6298:
    // 0x3d6298: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x3D6298u;
    {
        const bool branch_taken_0x3d6298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D629Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6298u;
        // 0x3d629c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6298) {
            ctx->pc = 0x3D6468u;
            goto label_3d6468;
        }
    }
    ctx->pc = 0x3D62A0u;
label_3d62a0:
    // 0x3d62a0: 0x34426174  ori         $v0, $v0, 0x6174
    ctx->pc = 0x3d62a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24948);
    // 0x3d62a4: 0x14a2000b  bne         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3D62A4u;
    {
        const bool branch_taken_0x3d62a4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D62A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D62A4u;
        // 0x3d62a8: 0x3c026c63  lui         $v0, 0x6C63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27747 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d62a4) {
            ctx->pc = 0x3D62D4u;
            goto label_3d62d4;
        }
    }
    ctx->pc = 0x3D62ACu;
    // 0x3d62ac: 0x8c831a68  lw          $v1, 0x1A68($a0)
    ctx->pc = 0x3d62acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6760)));
    // 0x3d62b0: 0x1060006c  beqz        $v1, . + 4 + (0x6C << 2)
    ctx->pc = 0x3D62B0u;
    {
        const bool branch_taken_0x3d62b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D62B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D62B0u;
        // 0x3d62b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d62b0) {
            ctx->pc = 0x3D6464u;
            goto label_3d6464;
        }
    }
    ctx->pc = 0x3D62B8u;
    // 0x3d62b8: 0x8c821a6c  lw          $v0, 0x1A6C($a0)
    ctx->pc = 0x3d62b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6764)));
    // 0x3d62bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D62BCu;
    {
        const bool branch_taken_0x3d62bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D62C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D62BCu;
        // 0x3d62c0: 0x621026  xor         $v0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d62bc) {
            ctx->pc = 0x3D62CCu;
            goto label_3d62cc;
        }
    }
    ctx->pc = 0x3D62C4u;
    // 0x3d62c4: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x3D62C4u;
    {
        const bool branch_taken_0x3d62c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D62C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D62C4u;
        // 0x3d62c8: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d62c4) {
            ctx->pc = 0x3D6464u;
            goto label_3d6464;
        }
    }
    ctx->pc = 0x3D62CCu;
label_3d62cc:
    // 0x3d62cc: 0x10000065  b           . + 4 + (0x65 << 2)
    ctx->pc = 0x3D62CCu;
    {
        const bool branch_taken_0x3d62cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D62D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D62CCu;
        // 0x3d62d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d62cc) {
            ctx->pc = 0x3D6464u;
            goto label_3d6464;
        }
    }
    ctx->pc = 0x3D62D4u;
label_3d62d4:
    // 0x3d62d4: 0x34426e74  ori         $v0, $v0, 0x6E74
    ctx->pc = 0x3d62d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28276);
    // 0x3d62d8: 0x14a2001b  bne         $a1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x3D62D8u;
    {
        const bool branch_taken_0x3d62d8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D62DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D62D8u;
        // 0x3d62dc: 0x3c026c6f  lui         $v0, 0x6C6F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27759 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d62d8) {
            ctx->pc = 0x3D6348u;
            goto label_3d6348;
        }
    }
    ctx->pc = 0x3D62E0u;
    // 0x3d62e0: 0x8c821ffc  lw          $v0, 0x1FFC($a0)
    ctx->pc = 0x3d62e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8188)));
    // 0x3d62e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3D62E4u;
    {
        const bool branch_taken_0x3d62e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D62E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D62E4u;
        // 0x3d62e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d62e4) {
            ctx->pc = 0x3D62FCu;
            goto label_3d62fc;
        }
    }
    ctx->pc = 0x3D62ECu;
    // 0x3d62ec: 0x8c832008  lw          $v1, 0x2008($a0)
    ctx->pc = 0x3d62ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8200)));
    // 0x3d62f0: 0x8c822004  lw          $v0, 0x2004($a0)
    ctx->pc = 0x3d62f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8196)));
    // 0x3d62f4: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x3D62F4u;
    {
        const bool branch_taken_0x3d62f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D62F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D62F4u;
        // 0x3d62f8: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d62f4) {
            ctx->pc = 0x3D6464u;
            goto label_3d6464;
        }
    }
    ctx->pc = 0x3D62FCu;
label_3d62fc:
    // 0x3d62fc: 0xc0f6344  jal         func_3D8D10
    ctx->pc = 0x3D62FCu;
    SET_GPR_U32(ctx, 31, 0x3D6304u);
    ctx->pc = 0x3D6300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D62FCu;
    // 0x3d6300: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8D10u, 0x3D62FCu, 0x3D6304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6304u;
label_3d6304:
    // 0x3d6304: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d6304u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d6308: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x3D6308u;
    {
        const bool branch_taken_0x3d6308 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D630Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6308u;
        // 0x3d630c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6308) {
            ctx->pc = 0x3D6340u;
            goto label_3d6340;
        }
    }
    ctx->pc = 0x3D6310u;
    // 0x3d6310: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3D6310u;
    {
        const bool branch_taken_0x3d6310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6310u;
        // 0x3d6314: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6310) {
            ctx->pc = 0x3D632Cu;
            goto label_3d632c;
        }
    }
    ctx->pc = 0x3D6318u;
label_3d6318:
    // 0x3d6318: 0xc0f6ae6  jal         func_3DAB98
    ctx->pc = 0x3D6318u;
    SET_GPR_U32(ctx, 31, 0x3D6320u);
    ctx->pc = 0x3D631Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6318u;
    // 0x3d631c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB98u, 0x3D6318u, 0x3D6320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6320u;
label_3d6320:
    // 0x3d6320: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3d6320u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3d6324: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x3d6324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x3d6328: 0x2439021  addu        $s2, $s2, $v1
    ctx->pc = 0x3d6328u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_3d632c:
    // 0x3d632c: 0xc0f6ae2  jal         func_3DAB88
    ctx->pc = 0x3D632Cu;
    SET_GPR_U32(ctx, 31, 0x3D6334u);
    ctx->pc = 0x3D6330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D632Cu;
    // 0x3d6330: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB88u, 0x3D632Cu, 0x3D6334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6334u;
label_3d6334:
    // 0x3d6334: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x3d6334u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3d6338: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3D6338u;
    {
        const bool branch_taken_0x3d6338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6338u;
        // 0x3d633c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6338) {
            ctx->pc = 0x3D6318u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d6318;
        }
    }
    ctx->pc = 0x3D6340u;
label_3d6340:
    // 0x3d6340: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x3D6340u;
    {
        const bool branch_taken_0x3d6340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6340u;
        // 0x3d6344: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6340) {
            ctx->pc = 0x3D6464u;
            goto label_3d6464;
        }
    }
    ctx->pc = 0x3D6348u;
label_3d6348:
    // 0x3d6348: 0x3442636c  ori         $v0, $v0, 0x636C
    ctx->pc = 0x3d6348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25452);
    // 0x3d634c: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D634Cu;
    {
        const bool branch_taken_0x3d634c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D6350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D634Cu;
        // 0x3d6350: 0x3c026c6f  lui         $v0, 0x6C6F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27759 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d634c) {
            ctx->pc = 0x3D635Cu;
            goto label_3d635c;
        }
    }
    ctx->pc = 0x3D6354u;
    // 0x3d6354: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x3D6354u;
    {
        const bool branch_taken_0x3d6354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6354u;
        // 0x3d6358: 0x8c821a6c  lw          $v0, 0x1A6C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6764)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6354) {
            ctx->pc = 0x3D6464u;
            goto label_3d6464;
        }
    }
    ctx->pc = 0x3D635Cu;
label_3d635c:
    // 0x3d635c: 0x3442676e  ori         $v0, $v0, 0x676E
    ctx->pc = 0x3d635cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26478);
    // 0x3d6360: 0x54a20004  bnel        $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D6360u;
    {
        const bool branch_taken_0x3d6360 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x3d6360) {
            ctx->pc = 0x3D6364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D6360u;
            // 0x3d6364: 0x3c026d6f  lui         $v0, 0x6D6F (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28015 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D6374u;
            goto label_3d6374;
        }
    }
    ctx->pc = 0x3D6368u;
    // 0x3d6368: 0x808217f0  lb          $v0, 0x17F0($a0)
    ctx->pc = 0x3d6368u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 6128)));
    // 0x3d636c: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x3D636Cu;
    {
        const bool branch_taken_0x3d636c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D636Cu;
        // 0x3d6370: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d636c) {
            ctx->pc = 0x3D6464u;
            goto label_3d6464;
        }
    }
    ctx->pc = 0x3D6374u;
label_3d6374:
    // 0x3d6374: 0x34427265  ori         $v0, $v0, 0x7265
    ctx->pc = 0x3d6374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29285);
    // 0x3d6378: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D6378u;
    {
        const bool branch_taken_0x3d6378 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D637Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6378u;
        // 0x3d637c: 0x3c027266  lui         $v0, 0x7266 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29286 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6378) {
            ctx->pc = 0x3D6388u;
            goto label_3d6388;
        }
    }
    ctx->pc = 0x3D6380u;
    // 0x3d6380: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x3D6380u;
    {
        const bool branch_taken_0x3d6380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6380u;
        // 0x3d6384: 0x8c821a70  lw          $v0, 0x1A70($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6768)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6380) {
            ctx->pc = 0x3D6464u;
            goto label_3d6464;
        }
    }
    ctx->pc = 0x3D6388u;
label_3d6388:
    // 0x3d6388: 0x34426c67  ori         $v0, $v0, 0x6C67
    ctx->pc = 0x3d6388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27751);
    // 0x3d638c: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D638Cu;
    {
        const bool branch_taken_0x3d638c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D6390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D638Cu;
        // 0x3d6390: 0x3c02726f  lui         $v0, 0x726F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29295 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d638c) {
            ctx->pc = 0x3D639Cu;
            goto label_3d639c;
        }
    }
    ctx->pc = 0x3D6394u;
    // 0x3d6394: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x3D6394u;
    {
        const bool branch_taken_0x3d6394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6394u;
        // 0x3d6398: 0x8c8219c0  lw          $v0, 0x19C0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6394) {
            ctx->pc = 0x3D6464u;
            goto label_3d6464;
        }
    }
    ctx->pc = 0x3D639Cu;
label_3d639c:
    // 0x3d639c: 0x34426f6d  ori         $v0, $v0, 0x6F6D
    ctx->pc = 0x3d639cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28525);
    // 0x3d63a0: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D63A0u;
    {
        const bool branch_taken_0x3d63a0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D63A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D63A0u;
        // 0x3d63a4: 0x3c027365  lui         $v0, 0x7365 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29541 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d63a0) {
            ctx->pc = 0x3D63B0u;
            goto label_3d63b0;
        }
    }
    ctx->pc = 0x3D63A8u;
    // 0x3d63a8: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x3D63A8u;
    {
        const bool branch_taken_0x3d63a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D63ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D63A8u;
        // 0x3d63ac: 0x8c8219bc  lw          $v0, 0x19BC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d63a8) {
            ctx->pc = 0x3D6464u;
            goto label_3d6464;
        }
    }
    ctx->pc = 0x3D63B0u;
label_3d63b0:
    // 0x3d63b0: 0x34426375  ori         $v0, $v0, 0x6375
    ctx->pc = 0x3d63b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25461);
    // 0x3d63b4: 0x14a20009  bne         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3D63B4u;
    {
        const bool branch_taken_0x3d63b4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D63B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D63B4u;
        // 0x3d63b8: 0x3c02736c  lui         $v0, 0x736C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29548 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d63b4) {
            ctx->pc = 0x3D63DCu;
            goto label_3d63dc;
        }
    }
    ctx->pc = 0x3D63BCu;
    // 0x3d63bc: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x3d63bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3d63c0: 0x10800028  beqz        $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x3D63C0u;
    {
        const bool branch_taken_0x3d63c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D63C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D63C0u;
        // 0x3d63c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d63c0) {
            ctx->pc = 0x3D6464u;
            goto label_3d6464;
        }
    }
    ctx->pc = 0x3D63C8u;
    // 0x3d63c8: 0x3c057365  lui         $a1, 0x7365
    ctx->pc = 0x3d63c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29541 << 16));
    // 0x3d63cc: 0xc0f7cac  jal         func_3DF2B0
    ctx->pc = 0x3D63CCu;
    SET_GPR_U32(ctx, 31, 0x3D63D4u);
    ctx->pc = 0x3D63D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D63CCu;
    // 0x3d63d0: 0x34a56375  ori         $a1, $a1, 0x6375 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25461);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF2B0u, 0x3D63CCu, 0x3D63D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D63D4u;
label_3d63d4:
    // 0x3d63d4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x3D63D4u;
    {
        const bool branch_taken_0x3d63d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D63D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D63D4u;
        // 0x3d63d8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d63d4) {
            ctx->pc = 0x3D6468u;
            goto label_3d6468;
        }
    }
    ctx->pc = 0x3D63DCu;
label_3d63dc:
    // 0x3d63dc: 0x34426f74  ori         $v0, $v0, 0x6F74
    ctx->pc = 0x3d63dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28532);
    // 0x3d63e0: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D63E0u;
    {
        const bool branch_taken_0x3d63e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D63E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D63E0u;
        // 0x3d63e4: 0x3c02736f  lui         $v0, 0x736F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29551 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d63e0) {
            ctx->pc = 0x3D63F0u;
            goto label_3d63f0;
        }
    }
    ctx->pc = 0x3D63E8u;
    // 0x3d63e8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x3D63E8u;
    {
        const bool branch_taken_0x3d63e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D63ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D63E8u;
        // 0x3d63ec: 0x8c821a7c  lw          $v0, 0x1A7C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6780)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d63e8) {
            ctx->pc = 0x3D6464u;
            goto label_3d6464;
        }
    }
    ctx->pc = 0x3D63F0u;
label_3d63f0:
    // 0x3d63f0: 0x3442636b  ori         $v0, $v0, 0x636B
    ctx->pc = 0x3d63f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25451);
    // 0x3d63f4: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3D63F4u;
    {
        const bool branch_taken_0x3d63f4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D63F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D63F4u;
        // 0x3d63f8: 0x3c027374  lui         $v0, 0x7374 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29556 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d63f4) {
            ctx->pc = 0x3D6414u;
            goto label_3d6414;
        }
    }
    ctx->pc = 0x3D63FCu;
    // 0x3d63fc: 0x3c05736f  lui         $a1, 0x736F
    ctx->pc = 0x3d63fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29551 << 16));
    // 0x3d6400: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x3d6400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3d6404: 0xc0f7cac  jal         func_3DF2B0
    ctx->pc = 0x3D6404u;
    SET_GPR_U32(ctx, 31, 0x3D640Cu);
    ctx->pc = 0x3D6408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D6404u;
    // 0x3d6408: 0x34a5636b  ori         $a1, $a1, 0x636B (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25451);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF2B0u, 0x3D6404u, 0x3D640Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D640Cu;
label_3d640c:
    // 0x3d640c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x3D640Cu;
    {
        const bool branch_taken_0x3d640c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D640Cu;
        // 0x3d6410: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d640c) {
            ctx->pc = 0x3D6468u;
            goto label_3d6468;
        }
    }
    ctx->pc = 0x3D6414u;
label_3d6414:
    // 0x3d6414: 0x34426174  ori         $v0, $v0, 0x6174
    ctx->pc = 0x3d6414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24948);
    // 0x3d6418: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D6418u;
    {
        const bool branch_taken_0x3d6418 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D641Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6418u;
        // 0x3d641c: 0x3c027374  lui         $v0, 0x7374 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29556 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6418) {
            ctx->pc = 0x3D6428u;
            goto label_3d6428;
        }
    }
    ctx->pc = 0x3D6420u;
    // 0x3d6420: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x3D6420u;
    {
        const bool branch_taken_0x3d6420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6420u;
        // 0x3d6424: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6420) {
            ctx->pc = 0x3D6464u;
            goto label_3d6464;
        }
    }
    ctx->pc = 0x3D6428u;
label_3d6428:
    // 0x3d6428: 0x3442696d  ori         $v0, $v0, 0x696D
    ctx->pc = 0x3d6428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26989);
    // 0x3d642c: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D642Cu;
    {
        const bool branch_taken_0x3d642c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D6430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D642Cu;
        // 0x3d6430: 0x3c027375  lui         $v0, 0x7375 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29557 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d642c) {
            ctx->pc = 0x3D643Cu;
            goto label_3d643c;
        }
    }
    ctx->pc = 0x3D6434u;
    // 0x3d6434: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3D6434u;
    {
        const bool branch_taken_0x3d6434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D6438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6434u;
        // 0x3d6438: 0x8c821f1c  lw          $v0, 0x1F1C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6434) {
            ctx->pc = 0x3D6464u;
            goto label_3d6464;
        }
    }
    ctx->pc = 0x3D643Cu;
label_3d643c:
    // 0x3d643c: 0x34427370  ori         $v0, $v0, 0x7370
    ctx->pc = 0x3d643cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29552);
    // 0x3d6440: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D6440u;
    {
        const bool branch_taken_0x3d6440 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D6444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6440u;
        // 0x3d6444: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6440) {
            ctx->pc = 0x3D6450u;
            goto label_3d6450;
        }
    }
    ctx->pc = 0x3D6448u;
    // 0x3d6448: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3D6448u;
    {
        const bool branch_taken_0x3d6448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D644Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6448u;
        // 0x3d644c: 0x8c820014  lw          $v0, 0x14($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6448) {
            ctx->pc = 0x3D6464u;
            goto label_3d6464;
        }
    }
    ctx->pc = 0x3D6450u;
label_3d6450:
    // 0x3d6450: 0x3442636b  ori         $v0, $v0, 0x636B
    ctx->pc = 0x3d6450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25451);
    // 0x3d6454: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D6454u;
    {
        const bool branch_taken_0x3d6454 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D6458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6454u;
        // 0x3d6458: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d6454) {
            ctx->pc = 0x3D6464u;
            goto label_3d6464;
        }
    }
    ctx->pc = 0x3D645Cu;
    // 0x3d645c: 0xc0f7e7a  jal         func_3DF9E8
    ctx->pc = 0x3D645Cu;
    SET_GPR_U32(ctx, 31, 0x3D6464u);
    ctx->pc = 0x3D6460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D645Cu;
    // 0x3d6460: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF9E8u, 0x3D645Cu, 0x3D6464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D6464u;
label_3d6464:
    // 0x3d6464: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3d6464u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3d6468:
    // 0x3d6468: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3d6468u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d646c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3d646cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d6470: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d6470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d6474: 0x3e00008  jr          $ra
    ctx->pc = 0x3D6474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D6478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D6474u;
        // 0x3d6478: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D6474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D647Cu;
    // 0x3d647c: 0x0  nop
    ctx->pc = 0x3d647cu;
    // NOP
}
