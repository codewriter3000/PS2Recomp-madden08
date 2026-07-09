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

// Function: sub_005D71B0
// Address: 0x5d71b0 - 0x5d72b0
void sub_005D71B0_0x5d71b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D71B0_0x5d71b0");
#endif

    switch (ctx->pc) {
        case 0x5d71dcu: goto label_5d71dc;
        case 0x5d71e4u: goto label_5d71e4;
        case 0x5d71ecu: goto label_5d71ec;
        case 0x5d71f4u: goto label_5d71f4;
        case 0x5d7204u: goto label_5d7204;
        case 0x5d720cu: goto label_5d720c;
        case 0x5d7214u: goto label_5d7214;
        case 0x5d7228u: goto label_5d7228;
        case 0x5d7238u: goto label_5d7238;
        case 0x5d7240u: goto label_5d7240;
        case 0x5d7264u: goto label_5d7264;
        case 0x5d7274u: goto label_5d7274;
        case 0x5d7284u: goto label_5d7284;
        case 0x5d7294u: goto label_5d7294;
        default: break;
    }

    ctx->pc = 0x5d71b0u;

    // 0x5d71b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5d71b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5d71b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5d71b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5d71b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5d71b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5d71bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5d71bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5d71c0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5d71c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d71c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d71c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d71c8: 0x8242001a  lb          $v0, 0x1A($s2)
    ctx->pc = 0x5d71c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 26)));
    // 0x5d71cc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D71CCu;
    {
        const bool branch_taken_0x5d71cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D71D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D71CCu;
        // 0x5d71d0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d71cc) {
            ctx->pc = 0x5D71E4u;
            goto label_5d71e4;
        }
    }
    ctx->pc = 0x5D71D4u;
    // 0x5d71d4: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x5D71D4u;
    SET_GPR_U32(ctx, 31, 0x5D71DCu);
    ctx->pc = 0x5D71D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D71D4u;
    // 0x5d71d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x5D71D4u, 0x5D71DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D71DCu;
label_5d71dc:
    // 0x5d71dc: 0xc175b00  jal         func_5D6C00
    ctx->pc = 0x5D71DCu;
    SET_GPR_U32(ctx, 31, 0x5D71E4u);
    ctx->pc = 0x5D71E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D71DCu;
    // 0x5d71e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C00u, 0x5D71DCu, 0x5D71E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D71E4u;
label_5d71e4:
    // 0x5d71e4: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5D71E4u;
    SET_GPR_U32(ctx, 31, 0x5D71ECu);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5D71E4u, 0x5D71ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D71ECu;
label_5d71ec:
    // 0x5d71ec: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5D71ECu;
    SET_GPR_U32(ctx, 31, 0x5D71F4u);
    ctx->pc = 0x5D71F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D71ECu;
    // 0x5d71f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5D71ECu, 0x5D71F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D71F4u;
label_5d71f4:
    // 0x5d71f4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D71F4u;
    {
        const bool branch_taken_0x5d71f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5d71f4) {
            ctx->pc = 0x5D720Cu;
            goto label_5d720c;
        }
    }
    ctx->pc = 0x5D71FCu;
    // 0x5d71fc: 0xc17574e  jal         func_5D5D38
    ctx->pc = 0x5D71FCu;
    SET_GPR_U32(ctx, 31, 0x5D7204u);
    ctx->pc = 0x5D7200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D71FCu;
    // 0x5d7200: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5D38u, 0x5D71FCu, 0x5D7204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7204u;
label_5d7204:
    // 0x5d7204: 0xc175b00  jal         func_5D6C00
    ctx->pc = 0x5D7204u;
    SET_GPR_U32(ctx, 31, 0x5D720Cu);
    ctx->pc = 0x5D7208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7204u;
    // 0x5d7208: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C00u, 0x5D7204u, 0x5D720Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D720Cu;
label_5d720c:
    // 0x5d720c: 0xc176c18  jal         func_5DB060
    ctx->pc = 0x5D720Cu;
    SET_GPR_U32(ctx, 31, 0x5D7214u);
    ctx->pc = 0x5DB060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB060u, 0x5D720Cu, 0x5D7214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7214u;
label_5d7214:
    // 0x5d7214: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5d7214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5d7218: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x5D7218u;
    {
        const bool branch_taken_0x5d7218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d7218) {
            ctx->pc = 0x5D721Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D7218u;
            // 0x5d721c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D7254u;
            goto label_5d7254;
        }
    }
    ctx->pc = 0x5D7220u;
    // 0x5d7220: 0xc175b06  jal         func_5D6C18
    ctx->pc = 0x5D7220u;
    SET_GPR_U32(ctx, 31, 0x5D7228u);
    ctx->pc = 0x5D7224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7220u;
    // 0x5d7224: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C18u, 0x5D7220u, 0x5D7228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7228u;
