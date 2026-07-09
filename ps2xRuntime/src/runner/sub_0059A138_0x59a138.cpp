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

// Function: sub_0059A138
// Address: 0x59a138 - 0x59a4a8
void sub_0059A138_0x59a138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059A138_0x59a138");
#endif

    switch (ctx->pc) {
        case 0x59a168u: goto label_59a168;
        case 0x59a194u: goto label_59a194;
        case 0x59a1acu: goto label_59a1ac;
        case 0x59a1bcu: goto label_59a1bc;
        case 0x59a1ccu: goto label_59a1cc;
        case 0x59a1dcu: goto label_59a1dc;
        case 0x59a1ecu: goto label_59a1ec;
        case 0x59a204u: goto label_59a204;
        case 0x59a250u: goto label_59a250;
        case 0x59a2a0u: goto label_59a2a0;
        case 0x59a2b0u: goto label_59a2b0;
        case 0x59a2c8u: goto label_59a2c8;
        case 0x59a2e0u: goto label_59a2e0;
        case 0x59a2ecu: goto label_59a2ec;
        case 0x59a328u: goto label_59a328;
        case 0x59a344u: goto label_59a344;
        case 0x59a360u: goto label_59a360;
        case 0x59a378u: goto label_59a378;
        case 0x59a3a0u: goto label_59a3a0;
        case 0x59a3ccu: goto label_59a3cc;
        case 0x59a410u: goto label_59a410;
        case 0x59a41cu: goto label_59a41c;
        case 0x59a424u: goto label_59a424;
        case 0x59a434u: goto label_59a434;
        case 0x59a464u: goto label_59a464;
        case 0x59a480u: goto label_59a480;
        case 0x59a488u: goto label_59a488;
        default: break;
    }

    ctx->pc = 0x59a138u;

    // 0x59a138: 0x3e00008  jr          $ra
    ctx->pc = 0x59A138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A138u;
        // 0x59a13c: 0xa3849762  sb          $a0, -0x689E($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294940514), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59A138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59A140u;
    // 0x59a140: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x59a140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x59a144: 0x24840028  addiu       $a0, $a0, 0x28
    ctx->pc = 0x59a144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    // 0x59a148: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x59a148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x59a14c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x59a14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x59a150: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x59a150u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a154: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x59a154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x59a158: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x59a158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x59a15c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x59a15cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x59a160: 0xc14df20  jal         func_537C80
    ctx->pc = 0x59A160u;
    SET_GPR_U32(ctx, 31, 0x59A168u);
    ctx->pc = 0x59A164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A160u;
    // 0x59a164: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x59A160u, 0x59A168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A168u;
label_59a168:
    // 0x59a168: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x59a168u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a16c: 0x27849770  addiu       $a0, $gp, -0x6890
    ctx->pc = 0x59a16cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294940528));
    // 0x59a170: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x59a170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x59a174: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x59a174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x59a178: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x59a178u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x59a17c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x59a17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x59a180: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x59a180u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x59a184: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x59A184u;
    {
        const bool branch_taken_0x59a184 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x59A188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A184u;
        // 0x59a188: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59a184) {
            ctx->pc = 0x59A1A0u;
            goto label_59a1a0;
        }
    }
    ctx->pc = 0x59A18Cu;
    // 0x59a18c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x59A18Cu;
    SET_GPR_U32(ctx, 31, 0x59A194u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x59A18Cu, 0x59A194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A194u;
label_59a194:
    // 0x59a194: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x59a194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x59a198: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x59A198u;
    {
        const bool branch_taken_0x59a198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x59a198) {
            ctx->pc = 0x59A1A4u;
            goto label_59a1a4;
        }
    }
    ctx->pc = 0x59A1A0u;
label_59a1a0:
    // 0x59a1a0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x59a1a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_59a1a4:
    // 0x59a1a4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59A1A4u;
    SET_GPR_U32(ctx, 31, 0x59A1ACu);
    ctx->pc = 0x59A1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A1A4u;
    // 0x59a1a8: 0x92700001  lbu         $s0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59A1A4u, 0x59A1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A1ACu;
