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

// Function: sub_007B72F0
// Address: 0x7b72f0 - 0x7b75b0
void sub_007B72F0_0x7b72f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B72F0_0x7b72f0");
#endif

    switch (ctx->pc) {
        case 0x7b736cu: goto label_7b736c;
        case 0x7b7380u: goto label_7b7380;
        case 0x7b7398u: goto label_7b7398;
        case 0x7b73b8u: goto label_7b73b8;
        case 0x7b73c8u: goto label_7b73c8;
        case 0x7b73d4u: goto label_7b73d4;
        case 0x7b73f4u: goto label_7b73f4;
        case 0x7b7418u: goto label_7b7418;
        case 0x7b7428u: goto label_7b7428;
        case 0x7b7480u: goto label_7b7480;
        case 0x7b74a0u: goto label_7b74a0;
        case 0x7b74a8u: goto label_7b74a8;
        case 0x7b74c8u: goto label_7b74c8;
        case 0x7b74dcu: goto label_7b74dc;
        case 0x7b74f8u: goto label_7b74f8;
        case 0x7b7578u: goto label_7b7578;
        default: break;
    }

    ctx->pc = 0x7b72f0u;

    // 0x7b72f0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7b72f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x7b72f4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7b72f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x7b72f8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x7b72f8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b72fc: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7b72fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7b7300: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7b7300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7b7304: 0x26c3ffff  addiu       $v1, $s6, -0x1
    ctx->pc = 0x7b7304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x7b7308: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7b7308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7b730c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7b730cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7310: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7b7310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7b7314: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x7b7314u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7318: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7b7318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7b731c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x7b731cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7320: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7b7320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7b7324: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7b7324u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7328: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7b7328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x7b732c: 0x2c62000d  sltiu       $v0, $v1, 0xD
    ctx->pc = 0x7b732cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x7b7330: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7b7330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x7b7334: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7b7334u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7b7338: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x7B7338u;
    {
        const bool branch_taken_0x7b7338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7338u;
        // 0x7b733c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7338) {
            ctx->pc = 0x7B7438u;
            goto label_7b7438;
        }
    }
    ctx->pc = 0x7B7340u;
    // 0x7b7340: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7b7340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7b7344: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7b7344u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7b7348: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x7b7348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x7b734c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7b734cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7b7350: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7b7350u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b7354: 0x800008  jr          $a0
    ctx->pc = 0x7B7354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7B735Cu: goto label_7b735c;
            case 0x7B7388u: goto label_7b7388;
            case 0x7B73C0u: goto label_7b73c0;
            case 0x7B7438u: goto label_7b7438;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B7354u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7B735Cu;
label_7b735c:
    // 0x7b735c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7b735cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7360: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7b7360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7364: 0xc1ee68a  jal         func_7B9A28
    ctx->pc = 0x7B7364u;
    SET_GPR_U32(ctx, 31, 0x7B736Cu);
    ctx->pc = 0x7B7368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7364u;
    // 0x7b7368: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B9A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9A28u, 0x7B7364u, 0x7B736Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B736Cu;
label_7b736c:
    // 0x7b736c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7B736Cu;
    {
        const bool branch_taken_0x7b736c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B7370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B736Cu;
        // 0x7b7370: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b736c) {
            ctx->pc = 0x7B73A0u;
            goto label_7b73a0;
        }
    }
    ctx->pc = 0x7B7374u;
    // 0x7b7374: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b7374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7378: 0xc1ee6ac  jal         func_7B9AB0
    ctx->pc = 0x7B7378u;
    SET_GPR_U32(ctx, 31, 0x7B7380u);
    ctx->pc = 0x7B737Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7378u;
    // 0x7b737c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B9AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9AB0u, 0x7B7378u, 0x7B7380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7380u;
label_7b7380:
    // 0x7b7380: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x7B7380u;
    {
        const bool branch_taken_0x7b7380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B7384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7380u;
        // 0x7b7384: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7380) {
            ctx->pc = 0x7B743Cu;
            goto label_7b743c;
        }
    }
    ctx->pc = 0x7B7388u;
label_7b7388:
    // 0x7b7388: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7b7388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b738c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b738cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7390: 0xc1ee49e  jal         func_7B9278
    ctx->pc = 0x7B7390u;
    SET_GPR_U32(ctx, 31, 0x7B7398u);
    ctx->pc = 0x7B7394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7390u;
    // 0x7b7394: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B9278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9278u, 0x7B7390u, 0x7B7398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7398u;
