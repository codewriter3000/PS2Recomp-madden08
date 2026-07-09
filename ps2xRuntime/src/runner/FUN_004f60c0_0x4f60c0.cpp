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

// Function: FUN_004f60c0
// Address: 0x4f60c0 - 0x4f6350
void FUN_004f60c0_0x4f60c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f60c0_0x4f60c0");
#endif

    switch (ctx->pc) {
        case 0x4f60e8u: goto label_4f60e8;
        case 0x4f60f0u: goto label_4f60f0;
        case 0x4f60f8u: goto label_4f60f8;
        case 0x4f6100u: goto label_4f6100;
        case 0x4f6108u: goto label_4f6108;
        case 0x4f6110u: goto label_4f6110;
        case 0x4f6120u: goto label_4f6120;
        case 0x4f6180u: goto label_4f6180;
        case 0x4f61a0u: goto label_4f61a0;
        case 0x4f61acu: goto label_4f61ac;
        case 0x4f61c4u: goto label_4f61c4;
        case 0x4f61dcu: goto label_4f61dc;
        case 0x4f61e8u: goto label_4f61e8;
        case 0x4f62a0u: goto label_4f62a0;
        case 0x4f62b0u: goto label_4f62b0;
        case 0x4f62d0u: goto label_4f62d0;
        case 0x4f62dcu: goto label_4f62dc;
        case 0x4f6304u: goto label_4f6304;
        case 0x4f6314u: goto label_4f6314;
        case 0x4f631cu: goto label_4f631c;
        default: break;
    }

    ctx->pc = 0x4f60c0u;

    // 0x4f60c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4f60c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4f60c4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4f60c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4f60c8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4f60c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4f60cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4f60ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f60d0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4f60d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4f60d4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4f60d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4f60d8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4f60d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4f60dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4f60dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4f60e0: 0xc16dc1a  jal         func_5B7068
    ctx->pc = 0x4F60E0u;
    SET_GPR_U32(ctx, 31, 0x4F60E8u);
    ctx->pc = 0x4F60E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F60E0u;
    // 0x4f60e4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7068u, 0x4F60E0u, 0x4F60E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F60E8u;
label_4f60e8:
    // 0x4f60e8: 0xc154890  jal         func_552240
    ctx->pc = 0x4F60E8u;
    SET_GPR_U32(ctx, 31, 0x4F60F0u);
    ctx->pc = 0x4F60ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F60E8u;
    // 0x4f60ec: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x4F60E8u, 0x4F60F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F60F0u;