label_59a1ac:
    // 0x59a1ac: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x59A1ACu;
    {
        const bool branch_taken_0x59a1ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x59a1ac) {
            ctx->pc = 0x59A1C4u;
            goto label_59a1c4;
        }
    }
    ctx->pc = 0x59A1B4u;
    // 0x59a1b4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x59A1B4u;
    SET_GPR_U32(ctx, 31, 0x59A1BCu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x59A1B4u, 0x59A1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A1BCu;
label_59a1bc:
    // 0x59a1bc: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x59a1bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x59a1c0: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x59a1c0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_59a1c4:
    // 0x59a1c4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x59A1C4u;
    SET_GPR_U32(ctx, 31, 0x59A1CCu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x59A1C4u, 0x59A1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A1CCu;
label_59a1cc:
    // 0x59a1cc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x59A1CCu;
    {
        const bool branch_taken_0x59a1cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x59a1cc) {
            ctx->pc = 0x59A1E4u;
            goto label_59a1e4;
        }
    }
    ctx->pc = 0x59A1D4u;
    // 0x59a1d4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x59A1D4u;
    SET_GPR_U32(ctx, 31, 0x59A1DCu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x59A1D4u, 0x59A1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A1DCu;
label_59a1dc:
    // 0x59a1dc: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x59a1dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x59a1e0: 0x2900a  movz        $s2, $zero, $v0
    ctx->pc = 0x59a1e0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_59a1e4:
    // 0x59a1e4: 0xc11db18  jal         func_476C60
    ctx->pc = 0x59A1E4u;
    SET_GPR_U32(ctx, 31, 0x59A1ECu);
    ctx->pc = 0x59A1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A1E4u;
    // 0x59a1e8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476C60u, 0x59A1E4u, 0x59A1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A1ECu;
label_59a1ec:
    // 0x59a1ec: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x59A1ECu;
    {
        const bool branch_taken_0x59a1ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x59a1ec) {
            ctx->pc = 0x59A1F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59A1ECu;
            // 0x59a1f0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59A20Cu;
            goto label_59a20c;
        }
    }
    ctx->pc = 0x59A1F4u;
    // 0x59a1f4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x59a1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x59a1f8: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x59a1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x59a1fc: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x59A1FCu;
    SET_GPR_U32(ctx, 31, 0x59A204u);
    ctx->pc = 0x59A200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A1FCu;
    // 0x59a200: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x59A1FCu, 0x59A204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A204u;
label_59a204:
    // 0x59a204: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x59A204u;
    {
        const bool branch_taken_0x59a204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x59a204) {
            ctx->pc = 0x59A208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59A204u;
            // 0x59a208: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59A20Cu;
            goto label_59a20c;
        }
    }
    ctx->pc = 0x59A20Cu;
label_59a20c:
    // 0x59a20c: 0x12400010  beqz        $s2, . + 4 + (0x10 << 2)
    ctx->pc = 0x59A20Cu;
    {
        const bool branch_taken_0x59a20c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x59A210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A20Cu;
        // 0x59a210: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59a20c) {
            ctx->pc = 0x59A250u;
            goto label_59a250;
        }
    }
    ctx->pc = 0x59A214u;
    // 0x59a214: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x59a214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59a218: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x59a218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a21c: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x59a21cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x59a220: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x59a220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59a224: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x59a224u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x59a228: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x59a228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59a22c: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x59a22cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x59a230: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x59a230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59a234: 0xe7a0000c  swc1        $f0, 0xC($sp)
    ctx->pc = 0x59a234u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x59a238: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x59a238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59a23c: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x59a23cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x59a240: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x59a240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59a244: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x59a244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x59a248: 0xc1544b8  jal         func_5512E0
    ctx->pc = 0x59A248u;
    SET_GPR_U32(ctx, 31, 0x59A250u);
    ctx->pc = 0x59A24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A248u;
    // 0x59a24c: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5512E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5512E0u, 0x59A248u, 0x59A250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A250u;
label_59a250:
    // 0x59a250: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x59a250u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x59a254: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x59a254u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x59a258: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x59a258u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x59a25c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x59a25cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59a260: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x59a260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59a264: 0x3e00008  jr          $ra
    ctx->pc = 0x59A264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59A268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A264u;
        // 0x59a268: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59A264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59A26Cu;
    // 0x59a26c: 0x0  nop
    ctx->pc = 0x59a26cu;
    // NOP
    // 0x59a270: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x59a270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x59a274: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x59a274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x59a278: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x59a278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x59a27c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x59a27cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a280: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x59a280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x59a284: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x59a284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x59a288: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x59a288u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a28c: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x59a28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x59a290: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x59a290u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a294: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x59a294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x59a298: 0xc14745a  jal         func_51D168
    ctx->pc = 0x59A298u;
    SET_GPR_U32(ctx, 31, 0x59A2A0u);
    ctx->pc = 0x59A29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A298u;
    // 0x59a29c: 0x8e640028  lw          $a0, 0x28($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x59A298u, 0x59A2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A2A0u;
