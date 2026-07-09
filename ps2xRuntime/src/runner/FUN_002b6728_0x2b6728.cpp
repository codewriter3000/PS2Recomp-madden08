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

// Function: FUN_002b6728
// Address: 0x2b6728 - 0x2b6858
void FUN_002b6728_0x2b6728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b6728_0x2b6728");
#endif

    switch (ctx->pc) {
        case 0x2b678cu: goto label_2b678c;
        case 0x2b67dcu: goto label_2b67dc;
        case 0x2b67f0u: goto label_2b67f0;
        case 0x2b680cu: goto label_2b680c;
        case 0x2b6820u: goto label_2b6820;
        case 0x2b6838u: goto label_2b6838;
        default: break;
    }

    ctx->pc = 0x2b6728u;

    // 0x2b6728: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2b6728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2b672c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b672cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b6730: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2b6730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2b6734: 0x24426388  addiu       $v0, $v0, 0x6388
    ctx->pc = 0x2b6734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25480));
    // 0x2b6738: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2b6738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2b673c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b673cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6740: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2b6740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2b6744: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x2b6744u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2b6748: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2b6748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2b674c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b674cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b6750: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2b6750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2b6754: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2b6754u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6758: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2b6758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2b675c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2b675cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6760: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x2b6760u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88638Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88638Cu, _value); } while (0);
    // 0x2b6764: 0x24a53100  addiu       $a1, $a1, 0x3100
    ctx->pc = 0x2b6764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12544));
    // 0x2b6768: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2b6768u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b676c: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x2b676cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x2b6770: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b6770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6774: 0xafa00044  sw          $zero, 0x44($sp)
    ctx->pc = 0x2b6774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    // 0x2b6778: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x2b6778u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2b677c: 0x27a80044  addiu       $t0, $sp, 0x44
    ctx->pc = 0x2b677cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x2b6780: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x2b6780u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6784: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B6784u;
    SET_GPR_U32(ctx, 31, 0x2B678Cu);
    ctx->pc = 0x2B6788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6784u;
    // 0x2b6788: 0x220502d  daddu       $t2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B6784u, 0x2B678Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B678Cu;
label_2b678c:
    // 0x2b678c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2b678cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6790: 0x5640002a  bnel        $s2, $zero, . + 4 + (0x2A << 2)
    ctx->pc = 0x2B6790u;
    {
        const bool branch_taken_0x2b6790 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b6790) {
            ctx->pc = 0x2B6794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B6790u;
            // 0x2b6794: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B683Cu;
            goto label_2b683c;
        }
    }
    ctx->pc = 0x2B6798u;
    // 0x2b6798: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b6798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b679c: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2B679Cu;
    {
        const bool branch_taken_0x2b679c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B67A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B679Cu;
        // 0x2b67a0: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b679c) {
            ctx->pc = 0x2B67E4u;
            goto label_2b67e4;
        }
    }
    ctx->pc = 0x2B67A4u;
    // 0x2b67a4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B67A4u;
    {
        const bool branch_taken_0x2b67a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b67a4) {
            ctx->pc = 0x2B67A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B67A4u;
            // 0x2b67a8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B67BCu;
            goto label_2b67bc;
        }
    }
    ctx->pc = 0x2B67ACu;
    // 0x2b67ac: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B67ACu;
    {
        const bool branch_taken_0x2b67ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B67B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B67ACu;
        // 0x2b67b0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b67ac) {
            ctx->pc = 0x2B67D4u;
            goto label_2b67d4;
        }
    }
    ctx->pc = 0x2B67B4u;
    // 0x2b67b4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2B67B4u;
    {
        const bool branch_taken_0x2b67b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b67b4) {
            ctx->pc = 0x2B6820u;
            goto label_2b6820;
        }
    }
    ctx->pc = 0x2B67BCu;
