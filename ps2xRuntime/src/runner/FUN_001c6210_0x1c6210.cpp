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

// Function: FUN_001c6210
// Address: 0x1c6210 - 0x1c6378
void FUN_001c6210_0x1c6210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c6210_0x1c6210");
#endif

    switch (ctx->pc) {
        case 0x1c622cu: goto label_1c622c;
        case 0x1c6248u: goto label_1c6248;
        case 0x1c626cu: goto label_1c626c;
        case 0x1c6288u: goto label_1c6288;
        case 0x1c62a0u: goto label_1c62a0;
        case 0x1c62c0u: goto label_1c62c0;
        case 0x1c62d4u: goto label_1c62d4;
        case 0x1c62e4u: goto label_1c62e4;
        case 0x1c6304u: goto label_1c6304;
        case 0x1c6318u: goto label_1c6318;
        case 0x1c6328u: goto label_1c6328;
        case 0x1c6340u: goto label_1c6340;
        case 0x1c6354u: goto label_1c6354;
        default: break;
    }

    ctx->pc = 0x1c6210u;

    // 0x1c6210: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c6210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c6214: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1c6214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1c6218: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c6218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c621c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1c621cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1c6220: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c6220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c6224: 0xc0716c0  jal         func_1C5B00
    ctx->pc = 0x1C6224u;
    SET_GPR_U32(ctx, 31, 0x1C622Cu);
    ctx->pc = 0x1C6228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6224u;
    // 0x1c6228: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C5B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5B00u, 0x1C6224u, 0x1C622Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C622Cu;
label_1c622c:
    // 0x1c622c: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x1c622cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x1c6230: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x1c6230u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x1c6234: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c6234u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6238: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c6238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c623c: 0x34a54146  ori         $a1, $a1, 0x4146
    ctx->pc = 0x1c623cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16710);
    // 0x1c6240: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x1C6240u;
    SET_GPR_U32(ctx, 31, 0x1C6248u);
    ctx->pc = 0x1C6244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6240u;
    // 0x1c6244: 0x34c64f50  ori         $a2, $a2, 0x4F50 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x1C6240u, 0x1C6248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6248u;
label_1c6248:
    // 0x1c6248: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1C6248u;
    {
        const bool branch_taken_0x1c6248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C624Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6248u;
        // 0x1c624c: 0x3c120088  lui         $s2, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6248) {
            ctx->pc = 0x1C628Cu;
            goto label_1c628c;
        }
    }
    ctx->pc = 0x1C6250u;
    // 0x1c6250: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C6250u;
    {
        const bool branch_taken_0x1c6250 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6250u;
        // 0x1c6254: 0x3c054c50  lui         $a1, 0x4C50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6250) {
            ctx->pc = 0x1C6274u;
            goto label_1c6274;
        }
    }
    ctx->pc = 0x1C6258u;
    // 0x1c6258: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x1c6258u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x1c625c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c625cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6260: 0x34a54146  ori         $a1, $a1, 0x4146
    ctx->pc = 0x1c6260u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16710);
    // 0x1c6264: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1C6264u;
    SET_GPR_U32(ctx, 31, 0x1C626Cu);
    ctx->pc = 0x1C6268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6264u;
    // 0x1c6268: 0x34c64f50  ori         $a2, $a2, 0x4F50 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1C6264u, 0x1C626Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C626Cu;
label_1c626c:
    // 0x1c626c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1C626Cu;
    {
        const bool branch_taken_0x1c626c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C626Cu;
        // 0x1c6270: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c626c) {
            ctx->pc = 0x1C6288u;
            goto label_1c6288;
        }
    }
    ctx->pc = 0x1C6274u;
