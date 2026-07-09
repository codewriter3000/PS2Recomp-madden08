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

// Function: sub_00496188
// Address: 0x496188 - 0x496298
void sub_00496188_0x496188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00496188_0x496188");
#endif

    switch (ctx->pc) {
        case 0x4961b8u: goto label_4961b8;
        case 0x4961d4u: goto label_4961d4;
        case 0x4961dcu: goto label_4961dc;
        case 0x4961ecu: goto label_4961ec;
        case 0x4961fcu: goto label_4961fc;
        case 0x496220u: goto label_496220;
        case 0x496228u: goto label_496228;
        case 0x49623cu: goto label_49623c;
        case 0x496254u: goto label_496254;
        case 0x496274u: goto label_496274;
        default: break;
    }

    ctx->pc = 0x496188u;

    // 0x496188: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x496188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x49618c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x49618cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x496190: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x496190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x496194: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x496194u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496198: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x496198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x49619c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x49619cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4961a0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4961a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4961a4: 0x26240260  addiu       $a0, $s1, 0x260
    ctx->pc = 0x4961a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 608));
    // 0x4961a8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4961a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4961ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4961acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4961b0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4961B0u;
    SET_GPR_U32(ctx, 31, 0x4961B8u);
    ctx->pc = 0x4961B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4961B0u;
    // 0x4961b4: 0x2414000c  addiu       $s4, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4961B0u, 0x4961B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4961B8u;
label_4961b8:
    // 0x4961b8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4961b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4961bc: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4961bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4961c0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4961c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4961c4: 0x10740003  beq         $v1, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x4961C4u;
    {
        const bool branch_taken_0x4961c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        if (branch_taken_0x4961c4) {
            ctx->pc = 0x4961D4u;
            goto label_4961d4;
        }
    }
    ctx->pc = 0x4961CCu;
    // 0x4961cc: 0xc1301a2  jal         func_4C0688
    ctx->pc = 0x4961CCu;
    SET_GPR_U32(ctx, 31, 0x4961D4u);
    ctx->pc = 0x4961D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4961CCu;
    // 0x4961d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C0688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C0688u, 0x4961CCu, 0x4961D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4961D4u;
label_4961d4:
    // 0x4961d4: 0xc126714  jal         func_499C50
    ctx->pc = 0x4961D4u;
    SET_GPR_U32(ctx, 31, 0x4961DCu);
    ctx->pc = 0x4961D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4961D4u;
    // 0x4961d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499C50u, 0x4961D4u, 0x4961DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4961DCu;
label_4961dc:
    // 0x4961dc: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4961DCu;
    {
        const bool branch_taken_0x4961dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4961dc) {
            ctx->pc = 0x496228u;
            goto label_496228;
        }
    }
    ctx->pc = 0x4961E4u;
    // 0x4961e4: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x4961E4u;
    SET_GPR_U32(ctx, 31, 0x4961ECu);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x4961E4u, 0x4961ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4961ECu;
label_4961ec:
    // 0x4961ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4961ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4961f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4961f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4961f4: 0xc14df54  jal         func_537D50
    ctx->pc = 0x4961F4u;
    SET_GPR_U32(ctx, 31, 0x4961FCu);
    ctx->pc = 0x4961F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4961F4u;
    // 0x4961f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x4961F4u, 0x4961FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4961FCu;
label_4961fc:
    // 0x4961fc: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4961fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x496200: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x496200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x496204: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x496204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496208: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x496208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x49620c: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x49620cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x496210: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x496210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x496214: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x496214u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x496218: 0xc14df54  jal         func_537D50
    ctx->pc = 0x496218u;
    SET_GPR_U32(ctx, 31, 0x496220u);
    ctx->pc = 0x49621Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496218u;
    // 0x49621c: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x496218u, 0x496220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496220u;
label_496220:
    // 0x496220: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x496220u;
    SET_GPR_U32(ctx, 31, 0x496228u);
    ctx->pc = 0x496224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496220u;
    // 0x496224: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x496220u, 0x496228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496228u;
label_496228:
    // 0x496228: 0x52400013  beql        $s2, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x496228u;
    {
        const bool branch_taken_0x496228 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x496228) {
            ctx->pc = 0x49622Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x496228u;
            // 0x49622c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x496278u;
            goto label_496278;
        }
    }
    ctx->pc = 0x496230u;
    // 0x496230: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x496230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x496234: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x496234u;
    SET_GPR_U32(ctx, 31, 0x49623Cu);
    ctx->pc = 0x496238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x496234u;
    // 0x496238: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x496234u, 0x49623Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49623Cu;
label_49623c:
    // 0x49623c: 0x86430b9a  lh          $v1, 0xB9A($s2)
    ctx->pc = 0x49623cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2970)));
    // 0x496240: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x496240u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x496244: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x496244u;
    {
        const bool branch_taken_0x496244 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x496248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496244u;
        // 0x496248: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496244) {
            ctx->pc = 0x496274u;
            goto label_496274;
        }
    }
    ctx->pc = 0x49624Cu;
    // 0x49624c: 0xc1258a6  jal         func_496298
    ctx->pc = 0x49624Cu;
    SET_GPR_U32(ctx, 31, 0x496254u);
    ctx->pc = 0x496250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49624Cu;
    // 0x496250: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x496298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x496298u, 0x49624Cu, 0x496254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496254u;
label_496254:
    // 0x496254: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x496254u;
    {
        const bool branch_taken_0x496254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x496258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496254u;
        // 0x496258: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496254) {
            ctx->pc = 0x496278u;
            goto label_496278;
        }
    }
    ctx->pc = 0x49625Cu;
    // 0x49625c: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x49625cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x496260: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x496260u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x496264: 0x10740005  beq         $v1, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x496264u;
    {
        const bool branch_taken_0x496264 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        ctx->pc = 0x496268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x496264u;
        // 0x496268: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x496264) {
            ctx->pc = 0x49627Cu;
            goto label_49627c;
        }
    }
    ctx->pc = 0x49626Cu;
    // 0x49626c: 0xc1301a2  jal         func_4C0688
    ctx->pc = 0x49626Cu;
    SET_GPR_U32(ctx, 31, 0x496274u);
    ctx->pc = 0x496270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49626Cu;
    // 0x496270: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C0688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C0688u, 0x49626Cu, 0x496274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x496274u;
label_496274:
    // 0x496274: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x496274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_496278:
    // 0x496278: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x496278u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_49627c:
    // 0x49627c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x49627cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x496280: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x496280u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x496284: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x496284u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x496288: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x496288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49628c: 0x3e00008  jr          $ra
    ctx->pc = 0x49628Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x496290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49628Cu;
        // 0x496290: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49628Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x496294u;
    // 0x496294: 0x0  nop
    ctx->pc = 0x496294u;
    // NOP
}