label_2b67bc:
    // 0x2b67bc: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2B67BCu;
    {
        const bool branch_taken_0x2b67bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B67C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B67BCu;
        // 0x2b67c0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b67bc) {
            ctx->pc = 0x2B67F8u;
            goto label_2b67f8;
        }
    }
    ctx->pc = 0x2B67C4u;
    // 0x2b67c4: 0x12020013  beq         $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2B67C4u;
    {
        const bool branch_taken_0x2b67c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B67C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B67C4u;
        // 0x2b67c8: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b67c4) {
            ctx->pc = 0x2B6814u;
            goto label_2b6814;
        }
    }
    ctx->pc = 0x2B67CCu;
    // 0x2b67cc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2B67CCu;
    {
        const bool branch_taken_0x2b67cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b67cc) {
            ctx->pc = 0x2B6820u;
            goto label_2b6820;
        }
    }
    ctx->pc = 0x2B67D4u;
label_2b67d4:
    // 0x2b67d4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2B67D4u;
    SET_GPR_U32(ctx, 31, 0x2B67DCu);
    ctx->pc = 0x2B67D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B67D4u;
    // 0x2b67d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2B67D4u, 0x2B67DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B67DCu;
label_2b67dc:
    // 0x2b67dc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2B67DCu;
    {
        const bool branch_taken_0x2b67dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b67dc) {
            ctx->pc = 0x2B6820u;
            goto label_2b6820;
        }
    }
    ctx->pc = 0x2B67E4u;
label_2b67e4:
    // 0x2b67e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2b67e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b67e8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2B67E8u;
    SET_GPR_U32(ctx, 31, 0x2B67F0u);
    ctx->pc = 0x2B67ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B67E8u;
    // 0x2b67ec: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2B67E8u, 0x2B67F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B67F0u;
label_2b67f0:
    // 0x2b67f0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2B67F0u;
    {
        const bool branch_taken_0x2b67f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b67f0) {
            ctx->pc = 0x2B6820u;
            goto label_2b6820;
        }
    }
    ctx->pc = 0x2B67F8u;
label_2b67f8:
    // 0x2b67f8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2b67f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2b67fc: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x2b67fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b6800: 0x24a5da88  addiu       $a1, $a1, -0x2578
    ctx->pc = 0x2b6800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957704));
    // 0x2b6804: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2B6804u;
    SET_GPR_U32(ctx, 31, 0x2B680Cu);
    ctx->pc = 0x2B6808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6804u;
    // 0x2b6808: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2B6804u, 0x2B680Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B680Cu;
label_2b680c:
    // 0x2b680c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B680Cu;
    {
        const bool branch_taken_0x2b680c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b680c) {
            ctx->pc = 0x2B6820u;
            goto label_2b6820;
        }
    }
    ctx->pc = 0x2B6814u;
label_2b6814:
    // 0x2b6814: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x2b6814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x2b6818: 0xc1b74b4  jal         func_6DD2D0
    ctx->pc = 0x2B6818u;
    SET_GPR_U32(ctx, 31, 0x2B6820u);
    ctx->pc = 0x2B681Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6818u;
    // 0x2b681c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD2D0u, 0x2B6818u, 0x2B6820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6820u;
label_2b6820:
    // 0x2b6820: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B6820u;
    {
        const bool branch_taken_0x2b6820 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B6824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6820u;
        // 0x2b6824: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6820) {
            ctx->pc = 0x2B683Cu;
            goto label_2b683c;
        }
    }
    ctx->pc = 0x2B6828u;
    // 0x2b6828: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2b6828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b682c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2b682cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6830: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B6830u;
    SET_GPR_U32(ctx, 31, 0x2B6838u);
    ctx->pc = 0x2B6834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6830u;
    // 0x2b6834: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B6830u, 0x2B6838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6838u;
label_2b6838:
    // 0x2b6838: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2b6838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2b683c:
    // 0x2b683c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2b683cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2b6840: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2b6840u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b6844: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2b6844u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b6848: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2b6848u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b684c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2b684cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b6850: 0x3e00008  jr          $ra
    ctx->pc = 0x2B6850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B6854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6850u;
        // 0x2b6854: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6858u;
}