label_59a2a0:
    // 0x59a2a0: 0x12200079  beqz        $s1, . + 4 + (0x79 << 2)
    ctx->pc = 0x59A2A0u;
    {
        const bool branch_taken_0x59a2a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x59A2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A2A0u;
        // 0x59a2a4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59a2a0) {
            ctx->pc = 0x59A488u;
            goto label_59a488;
        }
    }
    ctx->pc = 0x59A2A8u;
    // 0x59a2a8: 0xc11db18  jal         func_476C60
    ctx->pc = 0x59A2A8u;
    SET_GPR_U32(ctx, 31, 0x59A2B0u);
    ctx->pc = 0x59A2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A2A8u;
    // 0x59a2ac: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476C60u, 0x59A2A8u, 0x59A2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A2B0u;
label_59a2b0:
    // 0x59a2b0: 0x14400076  bnez        $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x59A2B0u;
    {
        const bool branch_taken_0x59a2b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59A2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A2B0u;
        // 0x59a2b4: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59a2b0) {
            ctx->pc = 0x59A48Cu;
            goto label_59a48c;
        }
    }
    ctx->pc = 0x59A2B8u;
    // 0x59a2b8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x59a2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x59a2bc: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x59a2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x59a2c0: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x59A2C0u;
    SET_GPR_U32(ctx, 31, 0x59A2C8u);
    ctx->pc = 0x59A2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A2C0u;
    // 0x59a2c4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x59A2C0u, 0x59A2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A2C8u;
label_59a2c8:
    // 0x59a2c8: 0x14400070  bnez        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x59A2C8u;
    {
        const bool branch_taken_0x59a2c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59A2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A2C8u;
        // 0x59a2cc: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59a2c8) {
            ctx->pc = 0x59A48Cu;
            goto label_59a48c;
        }
    }
    ctx->pc = 0x59A2D0u;
    // 0x59a2d0: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x59a2d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x59a2d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x59a2d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a2d8: 0xc14750a  jal         func_51D428
    ctx->pc = 0x59A2D8u;
    SET_GPR_U32(ctx, 31, 0x59A2E0u);
    ctx->pc = 0x59A2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A2D8u;
    // 0x59a2dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x59A2D8u, 0x59A2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A2E0u;
label_59a2e0:
    // 0x59a2e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x59a2e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a2e4: 0xc147552  jal         func_51D548
    ctx->pc = 0x59A2E4u;
    SET_GPR_U32(ctx, 31, 0x59A2ECu);
    ctx->pc = 0x59A2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A2E4u;
    // 0x59a2e8: 0x27a50060  addiu       $a1, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x59A2E4u, 0x59A2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A2ECu;
label_59a2ec:
    // 0x59a2ec: 0xc7a10038  lwc1        $f1, 0x38($sp)
    ctx->pc = 0x59a2ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59a2f0: 0x3c013ff3  lui         $at, 0x3FF3
    ctx->pc = 0x59a2f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16371 << 16));
    // 0x59a2f4: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x59a2f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x59a2f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x59a2f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59a2fc: 0x0  nop
    ctx->pc = 0x59a2fcu;
    // NOP
    // 0x59a300: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x59a300u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59a304: 0x0  nop
    ctx->pc = 0x59a304u;
    // NOP
    // 0x59a308: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x59A308u;
    {
        const bool branch_taken_0x59a308 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x59A30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A308u;
        // 0x59a30c: 0xc7a00064  lwc1        $f0, 0x64($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59a308) {
            ctx->pc = 0x59A34Cu;
            goto label_59a34c;
        }
    }
    ctx->pc = 0x59A310u;
    // 0x59a310: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x59a310u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x59a314: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x59a314u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x59a318: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x59a318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x59a31c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x59a31cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a320: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x59A320u;
    SET_GPR_U32(ctx, 31, 0x59A328u);
    ctx->pc = 0x59A324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A320u;
    // 0x59a324: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x59A320u, 0x59A328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A328u;