label_1c6274:
    // 0x1c6274: 0x3c065256  lui         $a2, 0x5256
    ctx->pc = 0x1c6274u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21078 << 16));
    // 0x1c6278: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c6278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c627c: 0x34a54146  ori         $a1, $a1, 0x4146
    ctx->pc = 0x1c627cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16710);
    // 0x1c6280: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x1C6280u;
    SET_GPR_U32(ctx, 31, 0x1C6288u);
    ctx->pc = 0x1C6284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6280u;
    // 0x1c6284: 0x34c64f50  ori         $a2, $a2, 0x4F50 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20304);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x1C6280u, 0x1C6288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6288u;
label_1c6288:
    // 0x1c6288: 0x3c120088  lui         $s2, 0x88
    ctx->pc = 0x1c6288u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)136 << 16));
label_1c628c:
    // 0x1c628c: 0x8e423a90  lw          $v0, 0x3A90($s2)
    ctx->pc = 0x1c628cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 14992)));
    // 0x1c6290: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C6290u;
    {
        const bool branch_taken_0x1c6290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6290u;
        // 0x1c6294: 0x26513a90  addiu       $s1, $s2, 0x3A90 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 14992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6290) {
            ctx->pc = 0x1C62A0u;
            goto label_1c62a0;
        }
    }
    ctx->pc = 0x1C6298u;
    // 0x1c6298: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C6298u;
    SET_GPR_U32(ctx, 31, 0x1C62A0u);
    ctx->pc = 0x1C629Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6298u;
    // 0x1c629c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C6298u, 0x1C62A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C62A0u;
label_1c62a0:
    // 0x1c62a0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c62a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c62a4: 0xae403a90  sw          $zero, 0x3A90($s2)
    ctx->pc = 0x1c62a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 14992), GPR_U32(ctx, 0));
    // 0x1c62a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c62a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c62ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c62acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c62b0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x1c62b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x1c62b4: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x1c62b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x1c62b8: 0xc07117c  jal         func_1C45F0
    ctx->pc = 0x1C62B8u;
    SET_GPR_U32(ctx, 31, 0x1C62C0u);
    ctx->pc = 0x1C62BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C62B8u;
    // 0x1c62bc: 0xa6200004  sh          $zero, 0x4($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C45F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C45F0u, 0x1C62B8u, 0x1C62C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C62C0u;
label_1c62c0:
    // 0x1c62c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c62c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c62c4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C62C4u;
    {
        const bool branch_taken_0x1c62c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c62c4) {
            ctx->pc = 0x1C62DCu;
            goto label_1c62dc;
        }
    }
    ctx->pc = 0x1C62CCu;
    // 0x1c62cc: 0xc085040  jal         func_214100
    ctx->pc = 0x1C62CCu;
    SET_GPR_U32(ctx, 31, 0x1C62D4u);
    ctx->pc = 0x214100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214100u, 0x1C62CCu, 0x1C62D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C62D4u;
label_1c62d4:
    // 0x1c62d4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C62D4u;
    {
        const bool branch_taken_0x1c62d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C62D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C62D4u;
        // 0x1c62d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c62d4) {
            ctx->pc = 0x1C62E4u;
            goto label_1c62e4;
        }
    }
    ctx->pc = 0x1C62DCu;
label_1c62dc:
    // 0x1c62dc: 0xc085040  jal         func_214100
    ctx->pc = 0x1C62DCu;
    SET_GPR_U32(ctx, 31, 0x1C62E4u);
    ctx->pc = 0x214100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214100u, 0x1C62DCu, 0x1C62E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C62E4u;
