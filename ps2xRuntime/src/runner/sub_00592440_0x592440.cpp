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

// Function: sub_00592440
// Address: 0x592440 - 0x5925b8
void sub_00592440_0x592440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00592440_0x592440");
#endif

    switch (ctx->pc) {
        case 0x592480u: goto label_592480;
        case 0x59248cu: goto label_59248c;
        case 0x5924a4u: goto label_5924a4;
        case 0x5924c8u: goto label_5924c8;
        case 0x5924d4u: goto label_5924d4;
        case 0x5924ecu: goto label_5924ec;
        case 0x592510u: goto label_592510;
        case 0x59251cu: goto label_59251c;
        case 0x592534u: goto label_592534;
        case 0x592558u: goto label_592558;
        case 0x592568u: goto label_592568;
        case 0x592584u: goto label_592584;
        case 0x59258cu: goto label_59258c;
        default: break;
    }

    ctx->pc = 0x592440u;

    // 0x592440: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x592440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x592444: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x592444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x592448: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x592448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x59244c: 0x3c140086  lui         $s4, 0x86
    ctx->pc = 0x59244cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)134 << 16));
    // 0x592450: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x592450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x592454: 0x26904a90  addiu       $s0, $s4, 0x4A90
    ctx->pc = 0x592454u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 19088));
    // 0x592458: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x592458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x59245c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x59245cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592460: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x592460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x592464: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x592464u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592468: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x592468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x59246c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x59246cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592470: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x592470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x592474: 0x3c150086  lui         $s5, 0x86
    ctx->pc = 0x592474u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)134 << 16));
    // 0x592478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x592478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59247c: 0x3c160092  lui         $s6, 0x92
    ctx->pc = 0x59247cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)146 << 16));
label_592480:
    // 0x592480: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x592480u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x592484: 0xc164878  jal         func_5921E0
    ctx->pc = 0x592484u;
    SET_GPR_U32(ctx, 31, 0x59248Cu);
    ctx->pc = 0x592488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x592484u;
    // 0x592488: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5921E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5921E0u, 0x592484u, 0x59248Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59248Cu;
label_59248c:
    // 0x59248c: 0x56200006  bnel        $s1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x59248Cu;
    {
        const bool branch_taken_0x59248c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x59248c) {
            ctx->pc = 0x592490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59248Cu;
            // 0x592490: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5924A8u;
            goto label_5924a8;
        }
    }
    ctx->pc = 0x592494u;
    // 0x592494: 0x8e824a90  lw          $v0, 0x4A90($s4)
    ctx->pc = 0x592494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 19088)));
    // 0x592498: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x592498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59249c: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x59249Cu;
    SET_GPR_U32(ctx, 31, 0x5924A4u);
    ctx->pc = 0x5924A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59249Cu;
    // 0x5924a0: 0x8c450024  lw          $a1, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x59249Cu, 0x5924A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5924A4u;
label_5924a4:
    // 0x5924a4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x5924a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_5924a8:
    // 0x5924a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5924a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5924ac: 0x2e220009  sltiu       $v0, $s1, 0x9
    ctx->pc = 0x5924acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x5924b0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x5924B0u;
    {
        const bool branch_taken_0x5924b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5924B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5924B0u;
        // 0x5924b4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5924b0) {
            ctx->pc = 0x592480u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_592480;
        }
    }
    ctx->pc = 0x5924B8u;
    // 0x5924b8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5924b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5924bc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5924bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5924c0: 0x24504ab8  addiu       $s0, $v0, 0x4AB8
    ctx->pc = 0x5924c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 19128));
    // 0x5924c4: 0x0  nop
    ctx->pc = 0x5924c4u;
    // NOP
label_5924c8:
    // 0x5924c8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x5924c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5924cc: 0xc164878  jal         func_5921E0
    ctx->pc = 0x5924CCu;
    SET_GPR_U32(ctx, 31, 0x5924D4u);
    ctx->pc = 0x5924D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5924CCu;
    // 0x5924d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5921E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5921E0u, 0x5924CCu, 0x5924D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5924D4u;
label_5924d4:
    // 0x5924d4: 0x56200006  bnel        $s1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5924D4u;
    {
        const bool branch_taken_0x5924d4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x5924d4) {
            ctx->pc = 0x5924D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5924D4u;
            // 0x5924d8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5924F0u;
            goto label_5924f0;
        }
    }
    ctx->pc = 0x5924DCu;
    // 0x5924dc: 0x8ea24ab8  lw          $v0, 0x4AB8($s5)
    ctx->pc = 0x5924dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 19128)));
    // 0x5924e0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5924e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5924e4: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x5924E4u;
    SET_GPR_U32(ctx, 31, 0x5924ECu);
    ctx->pc = 0x5924E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5924E4u;
    // 0x5924e8: 0x8c450024  lw          $a1, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x5924E4u, 0x5924ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5924ECu;