label_59a328:
    // 0x59a328: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x59a328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x59a32c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x59a32cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a330: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x59a330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x59a334: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x59a334u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a338: 0x9046000d  lbu         $a2, 0xD($v0)
    ctx->pc = 0x59a338u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x59a33c: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x59A33Cu;
    SET_GPR_U32(ctx, 31, 0x59A344u);
    ctx->pc = 0x59A340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A33Cu;
    // 0x59a340: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x59A33Cu, 0x59A344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A344u;
label_59a344:
    // 0x59a344: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x59A344u;
    {
        const bool branch_taken_0x59a344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59A348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A344u;
        // 0x59a348: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59a344) {
            ctx->pc = 0x59A37Cu;
            goto label_59a37c;
        }
    }
    ctx->pc = 0x59A34Cu;
label_59a34c:
    // 0x59a34c: 0x3c014bb7  lui         $at, 0x4BB7
    ctx->pc = 0x59a34cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19383 << 16));
    // 0x59a350: 0x34216c85  ori         $at, $at, 0x6C85
    ctx->pc = 0x59a350u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)27781);
    // 0x59a354: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x59a354u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x59a358: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x59A358u;
    SET_GPR_U32(ctx, 31, 0x59A360u);
    ctx->pc = 0x59A35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A358u;
    // 0x59a35c: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x59A358u, 0x59A360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A360u;
label_59a360:
    // 0x59a360: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x59a360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a364: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x59a364u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a368: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x59a368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x59a36c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x59a36cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a370: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x59A370u;
    SET_GPR_U32(ctx, 31, 0x59A378u);
    ctx->pc = 0x59A374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A370u;
    // 0x59a374: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x59A370u, 0x59A378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A378u;
label_59a378:
    // 0x59a378: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x59a378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_59a37c:
    // 0x59a37c: 0x27a90070  addiu       $t1, $sp, 0x70
    ctx->pc = 0x59a37cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x59a380: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x59a380u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x59a384: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x59a384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a388: 0x9050000d  lbu         $s0, 0xD($v0)
    ctx->pc = 0x59a388u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x59a38c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x59a38cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a390: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x59a390u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a394: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x59a394u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a398: 0xc1479b8  jal         func_51E6E0
    ctx->pc = 0x59A398u;
    SET_GPR_U32(ctx, 31, 0x59A3A0u);
    ctx->pc = 0x59A39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A398u;
    // 0x59a39c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E6E0u, 0x59A398u, 0x59A3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A3A0u;
label_59a3a0:
    // 0x59a3a0: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x59a3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x59a3a4: 0x8e840020  lw          $a0, 0x20($s4)
    ctx->pc = 0x59a3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x59a3a8: 0x2028018  mult        $s0, $s0, $v0
    ctx->pc = 0x59a3a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x59a3ac: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x59a3acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x59a3b0: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x59a3b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x59a3b4: 0x27a90078  addiu       $t1, $sp, 0x78
    ctx->pc = 0x59a3b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x59a3b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x59a3b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a3bc: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x59a3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x59a3c0: 0x24850020  addiu       $a1, $a0, 0x20
    ctx->pc = 0x59a3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x59a3c4: 0xc1fcfb8  jal         func_7F3EE0
    ctx->pc = 0x59A3C4u;
    SET_GPR_U32(ctx, 31, 0x59A3CCu);
    ctx->pc = 0x59A3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A3C4u;
    // 0x59a3c8: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3EE0u, 0x59A3C4u, 0x59A3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A3CCu;
label_59a3cc:
    // 0x59a3cc: 0xc7a20050  lwc1        $f2, 0x50($sp)
    ctx->pc = 0x59a3ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x59a3d0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x59a3d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a3d4: 0xc7a10054  lwc1        $f1, 0x54($sp)
    ctx->pc = 0x59a3d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59a3d8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x59a3d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a3dc: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x59a3dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59a3e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x59a3e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a3e4: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x59a3e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x59a3e8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x59a3e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x59a3ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x59a3ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59a3f0: 0xe7a2000c  swc1        $f2, 0xC($sp)
    ctx->pc = 0x59a3f0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x59a3f4: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x59a3f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x59a3f8: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x59a3f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x59a3fc: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x59a3fcu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x59a400: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x59a400u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x59a404: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x59a404u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x59a408: 0xc1478b0  jal         func_51E2C0
    ctx->pc = 0x59A408u;
    SET_GPR_U32(ctx, 31, 0x59A410u);
    ctx->pc = 0x59A40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A408u;
    // 0x59a40c: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E2C0u, 0x59A408u, 0x59A410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A410u;