label_5d7228:
    // 0x5d7228: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x5D7228u;
    {
        const bool branch_taken_0x5d7228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d7228) {
            ctx->pc = 0x5D722Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D7228u;
            // 0x5d722c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D7254u;
            goto label_5d7254;
        }
    }
    ctx->pc = 0x5D7230u;
    // 0x5d7230: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5D7230u;
    SET_GPR_U32(ctx, 31, 0x5D7238u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5D7230u, 0x5D7238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7238u;
label_5d7238:
    // 0x5d7238: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5D7238u;
    SET_GPR_U32(ctx, 31, 0x5D7240u);
    ctx->pc = 0x5D723Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7238u;
    // 0x5d723c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5D7238u, 0x5D7240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7240u;
label_5d7240:
    // 0x5d7240: 0x52020003  beql        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5D7240u;
    {
        const bool branch_taken_0x5d7240 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5d7240) {
            ctx->pc = 0x5D7244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D7240u;
            // 0x5d7244: 0x92420018  lbu         $v0, 0x18($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D7250u;
            goto label_5d7250;
        }
    }
    ctx->pc = 0x5D7248u;
    // 0x5d7248: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5D7248u;
    {
        const bool branch_taken_0x5d7248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D724Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7248u;
        // 0x5d724c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7248) {
            ctx->pc = 0x5D7254u;
            goto label_5d7254;
        }
    }
    ctx->pc = 0x5D7250u;
label_5d7250:
    // 0x5d7250: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x5d7250u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_5d7254:
    // 0x5d7254: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D7254u;
    {
        const bool branch_taken_0x5d7254 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D7258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7254u;
        // 0x5d7258: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7254) {
            ctx->pc = 0x5D726Cu;
            goto label_5d726c;
        }
    }
    ctx->pc = 0x5D725Cu;
    // 0x5d725c: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x5D725Cu;
    SET_GPR_U32(ctx, 31, 0x5D7264u);
    ctx->pc = 0x5D7260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D725Cu;
    // 0x5d7260: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x5D725Cu, 0x5D7264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7264u;
label_5d7264:
    // 0x5d7264: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5D7264u;
    {
        const bool branch_taken_0x5d7264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D7268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7264u;
        // 0x5d7268: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7264) {
            ctx->pc = 0x5D7298u;
            goto label_5d7298;
        }
    }
    ctx->pc = 0x5D726Cu;
label_5d726c:
    // 0x5d726c: 0xc175b06  jal         func_5D6C18
    ctx->pc = 0x5D726Cu;
    SET_GPR_U32(ctx, 31, 0x5D7274u);
    ctx->pc = 0x5D7270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D726Cu;
    // 0x5d7270: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C18u, 0x5D726Cu, 0x5D7274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7274u;
label_5d7274:
    // 0x5d7274: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D7274u;
    {
        const bool branch_taken_0x5d7274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D7278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7274u;
        // 0x5d7278: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7274) {
            ctx->pc = 0x5D728Cu;
            goto label_5d728c;
        }
    }
    ctx->pc = 0x5D727Cu;
    // 0x5d727c: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x5D727Cu;
    SET_GPR_U32(ctx, 31, 0x5D7284u);
    ctx->pc = 0x5D7280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D727Cu;
    // 0x5d7280: 0x2405003c  addiu       $a1, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x5D727Cu, 0x5D7284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7284u;
label_5d7284:
    // 0x5d7284: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5D7284u;
    {
        const bool branch_taken_0x5d7284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D7288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7284u;
        // 0x5d7288: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7284) {
            ctx->pc = 0x5D7298u;
            goto label_5d7298;
        }
    }
    ctx->pc = 0x5D728Cu;
label_5d728c:
    // 0x5d728c: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x5D728Cu;
    SET_GPR_U32(ctx, 31, 0x5D7294u);
    ctx->pc = 0x5D7290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D728Cu;
    // 0x5d7290: 0x24050019  addiu       $a1, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x5D728Cu, 0x5D7294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7294u;
label_5d7294:
    // 0x5d7294: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5d7294u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5d7298:
    // 0x5d7298: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5d7298u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d729c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5d729cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d72a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d72a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d72a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5D72A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D72A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D72A4u;
        // 0x5d72a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D72A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D72ACu;
    // 0x5d72ac: 0x0  nop
    ctx->pc = 0x5d72acu;
    // NOP
}