label_5924ec:
    // 0x5924ec: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x5924ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_5924f0:
    // 0x5924f0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5924f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5924f4: 0x2e22000a  sltiu       $v0, $s1, 0xA
    ctx->pc = 0x5924f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x5924f8: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x5924F8u;
    {
        const bool branch_taken_0x5924f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5924FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5924F8u;
        // 0x5924fc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5924f8) {
            ctx->pc = 0x5924C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5924c8;
        }
    }
    ctx->pc = 0x592500u;
    // 0x592500: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x592500u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x592504: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x592504u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592508: 0x2450da88  addiu       $s0, $v0, -0x2578
    ctx->pc = 0x592508u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957704));
    // 0x59250c: 0x0  nop
    ctx->pc = 0x59250cu;
    // NOP
label_592510:
    // 0x592510: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x592510u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x592514: 0xc164878  jal         func_5921E0
    ctx->pc = 0x592514u;
    SET_GPR_U32(ctx, 31, 0x59251Cu);
    ctx->pc = 0x592518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x592514u;
    // 0x592518: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5921E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5921E0u, 0x592514u, 0x59251Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59251Cu;
label_59251c:
    // 0x59251c: 0x56200006  bnel        $s1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x59251Cu;
    {
        const bool branch_taken_0x59251c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x59251c) {
            ctx->pc = 0x592520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59251Cu;
            // 0x592520: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x592538u;
            goto label_592538;
        }
    }
    ctx->pc = 0x592524u;
    // 0x592524: 0x8ec2da88  lw          $v0, -0x2578($s6)
    ctx->pc = 0x592524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294957704)));
    // 0x592528: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x592528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59252c: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x59252Cu;
    SET_GPR_U32(ctx, 31, 0x592534u);
    ctx->pc = 0x592530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59252Cu;
    // 0x592530: 0x8c450024  lw          $a1, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x59252Cu, 0x592534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592534u;
label_592534:
    // 0x592534: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x592534u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_592538:
    // 0x592538: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x592538u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x59253c: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x59253cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x592540: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x592540u;
    {
        const bool branch_taken_0x592540 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x592544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592540u;
        // 0x592544: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x592540) {
            ctx->pc = 0x592510u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_592510;
        }
    }
    ctx->pc = 0x592548u;
    // 0x592548: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x592548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x59254c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x59254cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592550: 0x2450daa0  addiu       $s0, $v0, -0x2560
    ctx->pc = 0x592550u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957728));
    // 0x592554: 0x0  nop
    ctx->pc = 0x592554u;
    // NOP
label_592558:
    // 0x592558: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x592558u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x59255c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x59255cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592560: 0xc164878  jal         func_5921E0
    ctx->pc = 0x592560u;
    SET_GPR_U32(ctx, 31, 0x592568u);
    ctx->pc = 0x592564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x592560u;
    // 0x592564: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5921E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5921E0u, 0x592560u, 0x592568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592568u;
label_592568:
    // 0x592568: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x592568u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x59256c: 0x2e220008  sltiu       $v0, $s1, 0x8
    ctx->pc = 0x59256cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x592570: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x592570u;
    {
        const bool branch_taken_0x592570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x592574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592570u;
        // 0x592574: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x592570) {
            ctx->pc = 0x592558u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_592558;
        }
    }
    ctx->pc = 0x592578u;
    // 0x592578: 0x8f8596a8  lw          $a1, -0x6958($gp)
    ctx->pc = 0x592578u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940328)));
    // 0x59257c: 0xc164878  jal         func_5921E0
    ctx->pc = 0x59257Cu;
    SET_GPR_U32(ctx, 31, 0x592584u);
    ctx->pc = 0x592580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59257Cu;
    // 0x592580: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5921E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5921E0u, 0x59257Cu, 0x592584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592584u;
label_592584:
    // 0x592584: 0xc164860  jal         func_592180
    ctx->pc = 0x592584u;
    SET_GPR_U32(ctx, 31, 0x59258Cu);
    ctx->pc = 0x592180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592180u, 0x592584u, 0x59258Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59258Cu;
label_59258c:
    // 0x59258c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x59258cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x592590: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x592590u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x592594: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x592594u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x592598: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x592598u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59259c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x59259cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5925a0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5925a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5925a4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5925a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5925a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5925a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5925ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5925ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5925B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5925ACu;
        // 0x5925b0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5925ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5925B4u;
    // 0x5925b4: 0x0  nop
    ctx->pc = 0x5925b4u;
    // NOP
}