label_4f60f0:
    // 0x4f60f0: 0xc154994  jal         func_552650
    ctx->pc = 0x4F60F0u;
    SET_GPR_U32(ctx, 31, 0x4F60F8u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x4F60F0u, 0x4F60F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F60F8u;
label_4f60f8:
    // 0x4f60f8: 0xc176d10  jal         func_5DB440
    ctx->pc = 0x4F60F8u;
    SET_GPR_U32(ctx, 31, 0x4F6100u);
    ctx->pc = 0x4F60FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F60F8u;
    // 0x4f60fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB440u, 0x4F60F8u, 0x4F6100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6100u;
label_4f6100:
    // 0x4f6100: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4F6100u;
    SET_GPR_U32(ctx, 31, 0x4F6108u);
    ctx->pc = 0x4F6104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6100u;
    // 0x4f6104: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4F6100u, 0x4F6108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6108u;
label_4f6108:
    // 0x4f6108: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x4F6108u;
    SET_GPR_U32(ctx, 31, 0x4F6110u);
    ctx->pc = 0x4F610Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6108u;
    // 0x4f610c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x4F6108u, 0x4F6110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6110u;
label_4f6110:
    // 0x4f6110: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f6110u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6114: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f6114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6118: 0xc14df54  jal         func_537D50
    ctx->pc = 0x4F6118u;
    SET_GPR_U32(ctx, 31, 0x4F6120u);
    ctx->pc = 0x4F611Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6118u;
    // 0x4f611c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x4F6118u, 0x4F6120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6120u;
label_4f6120:
    // 0x4f6120: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4f6120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f6124: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4f6124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4f6128: 0xe6010010  swc1        $f1, 0x10($s0)
    ctx->pc = 0x4f6128u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x4f612c: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x4f612cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f6130: 0xe6000014  swc1        $f0, 0x14($s0)
    ctx->pc = 0x4f6130u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    // 0x4f6134: 0x92620015  lbu         $v0, 0x15($s3)
    ctx->pc = 0x4f6134u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 21)));
    // 0x4f6138: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x4f6138u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x4f613c: 0x92640015  lbu         $a0, 0x15($s3)
    ctx->pc = 0x4f613cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 21)));
    // 0x4f6140: 0x10830012  beq         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4F6140u;
    {
        const bool branch_taken_0x4f6140 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4F6144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6140u;
        // 0x4f6144: 0x28820007  slti        $v0, $a0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6140) {
            ctx->pc = 0x4F618Cu;
            goto label_4f618c;
        }
    }
    ctx->pc = 0x4F6148u;
    // 0x4f6148: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4F6148u;
    {
        const bool branch_taken_0x4f6148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6148u;
        // 0x4f614c: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6148) {
            ctx->pc = 0x4F6168u;
            goto label_4f6168;
        }
    }
    ctx->pc = 0x4F6150u;
    // 0x4f6150: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x4F6150u;
    {
        const bool branch_taken_0x4f6150 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f6150) {
            ctx->pc = 0x4F6154u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F6150u;
            // 0x4f6154: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F6190u;
            goto label_4f6190;
        }
    }
    ctx->pc = 0x4F6158u;
    // 0x4f6158: 0x482000d  bltzl       $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x4F6158u;
    {
        const bool branch_taken_0x4f6158 = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x4f6158) {
            ctx->pc = 0x4F615Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F6158u;
            // 0x4f615c: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F6190u;
            goto label_4f6190;
        }
    }
    ctx->pc = 0x4F6160u;
    // 0x4f6160: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4F6160u;
    {
        const bool branch_taken_0x4f6160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6160u;
        // 0x4f6164: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6160) {
            ctx->pc = 0x4F6178u;
            goto label_4f6178;
        }
    }
    ctx->pc = 0x4F6168u;
label_4f6168:
    // 0x4f6168: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4f6168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4f616c: 0x54820008  bnel        $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4F616Cu;
    {
        const bool branch_taken_0x4f616c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f616c) {
            ctx->pc = 0x4F6170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F616Cu;
            // 0x4f6170: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F6190u;
            goto label_4f6190;
        }
    }
    ctx->pc = 0x4F6174u;
    // 0x4f6174: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4f6174u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_4f6178:
    // 0x4f6178: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4F6178u;
    SET_GPR_U32(ctx, 31, 0x4F6180u);
    ctx->pc = 0x4F617Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6178u;
    // 0x4f617c: 0x92650014  lbu         $a1, 0x14($s3) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4F6178u, 0x4F6180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6180u;
label_4f6180:
    // 0x4f6180: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4f6180u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6184: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4F6184u;
    {
        const bool branch_taken_0x4f6184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6184u;
        // 0x4f6188: 0xae140008  sw          $s4, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6184) {
            ctx->pc = 0x4F6190u;
            goto label_4f6190;
        }
    }
    ctx->pc = 0x4F618Cu;
label_4f618c:
    // 0x4f618c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x4f618cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_4f6190:
    // 0x4f6190: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4f6190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4f6194: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x4f6194u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x4f6198: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x4F6198u;
    SET_GPR_U32(ctx, 31, 0x4F61A0u);
    ctx->pc = 0x4F619Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6198u;
    // 0x4f619c: 0xa602001c  sh          $v0, 0x1C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x4F6198u, 0x4F61A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F61A0u;
label_4f61a0:
    // 0x4f61a0: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x4f61a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x4f61a4: 0xc123cce  jal         func_48F338
    ctx->pc = 0x4F61A4u;
    SET_GPR_U32(ctx, 31, 0x4F61ACu);
    ctx->pc = 0x4F61A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F61A4u;
    // 0x4f61a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F338u, 0x4F61A4u, 0x4F61ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F61ACu;
label_4f61ac:
    // 0x4f61ac: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4f61acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4f61b0: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x4f61b0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x4f61b4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x4f61b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4f61b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4f61b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f61bc: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x4F61BCu;
    SET_GPR_U32(ctx, 31, 0x4F61C4u);
    ctx->pc = 0x4F61C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F61BCu;
    // 0x4f61c0: 0x262701b0  addiu       $a3, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x4F61BCu, 0x4F61C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F61C4u;