label_59a410:
    // 0x59a410: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x59a410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59a414: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x59A414u;
    SET_GPR_U32(ctx, 31, 0x59A41Cu);
    ctx->pc = 0x59A418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A414u;
    // 0x59a418: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x59A414u, 0x59A41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A41Cu;
label_59a41c:
    // 0x59a41c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x59A41Cu;
    SET_GPR_U32(ctx, 31, 0x59A424u);
    ctx->pc = 0x59A420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A41Cu;
    // 0x59a420: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x59A41Cu, 0x59A424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A424u;
label_59a424:
    // 0x59a424: 0x54520019  bnel        $v0, $s2, . + 4 + (0x19 << 2)
    ctx->pc = 0x59A424u;
    {
        const bool branch_taken_0x59a424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x59a424) {
            ctx->pc = 0x59A428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59A424u;
            // 0x59a428: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59A48Cu;
            goto label_59a48c;
        }
    }
    ctx->pc = 0x59A42Cu;
    // 0x59a42c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x59A42Cu;
    SET_GPR_U32(ctx, 31, 0x59A434u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x59A42Cu, 0x59A434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A434u;
label_59a434:
    // 0x59a434: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x59a434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x59a438: 0x54430014  bnel        $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x59A438u;
    {
        const bool branch_taken_0x59a438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x59a438) {
            ctx->pc = 0x59A43Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59A438u;
            // 0x59a43c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59A48Cu;
            goto label_59a48c;
        }
    }
    ctx->pc = 0x59A440u;
    // 0x59a440: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x59a440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x59a444: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x59A444u;
    {
        const bool branch_taken_0x59a444 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x59A448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A444u;
        // 0x59a448: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59a444) {
            ctx->pc = 0x59A488u;
            goto label_59a488;
        }
    }
    ctx->pc = 0x59A44Cu;
    // 0x59a44c: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x59A44Cu;
    {
        const bool branch_taken_0x59a44c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x59A450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A44Cu;
        // 0x59a450: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59a44c) {
            ctx->pc = 0x59A488u;
            goto label_59a488;
        }
    }
    ctx->pc = 0x59A454u;
    // 0x59a454: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x59A454u;
    {
        const bool branch_taken_0x59a454 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x59A458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A454u;
        // 0x59a458: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59a454) {
            ctx->pc = 0x59A48Cu;
            goto label_59a48c;
        }
    }
    ctx->pc = 0x59A45Cu;
    // 0x59a45c: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x59A45Cu;
    SET_GPR_U32(ctx, 31, 0x59A464u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x59A45Cu, 0x59A464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A464u;
label_59a464:
    // 0x59a464: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x59a464u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59a468: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x59a468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x59a46c: 0xe4410010  swc1        $f1, 0x10($v0)
    ctx->pc = 0x59a46cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x59a470: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x59a470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59a474: 0xa443001c  sh          $v1, 0x1C($v0)
    ctx->pc = 0x59a474u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x59a478: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x59A478u;
    SET_GPR_U32(ctx, 31, 0x59A480u);
    ctx->pc = 0x59A47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59A478u;
    // 0x59a47c: 0xe4400014  swc1        $f0, 0x14($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x59A478u, 0x59A480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A480u;
label_59a480:
    // 0x59a480: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x59A480u;
    SET_GPR_U32(ctx, 31, 0x59A488u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x59A480u, 0x59A488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59A488u;
label_59a488:
    // 0x59a488: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x59a488u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_59a48c:
    // 0x59a48c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x59a48cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x59a490: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x59a490u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x59a494: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x59a494u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x59a498: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x59a498u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x59a49c: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x59a49cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x59a4a0: 0x3e00008  jr          $ra
    ctx->pc = 0x59A4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59A4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59A4A0u;
        // 0x59a4a4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59A4A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59A4A8u;
}
