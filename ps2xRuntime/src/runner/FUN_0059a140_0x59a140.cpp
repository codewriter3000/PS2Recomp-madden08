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

// Function: FUN_0059a140
// Address: 0x59a140 - 0x59a26c
void FUN_0059a140_0x59a140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059a140_0x59a140");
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
        default: break;
    }

    ctx->pc = 0x59a140u;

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
}