label_7b7398:
    // 0x7b7398: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B7398u;
    {
        const bool branch_taken_0x7b7398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7398u;
        // 0x7b739c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7398) {
            ctx->pc = 0x7B73ACu;
            goto label_7b73ac;
        }
    }
    ctx->pc = 0x7B73A0u;
label_7b73a0:
    // 0x7b73a0: 0x3c13000a  lui         $s3, 0xA
    ctx->pc = 0x7b73a0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)10 << 16));
    // 0x7b73a4: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x7B73A4u;
    {
        const bool branch_taken_0x7b73a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B73A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B73A4u;
        // 0x7b73a8: 0x36730003  ori         $s3, $s3, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b73a4) {
            ctx->pc = 0x7B7438u;
            goto label_7b7438;
        }
    }
    ctx->pc = 0x7B73ACu;
label_7b73ac:
    // 0x7b73ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b73acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b73b0: 0xc1ee582  jal         func_7B9608
    ctx->pc = 0x7B73B0u;
    SET_GPR_U32(ctx, 31, 0x7B73B8u);
    ctx->pc = 0x7B73B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B73B0u;
    // 0x7b73b4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B9608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9608u, 0x7B73B0u, 0x7B73B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B73B8u;
label_7b73b8:
    // 0x7b73b8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x7B73B8u;
    {
        const bool branch_taken_0x7b73b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B73BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B73B8u;
        // 0x7b73bc: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b73b8) {
            ctx->pc = 0x7B743Cu;
            goto label_7b743c;
        }
    }
    ctx->pc = 0x7B73C0u;
label_7b73c0:
    // 0x7b73c0: 0xc1ee86c  jal         func_7BA1B0
    ctx->pc = 0x7B73C0u;
    SET_GPR_U32(ctx, 31, 0x7B73C8u);
    ctx->pc = 0x7B73C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B73C0u;
    // 0x7b73c4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BA1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BA1B0u, 0x7B73C0u, 0x7B73C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B73C8u;
label_7b73c8:
    // 0x7b73c8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7b73c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b73cc: 0xc1ee87a  jal         func_7BA1E8
    ctx->pc = 0x7B73CCu;
    SET_GPR_U32(ctx, 31, 0x7B73D4u);
    ctx->pc = 0x7B73D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B73CCu;
    // 0x7b73d0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BA1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BA1E8u, 0x7B73CCu, 0x7B73D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B73D4u;
label_7b73d4:
    // 0x7b73d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7b73d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b73d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b73d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b73dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7b73dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b73e0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7b73e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b73e4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x7b73e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b73e8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7b73e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b73ec: 0xc1ee944  jal         func_7BA510
    ctx->pc = 0x7B73ECu;
    SET_GPR_U32(ctx, 31, 0x7B73F4u);
    ctx->pc = 0x7B73F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B73ECu;
    // 0x7b73f0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BA510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BA510u, 0x7B73ECu, 0x7B73F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B73F4u;
label_7b73f4:
    // 0x7b73f4: 0x441000e  bgez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7B73F4u;
    {
        const bool branch_taken_0x7b73f4 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7B73F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B73F4u;
        // 0x7b73f8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b73f4) {
            ctx->pc = 0x7B7430u;
            goto label_7b7430;
        }
    }
    ctx->pc = 0x7B73FCu;
    // 0x7b73fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b73fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7400: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7b7400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7404: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7b7404u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7408: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x7b7408u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b740c: 0x24080200  addiu       $t0, $zero, 0x200
    ctx->pc = 0x7b740cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x7b7410: 0xc1ee944  jal         func_7BA510
    ctx->pc = 0x7B7410u;
    SET_GPR_U32(ctx, 31, 0x7B7418u);
    ctx->pc = 0x7B7414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7410u;
    // 0x7b7414: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BA510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BA510u, 0x7B7410u, 0x7B7418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7418u;
label_7b7418:
    // 0x7b7418: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7B7418u;
    {
        const bool branch_taken_0x7b7418 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x7B741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7418u;
        // 0x7b741c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7418) {
            ctx->pc = 0x7B7430u;
            goto label_7b7430;
        }
    }
    ctx->pc = 0x7B7420u;
    // 0x7b7420: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7B7420u;
    SET_GPR_U32(ctx, 31, 0x7B7428u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7B7420u, 0x7B7428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7428u;
label_7b7428:
    // 0x7b7428: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B7428u;
    {
        const bool branch_taken_0x7b7428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7428u;
        // 0x7b742c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7428) {
            ctx->pc = 0x7B7438u;
            goto label_7b7438;
        }
    }
    ctx->pc = 0x7B7430u;