label_1c62e4:
    // 0x1c62e4: 0x9383d7be  lbu         $v1, -0x2842($gp)
    ctx->pc = 0x1c62e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956990)));
    // 0x1c62e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c62e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c62ec: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C62ECu;
    {
        const bool branch_taken_0x1c62ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C62F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C62ECu;
        // 0x1c62f0: 0x9382d7bf  lbu         $v0, -0x2841($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956991)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c62ec) {
            ctx->pc = 0x1C6320u;
            goto label_1c6320;
        }
    }
    ctx->pc = 0x1C62F4u;
    // 0x1c62f4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1C62F4u;
    {
        const bool branch_taken_0x1c62f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c62f4) {
            ctx->pc = 0x1C632Cu;
            goto label_1c632c;
        }
    }
    ctx->pc = 0x1C62FCu;
    // 0x1c62fc: 0xc074bca  jal         func_1D2F28
    ctx->pc = 0x1C62FCu;
    SET_GPR_U32(ctx, 31, 0x1C6304u);
    ctx->pc = 0x1D2F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2F28u, 0x1C62FCu, 0x1C6304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6304u;
label_1c6304:
    // 0x1c6304: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c6304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6308: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1C6308u;
    {
        const bool branch_taken_0x1c6308 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C630Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6308u;
        // 0x1c630c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6308) {
            ctx->pc = 0x1C6348u;
            goto label_1c6348;
        }
    }
    ctx->pc = 0x1C6310u;
    // 0x1c6310: 0xc074b7a  jal         func_1D2DE8
    ctx->pc = 0x1C6310u;
    SET_GPR_U32(ctx, 31, 0x1C6318u);
    ctx->pc = 0x1C6314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6310u;
    // 0x1c6314: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2DE8u, 0x1C6310u, 0x1C6318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6318u;
label_1c6318:
    // 0x1c6318: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1C6318u;
    {
        const bool branch_taken_0x1c6318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6318u;
        // 0x1c631c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6318) {
            ctx->pc = 0x1C632Cu;
            goto label_1c632c;
        }
    }
    ctx->pc = 0x1C6320u;
label_1c6320:
    // 0x1c6320: 0xc074bca  jal         func_1D2F28
    ctx->pc = 0x1C6320u;
    SET_GPR_U32(ctx, 31, 0x1C6328u);
    ctx->pc = 0x1D2F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2F28u, 0x1C6320u, 0x1C6328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6328u;
label_1c6328:
    // 0x1c6328: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c6328u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c632c:
    // 0x1c632c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C632Cu;
    {
        const bool branch_taken_0x1c632c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C6330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C632Cu;
        // 0x1c6330: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c632c) {
            ctx->pc = 0x1C6348u;
            goto label_1c6348;
        }
    }
    ctx->pc = 0x1C6334u;
    // 0x1c6334: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c6334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6338: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C6338u;
    SET_GPR_U32(ctx, 31, 0x1C6340u);
    ctx->pc = 0x1C633Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C6338u;
    // 0x1c633c: 0x24a52388  addiu       $a1, $a1, 0x2388 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C6338u, 0x1C6340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6340u;
label_1c6340:
    // 0x1c6340: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1C6340u;
    {
        const bool branch_taken_0x1c6340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C6344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6340u;
        // 0x1c6344: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c6340) {
            ctx->pc = 0x1C6354u;
            goto label_1c6354;
        }
    }
    ctx->pc = 0x1C6348u;
label_1c6348:
    // 0x1c6348: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c6348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c634c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C634Cu;
    SET_GPR_U32(ctx, 31, 0x1C6354u);
    ctx->pc = 0x1C6350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C634Cu;
    // 0x1c6350: 0x24a52388  addiu       $a1, $a1, 0x2388 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C634Cu, 0x1C6354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C6354u;
label_1c6354:
    // 0x1c6354: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c6354u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c6358: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c6358u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c635c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1c635cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c6360: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1c6360u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c6364: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c6364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c6368: 0xa380d7bc  sb          $zero, -0x2844($gp)
    ctx->pc = 0x1c6368u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956988), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c636c: 0xa380d7bd  sb          $zero, -0x2843($gp)
    ctx->pc = 0x1c636cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294956989), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c6370: 0x3e00008  jr          $ra
    ctx->pc = 0x1C6370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C6374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C6370u;
        // 0x1c6374: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C6370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C6378u;
}