label_4f61c4:
    // 0x4f61c4: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F61C4u;
    {
        const bool branch_taken_0x4f61c4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F61C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F61C4u;
        // 0x4f61c8: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f61c4) {
            ctx->pc = 0x4F61DCu;
            goto label_4f61dc;
        }
    }
    ctx->pc = 0x4F61CCu;
    // 0x4f61cc: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x4f61ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4f61d0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4f61d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f61d4: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x4F61D4u;
    SET_GPR_U32(ctx, 31, 0x4F61DCu);
    ctx->pc = 0x4F61D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F61D4u;
    // 0x4f61d8: 0x268701b0  addiu       $a3, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x4F61D4u, 0x4F61DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F61DCu;
label_4f61dc:
    // 0x4f61dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4f61dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f61e0: 0xc147552  jal         func_51D548
    ctx->pc = 0x4F61E0u;
    SET_GPR_U32(ctx, 31, 0x4F61E8u);
    ctx->pc = 0x4F61E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F61E0u;
    // 0x4f61e4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x4F61E0u, 0x4F61E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F61E8u;
label_4f61e8:
    // 0x4f61e8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4f61e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f61ec: 0x3c01be4c  lui         $at, 0xBE4C
    ctx->pc = 0x4f61ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48716 << 16));
    // 0x4f61f0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4f61f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4f61f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f61f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f61f8: 0x0  nop
    ctx->pc = 0x4f61f8u;
    // NOP
    // 0x4f61fc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4f61fcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f6200: 0x0  nop
    ctx->pc = 0x4f6200u;
    // NOP
    // 0x4f6204: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4F6204u;
    {
        const bool branch_taken_0x4f6204 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f6204) {
            ctx->pc = 0x4F6208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F6204u;
            // 0x4f6208: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F6224u;
            goto label_4f6224;
        }
    }
    ctx->pc = 0x4F620Cu;
    // 0x4f620c: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x4f620cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x4f6210: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4f6210u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4f6214: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f6214u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f6218: 0x0  nop
    ctx->pc = 0x4f6218u;
    // NOP
    // 0x4f621c: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x4f621cu;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x4f6220: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4f6220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4f6224:
    // 0x4f6224: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x4f6224u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f6228: 0x0  nop
    ctx->pc = 0x4f6228u;
    // NOP
    // 0x4f622c: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x4f622cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f6230: 0x0  nop
    ctx->pc = 0x4f6230u;
    // NOP
    // 0x4f6234: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4F6234u;
    {
        const bool branch_taken_0x4f6234 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F6238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6234u;
        // 0x4f6238: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6234) {
            ctx->pc = 0x4F6250u;
            goto label_4f6250;
        }
    }
    ctx->pc = 0x4F623Cu;
    // 0x4f623c: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x4f623cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x4f6240: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4f6240u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4f6244: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f6244u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f6248: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4F6248u;
    {
        const bool branch_taken_0x4f6248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F624Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6248u;
        // 0x4f624c: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6248) {
            ctx->pc = 0x4F6254u;
            goto label_4f6254;
        }
    }
    ctx->pc = 0x4F6250u;
label_4f6250:
    // 0x4f6250: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x4f6250u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_4f6254:
    // 0x4f6254: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x4f6254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f6258: 0x3c01bdcc  lui         $at, 0xBDCC
    ctx->pc = 0x4f6258u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48588 << 16));
    // 0x4f625c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4f625cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4f6260: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f6260u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f6264: 0x0  nop
    ctx->pc = 0x4f6264u;
    // NOP
    // 0x4f6268: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x4f6268u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f626c: 0x0  nop
    ctx->pc = 0x4f626cu;
    // NOP
    // 0x4f6270: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4F6270u;
    {
        const bool branch_taken_0x4f6270 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F6274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6270u;
        // 0x4f6274: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6270) {
            ctx->pc = 0x4F628Cu;
            goto label_4f628c;
        }
    }
    ctx->pc = 0x4F6278u;
    // 0x4f6278: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x4f6278u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x4f627c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4f627cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4f6280: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f6280u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f6284: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4F6284u;
    {
        const bool branch_taken_0x4f6284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6284u;
        // 0x4f6288: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6284) {
            ctx->pc = 0x4F6290u;
            goto label_4f6290;
        }
    }
    ctx->pc = 0x4F628Cu;