label_7b7430:
    // 0x7b7430: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b7430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b7434: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7b7434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_7b7438:
    // 0x7b7438: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x7b7438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_7b743c:
    // 0x7b743c: 0x3c02000a  lui         $v0, 0xA
    ctx->pc = 0x7b743cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10 << 16));
    // 0x7b7440: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x7b7440u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x7b7444: 0x3182a  slt         $v1, $zero, $v1
    ctx->pc = 0x7b7444u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7b7448: 0x43980a  movz        $s3, $v0, $v1
    ctx->pc = 0x7b7448u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
    // 0x7b744c: 0x16600047  bnez        $s3, . + 4 + (0x47 << 2)
    ctx->pc = 0x7B744Cu;
    {
        const bool branch_taken_0x7b744c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B7450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B744Cu;
        // 0x7b7450: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b744c) {
            ctx->pc = 0x7B756Cu;
            goto label_7b756c;
        }
    }
    ctx->pc = 0x7B7454u;
    // 0x7b7454: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b7454u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7b7458: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b7458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b745c: 0x24432cb0  addiu       $v1, $v0, 0x2CB0
    ctx->pc = 0x7b745cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 11440));
    // 0x7b7460: 0x8c620404  lw          $v0, 0x404($v1)
    ctx->pc = 0x7b7460u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9530B4u));
    // 0x7b7464: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x7B7464u;
    {
        const bool branch_taken_0x7b7464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B7468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7464u;
        // 0x7b7468: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7464) {
            ctx->pc = 0x7B7558u;
            goto label_7b7558;
        }
    }
    ctx->pc = 0x7B746Cu;
    // 0x7b746c: 0x60f02d  daddu       $fp, $v1, $zero
    ctx->pc = 0x7b746cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7470: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7b7470u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7474: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x7b7474u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b7478: 0x8f821af0  lw          $v0, 0x1AF0($gp)
    ctx->pc = 0x7b7478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
    // 0x7b747c: 0x0  nop
    ctx->pc = 0x7b747cu;
    // NOP
label_7b7480:
    // 0x7b7480: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x7b7480u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7b7484: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x7b7484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7b7488: 0x5460002b  bnel        $v1, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x7B7488u;
    {
        const bool branch_taken_0x7b7488 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b7488) {
            ctx->pc = 0x7B748Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B7488u;
            // 0x7b748c: 0x2631002c  addiu       $s1, $s1, 0x2C (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B7538u;
            goto label_7b7538;
        }
    }
    ctx->pc = 0x7B7490u;
    // 0x7b7490: 0x24840018  addiu       $a0, $a0, 0x18
    ctx->pc = 0x7b7490u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x7b7494: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7b7494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7498: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7B7498u;
    SET_GPR_U32(ctx, 31, 0x7B74A0u);
    ctx->pc = 0x7B749Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7498u;
    // 0x7b749c: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7B7498u, 0x7B74A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B74A0u;
label_7b74a0:
    // 0x7b74a0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7B74A0u;
    SET_GPR_U32(ctx, 31, 0x7B74A8u);
    ctx->pc = 0x7B74A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B74A0u;
    // 0x7b74a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7B74A0u, 0x7B74A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B74A8u;
label_7b74a8:
    // 0x7b74a8: 0x2c42000c  sltiu       $v0, $v0, 0xC
    ctx->pc = 0x7b74a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x7b74ac: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7B74ACu;
    {
        const bool branch_taken_0x7b74ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B74B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B74ACu;
        // 0x7b74b0: 0x8f841af0  lw          $a0, 0x1AF0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b74ac) {
            ctx->pc = 0x7B74E4u;
            goto label_7b74e4;
        }
    }
    ctx->pc = 0x7B74B4u;
    // 0x7b74b4: 0x8f901af0  lw          $s0, 0x1AF0($gp)
    ctx->pc = 0x7b74b4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
    // 0x7b74b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7b74b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b74bc: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x7b74bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x7b74c0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x7B74C0u;
    SET_GPR_U32(ctx, 31, 0x7B74C8u);
    ctx->pc = 0x7B74C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B74C0u;
    // 0x7b74c4: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x7B74C0u, 0x7B74C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B74C8u;
label_7b74c8:
    // 0x7b74c8: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x7b74c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x7b74cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b74ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b74d0: 0x2422821  addu        $a1, $s2, $v0
    ctx->pc = 0x7b74d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x7b74d4: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x7B74D4u;
    SET_GPR_U32(ctx, 31, 0x7B74DCu);
    ctx->pc = 0x7B74D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B74D4u;
    // 0x7b74d8: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x7B74D4u, 0x7B74DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B74DCu;
label_7b74dc:
    // 0x7b74dc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7B74DCu;
    {
        const bool branch_taken_0x7b74dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B74E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B74DCu;
        // 0x7b74e0: 0x8f821af0  lw          $v0, 0x1AF0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b74dc) {
            ctx->pc = 0x7B74FCu;
            goto label_7b74fc;
        }
    }
    ctx->pc = 0x7B74E4u;
label_7b74e4:
    // 0x7b74e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7b74e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b74e8: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x7b74e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7b74ec: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x7b74ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x7b74f0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x7B74F0u;
    SET_GPR_U32(ctx, 31, 0x7B74F8u);
    ctx->pc = 0x7B74F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B74F0u;
    // 0x7b74f4: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x7B74F0u, 0x7B74F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B74F8u;
label_7b74f8:
    // 0x7b74f8: 0x8f821af0  lw          $v0, 0x1AF0($gp)
    ctx->pc = 0x7b74f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
label_7b74fc:
    // 0x7b74fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7b74fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b7500: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7b7500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7b7504: 0xa0400023  sb          $zero, 0x23($v0)
    ctx->pc = 0x7b7504u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 35), (uint8_t)GPR_U32(ctx, 0));
    // 0x7b7508: 0x8f831af0  lw          $v1, 0x1AF0($gp)
    ctx->pc = 0x7b7508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
    // 0x7b750c: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x7b750cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x7b7510: 0xac77000c  sw          $s7, 0xC($v1)
    ctx->pc = 0x7b7510u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 23));
    // 0x7b7514: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7b7514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b7518: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x7b7518u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x7b751c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7b751cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x7b7520: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x7b7520u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x7b7524: 0xac750024  sw          $s5, 0x24($v1)
    ctx->pc = 0x7b7524u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 21));
    // 0x7b7528: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7b7528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7b752c: 0xac760004  sw          $s6, 0x4($v1)
    ctx->pc = 0x7b752cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 22));
    // 0x7b7530: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x7b7530u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x7b7534: 0x2631002c  addiu       $s1, $s1, 0x2C
    ctx->pc = 0x7b7534u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_7b7538:
    // 0x7b7538: 0x16600007  bnez        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x7B7538u;
    {
        const bool branch_taken_0x7b7538 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B753Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7538u;
        // 0x7b753c: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7538) {
            ctx->pc = 0x7B7558u;
            goto label_7b7558;
        }
    }
    ctx->pc = 0x7B7540u;
    // 0x7b7540: 0x8fc20404  lw          $v0, 0x404($fp)
    ctx->pc = 0x7b7540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 1028)));
    // 0x7b7544: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x7b7544u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7b7548: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B7548u;
    {
        const bool branch_taken_0x7b7548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7548u;
        // 0x7b754c: 0x3c02000a  lui         $v0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7548) {
            ctx->pc = 0x7B755Cu;
            goto label_7b755c;
        }
    }
    ctx->pc = 0x7B7550u;
    // 0x7b7550: 0x10a0ffcb  beqz        $a1, . + 4 + (-0x35 << 2)
    ctx->pc = 0x7B7550u;
    {
        const bool branch_taken_0x7b7550 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B7554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7550u;
        // 0x7b7554: 0x8f821af0  lw          $v0, 0x1AF0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6896)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b7550) {
            ctx->pc = 0x7B7480u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b7480;
        }
    }
    ctx->pc = 0x7B7558u;
label_7b7558:
    // 0x7b7558: 0x3c02000a  lui         $v0, 0xA
    ctx->pc = 0x7b7558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10 << 16));
label_7b755c:
    // 0x7b755c: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x7b755cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x7b7560: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x7b7560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x7b7564: 0x45980a  movz        $s3, $v0, $a1
    ctx->pc = 0x7b7564u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
    // 0x7b7568: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7b7568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_7b756c:
    // 0x7b756c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7b756cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7570: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B7570u;
    SET_GPR_U32(ctx, 31, 0x7B7578u);
    ctx->pc = 0x7B7574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7570u;
    // 0x7b7574: 0x53a00b  movn        $s4, $v0, $s3 (Delay Slot)
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B7570u, 0x7B7578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7578u;
label_7b7578:
    // 0x7b7578: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x7b7578u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b757c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7b757cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7b7580: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7b7580u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7b7584: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7b7584u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7b7588: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7b7588u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7b758c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7b758cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7b7590: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7b7590u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b7594: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7b7594u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b7598: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7b7598u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b759c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x7b759cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b75a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7b75a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b75a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7B75A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B75A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B75A4u;
        // 0x7b75a8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B75A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B75ACu;
    // 0x7b75ac: 0x0  nop
    ctx->pc = 0x7b75acu;
    // NOP
}