label_4f628c:
    // 0x4f628c: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x4f628cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_4f6290:
    // 0x4f6290: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x4f6290u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x4f6294: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4f6294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6298: 0xc14755a  jal         func_51D568
    ctx->pc = 0x4F6298u;
    SET_GPR_U32(ctx, 31, 0x4F62A0u);
    ctx->pc = 0x4F629Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6298u;
    // 0x4f629c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D568u, 0x4F6298u, 0x4F62A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F62A0u;
label_4f62a0:
    // 0x4f62a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4f62a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f62a4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x4f62a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4f62a8: 0xc14741c  jal         func_51D070
    ctx->pc = 0x4F62A8u;
    SET_GPR_U32(ctx, 31, 0x4F62B0u);
    ctx->pc = 0x4F62ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F62A8u;
    // 0x4f62ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D070u, 0x4F62A8u, 0x4F62B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F62B0u;
label_4f62b0:
    // 0x4f62b0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4f62b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4f62b4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4f62b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4f62b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4f62b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f62bc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f62bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f62c0: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4f62c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4f62c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4f62c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f62c8: 0xc14815c  jal         func_520570
    ctx->pc = 0x4F62C8u;
    SET_GPR_U32(ctx, 31, 0x4F62D0u);
    ctx->pc = 0x4F62CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F62C8u;
    // 0x4f62cc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520570u, 0x4F62C8u, 0x4F62D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F62D0u;
label_4f62d0:
    // 0x4f62d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4f62d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f62d4: 0xc14749e  jal         func_51D278
    ctx->pc = 0x4F62D4u;
    SET_GPR_U32(ctx, 31, 0x4F62DCu);
    ctx->pc = 0x4F62D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F62D4u;
    // 0x4f62d8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D278u, 0x4F62D4u, 0x4F62DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F62DCu;
label_4f62dc:
    // 0x4f62dc: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4f62dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f62e0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4f62e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f62e4: 0x0  nop
    ctx->pc = 0x4f62e4u;
    // NOP
    // 0x4f62e8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4f62e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f62ec: 0x0  nop
    ctx->pc = 0x4f62ecu;
    // NOP
    // 0x4f62f0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4F62F0u;
    {
        const bool branch_taken_0x4f62f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F62F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F62F0u;
        // 0x4f62f4: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f62f0) {
            ctx->pc = 0x4F630Cu;
            goto label_4f630c;
        }
    }
    ctx->pc = 0x4F62F8u;
    // 0x4f62f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4f62f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f62fc: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x4F62FCu;
    SET_GPR_U32(ctx, 31, 0x4F6304u);
    ctx->pc = 0x4F6300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F62FCu;
    // 0x4f6300: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x4F62FCu, 0x4F6304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6304u;
label_4f6304:
    // 0x4f6304: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4F6304u;
    {
        const bool branch_taken_0x4f6304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f6304) {
            ctx->pc = 0x4F6314u;
            goto label_4f6314;
        }
    }
    ctx->pc = 0x4F630Cu;
label_4f630c:
    // 0x4f630c: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x4F630Cu;
    SET_GPR_U32(ctx, 31, 0x4F6314u);
    ctx->pc = 0x4F6310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F630Cu;
    // 0x4f6310: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x4F630Cu, 0x4F6314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6314u;
label_4f6314:
    // 0x4f6314: 0xc13c850  jal         func_4F2140
    ctx->pc = 0x4F6314u;
    SET_GPR_U32(ctx, 31, 0x4F631Cu);
    ctx->pc = 0x4F6318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6314u;
    // 0x4f6318: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F2140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F2140u, 0x4F6314u, 0x4F631Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F631Cu;
label_4f631c:
    // 0x4f631c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4f631cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4f6320: 0x2402dfff  addiu       $v0, $zero, -0x2001
    ctx->pc = 0x4f6320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294959103));
    // 0x4f6324: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4f6324u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f6328: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4f6328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4f632c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4f632cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f6330: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4f6330u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x4f6334: 0xa2600016  sb          $zero, 0x16($s3)
    ctx->pc = 0x4f6334u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 22), (uint8_t)GPR_U32(ctx, 0));
    // 0x4f6338: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4f6338u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f633c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4f633cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f6340: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4f6340u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f6344: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4f6344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f6348: 0x3e00008  jr          $ra
    ctx->pc = 0x4F6348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F634Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6348u;
        // 0x4f634c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F6348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F6350u;
}
