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

// Function: FUN_006ac130
// Address: 0x6ac130 - 0x6ac6c0
void FUN_006ac130_0x6ac130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ac130_0x6ac130");
#endif

    switch (ctx->pc) {
        case 0x6ac178u: goto label_6ac178;
        case 0x6ac1b8u: goto label_6ac1b8;
        case 0x6ac1d8u: goto label_6ac1d8;
        case 0x6ac204u: goto label_6ac204;
        case 0x6ac210u: goto label_6ac210;
        case 0x6ac234u: goto label_6ac234;
        case 0x6ac24cu: goto label_6ac24c;
        case 0x6ac274u: goto label_6ac274;
        case 0x6ac290u: goto label_6ac290;
        case 0x6ac29cu: goto label_6ac29c;
        case 0x6ac2dcu: goto label_6ac2dc;
        case 0x6ac340u: goto label_6ac340;
        case 0x6ac3b8u: goto label_6ac3b8;
        case 0x6ac3dcu: goto label_6ac3dc;
        case 0x6ac3f8u: goto label_6ac3f8;
        case 0x6ac404u: goto label_6ac404;
        case 0x6ac444u: goto label_6ac444;
        case 0x6ac4a8u: goto label_6ac4a8;
        case 0x6ac524u: goto label_6ac524;
        case 0x6ac548u: goto label_6ac548;
        case 0x6ac568u: goto label_6ac568;
        case 0x6ac5ccu: goto label_6ac5cc;
        case 0x6ac5ecu: goto label_6ac5ec;
        case 0x6ac604u: goto label_6ac604;
        case 0x6ac628u: goto label_6ac628;
        case 0x6ac640u: goto label_6ac640;
        case 0x6ac678u: goto label_6ac678;
        default: break;
    }

    ctx->pc = 0x6ac130u;

    // 0x6ac130: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6ac130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6ac134: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x6ac134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x6ac138: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x6ac138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x6ac13c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6ac13cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac140: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x6ac140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x6ac144: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6ac144u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac148: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x6ac148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x6ac14c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x6ac14cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac150: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x6ac150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x6ac154: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x6ac154u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac158: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6ac158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6ac15c: 0x3c17008e  lui         $s7, 0x8E
    ctx->pc = 0x6ac15cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)142 << 16));
    // 0x6ac160: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x6ac160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x6ac164: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x6ac164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x6ac168: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6ac168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6ac16c: 0xa7a00020  sh          $zero, 0x20($sp)
    ctx->pc = 0x6ac16cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x6ac170: 0xc1ab1b0  jal         func_6AC6C0
    ctx->pc = 0x6AC170u;
    SET_GPR_U32(ctx, 31, 0x6AC178u);
    ctx->pc = 0x6AC174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC170u;
    // 0x6ac174: 0xa7a00022  sh          $zero, 0x22($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 34), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AC6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AC6C0u, 0x6AC170u, 0x6AC178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC178u;
label_6ac178:
    // 0x6ac178: 0x8f82b6ec  lw          $v0, -0x4914($gp)
    ctx->pc = 0x6ac178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948588)));
    // 0x6ac17c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6ac17cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ac180: 0x1040013f  beqz        $v0, . + 4 + (0x13F << 2)
    ctx->pc = 0x6AC180u;
    {
        const bool branch_taken_0x6ac180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC180u;
        // 0x6ac184: 0x2e820006  sltiu       $v0, $s4, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac180) {
            ctx->pc = 0x6AC680u;
            goto label_6ac680;
        }
    }
    ctx->pc = 0x6AC188u;
    // 0x6ac188: 0x1040013d  beqz        $v0, . + 4 + (0x13D << 2)
    ctx->pc = 0x6AC188u;
    {
        const bool branch_taken_0x6ac188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC188u;
        // 0x6ac18c: 0x8f82b6fc  lw          $v0, -0x4904($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948604)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac188) {
            ctx->pc = 0x6AC680u;
            goto label_6ac680;
        }
    }
    ctx->pc = 0x6AC190u;
    // 0x6ac190: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x6ac190u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ac194: 0x1040013a  beqz        $v0, . + 4 + (0x13A << 2)
    ctx->pc = 0x6AC194u;
    {
        const bool branch_taken_0x6ac194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC194u;
        // 0x6ac198: 0x8f82b700  lw          $v0, -0x4900($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac194) {
            ctx->pc = 0x6AC680u;
            goto label_6ac680;
        }
    }
    ctx->pc = 0x6AC19Cu;
    // 0x6ac19c: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x6ac19cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ac1a0: 0x10400137  beqz        $v0, . + 4 + (0x137 << 2)
    ctx->pc = 0x6AC1A0u;
    {
        const bool branch_taken_0x6ac1a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC1A0u;
        // 0x6ac1a4: 0x2e820003  sltiu       $v0, $s4, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac1a0) {
            ctx->pc = 0x6AC680u;
            goto label_6ac680;
        }
    }
    ctx->pc = 0x6AC1A8u;
    // 0x6ac1a8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6AC1A8u;
    {
        const bool branch_taken_0x6ac1a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ac1a8) {
            ctx->pc = 0x6AC1D0u;
            goto label_6ac1d0;
        }
    }
    ctx->pc = 0x6AC1B0u;
    // 0x6ac1b0: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6AC1B0u;
    SET_GPR_U32(ctx, 31, 0x6AC1B8u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6AC1B0u, 0x6AC1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC1B8u;
label_6ac1b8:
    // 0x6ac1b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6AC1B8u;
    {
        const bool branch_taken_0x6ac1b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC1B8u;
        // 0x6ac1bc: 0x3c113154  lui         $s1, 0x3154 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)12628 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac1b8) {
            ctx->pc = 0x6AC1C8u;
            goto label_6ac1c8;
        }
    }
    ctx->pc = 0x6AC1C0u;
    // 0x6ac1c0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6AC1C0u;
    {
        const bool branch_taken_0x6ac1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC1C0u;
        // 0x6ac1c4: 0x36314250  ori         $s1, $s1, 0x4250 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16976);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac1c0) {
            ctx->pc = 0x6AC1F8u;
            goto label_6ac1f8;
        }
    }
    ctx->pc = 0x6AC1C8u;
label_6ac1c8:
    // 0x6ac1c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6AC1C8u;
    {
        const bool branch_taken_0x6ac1c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC1C8u;
        // 0x6ac1cc: 0x3c023254  lui         $v0, 0x3254 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12884 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac1c8) {
            ctx->pc = 0x6AC1ECu;
            goto label_6ac1ec;
        }
    }
    ctx->pc = 0x6AC1D0u;
label_6ac1d0:
    // 0x6ac1d0: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6AC1D0u;
    SET_GPR_U32(ctx, 31, 0x6AC1D8u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6AC1D0u, 0x6AC1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC1D8u;
label_6ac1d8:
    // 0x6ac1d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6AC1D8u;
    {
        const bool branch_taken_0x6ac1d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC1D8u;
        // 0x6ac1dc: 0x3c113144  lui         $s1, 0x3144 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)12612 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac1d8) {
            ctx->pc = 0x6AC1E8u;
            goto label_6ac1e8;
        }
    }
    ctx->pc = 0x6AC1E0u;
    // 0x6ac1e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6AC1E0u;
    {
        const bool branch_taken_0x6ac1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC1E0u;
        // 0x6ac1e4: 0x36314250  ori         $s1, $s1, 0x4250 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16976);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac1e0) {
            ctx->pc = 0x6AC1F8u;
            goto label_6ac1f8;
        }
    }
    ctx->pc = 0x6AC1E8u;
label_6ac1e8:
    // 0x6ac1e8: 0x3c023244  lui         $v0, 0x3244
    ctx->pc = 0x6ac1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12868 << 16));
label_6ac1ec:
    // 0x6ac1ec: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x6ac1ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x6ac1f0: 0x36314250  ori         $s1, $s1, 0x4250
    ctx->pc = 0x6ac1f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16976);
    // 0x6ac1f4: 0x50880b  movn        $s1, $v0, $s0
    ctx->pc = 0x6ac1f4u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_6ac1f8:
    // 0x6ac1f8: 0x8f92b6f8  lw          $s2, -0x4908($gp)
    ctx->pc = 0x6ac1f8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948600)));
    // 0x6ac1fc: 0xc1ab3c0  jal         func_6ACF00
    ctx->pc = 0x6AC1FCu;
    SET_GPR_U32(ctx, 31, 0x6AC204u);
    ctx->pc = 0x6AC200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC1FCu;
    // 0x6ac200: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ACF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ACF00u, 0x6AC1FCu, 0x6AC204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC204u;
label_6ac204:
    // 0x6ac204: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6ac204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac208: 0xc1ab404  jal         func_6AD010
    ctx->pc = 0x6AC208u;
    SET_GPR_U32(ctx, 31, 0x6AC210u);
    ctx->pc = 0x6AC20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC208u;
    // 0x6ac20c: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AD010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AD010u, 0x6AC208u, 0x6AC210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC210u;
label_6ac210:
    // 0x6ac210: 0x2653003c  addiu       $s3, $s2, 0x3C
    ctx->pc = 0x6ac210u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 60));
    // 0x6ac214: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6ac214u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6ac218: 0x8e651588  lw          $a1, 0x1588($s3)
    ctx->pc = 0x6ac218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 5512)));
    // 0x6ac21c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6ac21cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac220: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6ac220u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac224: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6ac224u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac228: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x6ac228u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac22c: 0xc1bcc20  jal         func_6F3080
    ctx->pc = 0x6AC22Cu;
    SET_GPR_U32(ctx, 31, 0x6AC234u);
    ctx->pc = 0x6AC230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC22Cu;
    // 0x6ac230: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3080u, 0x6AC22Cu, 0x6AC234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC234u;
label_6ac234:
    // 0x6ac234: 0x1680005a  bnez        $s4, . + 4 + (0x5A << 2)
    ctx->pc = 0x6AC234u;
    {
        const bool branch_taken_0x6ac234 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AC238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC234u;
        // 0x6ac238: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac234) {
            ctx->pc = 0x6AC3A0u;
            goto label_6ac3a0;
        }
    }
    ctx->pc = 0x6AC23Cu;
    // 0x6ac23c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6ac23cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6ac240: 0x264415cc  addiu       $a0, $s2, 0x15CC
    ctx->pc = 0x6ac240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 5580));
    // 0x6ac244: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6AC244u;
    SET_GPR_U32(ctx, 31, 0x6AC24Cu);
    ctx->pc = 0x6AC248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC244u;
    // 0x6ac248: 0x24a52e10  addiu       $a1, $a1, 0x2E10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6AC244u, 0x6AC24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC24Cu;
label_6ac24c:
    // 0x6ac24c: 0x14400054  bnez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x6AC24Cu;
    {
        const bool branch_taken_0x6ac24c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AC250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC24Cu;
        // 0x6ac250: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac24c) {
            ctx->pc = 0x6AC3A0u;
            goto label_6ac3a0;
        }
    }
    ctx->pc = 0x6AC254u;
    // 0x6ac254: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6ac254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6ac258: 0x158080  sll         $s0, $s5, 2
    ctx->pc = 0x6ac258u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x6ac25c: 0x2442c128  addiu       $v0, $v0, -0x3ED8
    ctx->pc = 0x6ac25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951208));
    // 0x6ac260: 0x8e651588  lw          $a1, 0x1588($s3)
    ctx->pc = 0x6ac260u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 5512)));
    // 0x6ac264: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x6ac264u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6ac268: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6ac268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac26c: 0xc1ab03e  jal         func_6AC0F8
    ctx->pc = 0x6AC26Cu;
    SET_GPR_U32(ctx, 31, 0x6AC274u);
    ctx->pc = 0x6AC270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC26Cu;
    // 0x6ac270: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AC0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AC0F8u, 0x6AC26Cu, 0x6AC274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC274u;
label_6ac274:
    // 0x6ac274: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x6ac274u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x6ac278: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6ac278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac27c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6ac27cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac280: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6ac280u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac284: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6ac284u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac288: 0xc1bcc54  jal         func_6F3150
    ctx->pc = 0x6AC288u;
    SET_GPR_U32(ctx, 31, 0x6AC290u);
    ctx->pc = 0x6AC28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC288u;
    // 0x6ac28c: 0x3508ffff  ori         $t0, $t0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3150u, 0x6AC288u, 0x6AC290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC290u;
label_6ac290:
    // 0x6ac290: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x6ac290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6ac294: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6AC294u;
    SET_GPR_U32(ctx, 31, 0x6AC29Cu);
    ctx->pc = 0x6AC298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC294u;
    // 0x6ac298: 0x264415a8  addiu       $a0, $s2, 0x15A8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 5544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6AC294u, 0x6AC29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC29Cu;
label_6ac29c:
    // 0x6ac29c: 0x24040058  addiu       $a0, $zero, 0x58
    ctx->pc = 0x6ac29cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x6ac2a0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6ac2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6ac2a4: 0x2a42018  mult        $a0, $s5, $a0
    ctx->pc = 0x6ac2a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6ac2a8: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6ac2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6ac2ac: 0x34421fec  ori         $v0, $v0, 0x1FEC
    ctx->pc = 0x6ac2acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8172);
    // 0x6ac2b0: 0x2463c138  addiu       $v1, $v1, -0x3EC8
    ctx->pc = 0x6ac2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951224));
    // 0x6ac2b4: 0x2422821  addu        $a1, $s2, $v0
    ctx->pc = 0x6ac2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x6ac2b8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x6ac2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6ac2bc: 0x851025  or          $v0, $a0, $a1
    ctx->pc = 0x6ac2bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x6ac2c0: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x6ac2c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x6ac2c4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6AC2C4u;
    {
        const bool branch_taken_0x6ac2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC2C4u;
        // 0x6ac2c8: 0x24820040  addiu       $v0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac2c4) {
            ctx->pc = 0x6AC330u;
            goto label_6ac330;
        }
    }
    ctx->pc = 0x6AC2CCu;
    // 0x6ac2cc: 0x27b00001  addiu       $s0, $sp, 0x1
    ctx->pc = 0x6ac2ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    // 0x6ac2d0: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x6ac2d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6ac2d4: 0x27b40022  addiu       $s4, $sp, 0x22
    ctx->pc = 0x6ac2d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    // 0x6ac2d8: 0x3c17008e  lui         $s7, 0x8E
    ctx->pc = 0x6ac2d8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)142 << 16));
label_6ac2dc:
    // 0x6ac2dc: 0x68830007  ldl         $v1, 0x7($a0)
    ctx->pc = 0x6ac2dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6ac2e0: 0x6c830000  ldr         $v1, 0x0($a0)
    ctx->pc = 0x6ac2e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6ac2e4: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x6ac2e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6ac2e8: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x6ac2e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6ac2ec: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x6ac2ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6ac2f0: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x6ac2f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6ac2f4: 0x6888001f  ldl         $t0, 0x1F($a0)
    ctx->pc = 0x6ac2f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6ac2f8: 0x6c880018  ldr         $t0, 0x18($a0)
    ctx->pc = 0x6ac2f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6ac2fc: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x6ac2fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ac300: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x6ac300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ac304: 0xb0a6000f  sdl         $a2, 0xF($a1)
    ctx->pc = 0x6ac304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ac308: 0xb4a60008  sdr         $a2, 0x8($a1)
    ctx->pc = 0x6ac308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ac30c: 0xb0a70017  sdl         $a3, 0x17($a1)
    ctx->pc = 0x6ac30cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ac310: 0xb4a70010  sdr         $a3, 0x10($a1)
    ctx->pc = 0x6ac310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ac314: 0xb0a8001f  sdl         $t0, 0x1F($a1)
    ctx->pc = 0x6ac314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ac318: 0xb4a80018  sdr         $t0, 0x18($a1)
    ctx->pc = 0x6ac318u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ac31c: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x6ac31cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x6ac320: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6AC320u;
    {
        const bool branch_taken_0x6ac320 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6AC324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC320u;
        // 0x6ac324: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac320) {
            ctx->pc = 0x6AC2DCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ac2dc;
        }
    }
    ctx->pc = 0x6AC328u;
    // 0x6ac328: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6AC328u;
    {
        const bool branch_taken_0x6ac328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ac328) {
            ctx->pc = 0x6AC36Cu;
            goto label_6ac36c;
        }
    }
    ctx->pc = 0x6AC330u;
label_6ac330:
    // 0x6ac330: 0x27b00001  addiu       $s0, $sp, 0x1
    ctx->pc = 0x6ac330u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    // 0x6ac334: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x6ac334u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6ac338: 0x27b40022  addiu       $s4, $sp, 0x22
    ctx->pc = 0x6ac338u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    // 0x6ac33c: 0x3c17008e  lui         $s7, 0x8E
    ctx->pc = 0x6ac33cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)142 << 16));
label_6ac340:
    // 0x6ac340: 0xdc830000  ld          $v1, 0x0($a0)
    ctx->pc = 0x6ac340u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6ac344: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x6ac344u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6ac348: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x6ac348u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x6ac34c: 0xdc880018  ld          $t0, 0x18($a0)
    ctx->pc = 0x6ac34cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x6ac350: 0xfca30000  sd          $v1, 0x0($a1)
    ctx->pc = 0x6ac350u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 3));
    // 0x6ac354: 0xfca60008  sd          $a2, 0x8($a1)
    ctx->pc = 0x6ac354u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 6));
    // 0x6ac358: 0xfca70010  sd          $a3, 0x10($a1)
    ctx->pc = 0x6ac358u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 7));
    // 0x6ac35c: 0xfca80018  sd          $t0, 0x18($a1)
    ctx->pc = 0x6ac35cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 8));
    // 0x6ac360: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x6ac360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x6ac364: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6AC364u;
    {
        const bool branch_taken_0x6ac364 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6AC368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC364u;
        // 0x6ac368: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac364) {
            ctx->pc = 0x6AC340u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ac340;
        }
    }
    ctx->pc = 0x6AC36Cu;
label_6ac36c:
    // 0x6ac36c: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x6ac36cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6ac370: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x6ac370u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6ac374: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x6ac374u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6ac378: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x6ac378u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6ac37c: 0x68860017  ldl         $a2, 0x17($a0)
    ctx->pc = 0x6ac37cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6ac380: 0x6c860010  ldr         $a2, 0x10($a0)
    ctx->pc = 0x6ac380u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6ac384: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x6ac384u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ac388: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x6ac388u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ac38c: 0xb0a3000f  sdl         $v1, 0xF($a1)
    ctx->pc = 0x6ac38cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ac390: 0xb4a30008  sdr         $v1, 0x8($a1)
    ctx->pc = 0x6ac390u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ac394: 0xb0a60017  sdl         $a2, 0x17($a1)
    ctx->pc = 0x6ac394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ac398: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x6AC398u;
    {
        const bool branch_taken_0x6ac398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC398u;
        // 0x6ac39c: 0xb4a60010  sdr         $a2, 0x10($a1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac398) {
            ctx->pc = 0x6AC534u;
            goto label_6ac534;
        }
    }
    ctx->pc = 0x6AC3A0u;
label_6ac3a0:
    // 0x6ac3a0: 0x56820059  bnel        $s4, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x6AC3A0u;
    {
        const bool branch_taken_0x6ac3a0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x6ac3a0) {
            ctx->pc = 0x6AC3A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AC3A0u;
            // 0x6ac3a4: 0x8e651588  lw          $a1, 0x1588($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 5512)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AC508u;
            goto label_6ac508;
        }
    }
    ctx->pc = 0x6AC3A8u;
    // 0x6ac3a8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6ac3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6ac3ac: 0x26641590  addiu       $a0, $s3, 0x1590
    ctx->pc = 0x6ac3acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 5520));
    // 0x6ac3b0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6AC3B0u;
    SET_GPR_U32(ctx, 31, 0x6AC3B8u);
    ctx->pc = 0x6AC3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC3B0u;
    // 0x6ac3b4: 0x24a52e10  addiu       $a1, $a1, 0x2E10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6AC3B0u, 0x6AC3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC3B8u;
label_6ac3b8:
    // 0x6ac3b8: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x6AC3B8u;
    {
        const bool branch_taken_0x6ac3b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AC3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC3B8u;
        // 0x6ac3bc: 0x8e651588  lw          $a1, 0x1588($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 5512)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac3b8) {
            ctx->pc = 0x6AC508u;
            goto label_6ac508;
        }
    }
    ctx->pc = 0x6AC3C0u;
    // 0x6ac3c0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6ac3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6ac3c4: 0x158080  sll         $s0, $s5, 2
    ctx->pc = 0x6ac3c4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x6ac3c8: 0x2442c240  addiu       $v0, $v0, -0x3DC0
    ctx->pc = 0x6ac3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951488));
    // 0x6ac3cc: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x6ac3ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6ac3d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6ac3d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac3d4: 0xc1ab03e  jal         func_6AC0F8
    ctx->pc = 0x6AC3D4u;
    SET_GPR_U32(ctx, 31, 0x6AC3DCu);
    ctx->pc = 0x6AC3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC3D4u;
    // 0x6ac3d8: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6AC0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6AC0F8u, 0x6AC3D4u, 0x6AC3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC3DCu;
label_6ac3dc:
    // 0x6ac3dc: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x6ac3dcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x6ac3e0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6ac3e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac3e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6ac3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac3e8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6ac3e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac3ec: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6ac3ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac3f0: 0xc1bcc54  jal         func_6F3150
    ctx->pc = 0x6AC3F0u;
    SET_GPR_U32(ctx, 31, 0x6AC3F8u);
    ctx->pc = 0x6AC3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC3F0u;
    // 0x6ac3f4: 0x3508ffff  ori         $t0, $t0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3150u, 0x6AC3F0u, 0x6AC3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC3F8u;
label_6ac3f8:
    // 0x6ac3f8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x6ac3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6ac3fc: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6AC3FCu;
    SET_GPR_U32(ctx, 31, 0x6AC404u);
    ctx->pc = 0x6AC400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC3FCu;
    // 0x6ac400: 0x2664156c  addiu       $a0, $s3, 0x156C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 5484));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6AC3FCu, 0x6AC404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC404u;
label_6ac404:
    // 0x6ac404: 0x24040058  addiu       $a0, $zero, 0x58
    ctx->pc = 0x6ac404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x6ac408: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6ac408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6ac40c: 0x2a42018  mult        $a0, $s5, $a0
    ctx->pc = 0x6ac40cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6ac410: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6ac410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6ac414: 0x34421fec  ori         $v0, $v0, 0x1FEC
    ctx->pc = 0x6ac414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8172);
    // 0x6ac418: 0x2463c250  addiu       $v1, $v1, -0x3DB0
    ctx->pc = 0x6ac418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951504));
    // 0x6ac41c: 0x2422821  addu        $a1, $s2, $v0
    ctx->pc = 0x6ac41cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x6ac420: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x6ac420u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6ac424: 0x851025  or          $v0, $a0, $a1
    ctx->pc = 0x6ac424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x6ac428: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x6ac428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x6ac42c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6AC42Cu;
    {
        const bool branch_taken_0x6ac42c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC42Cu;
        // 0x6ac430: 0x24820040  addiu       $v0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac42c) {
            ctx->pc = 0x6AC498u;
            goto label_6ac498;
        }
    }
    ctx->pc = 0x6AC434u;
    // 0x6ac434: 0x27b00001  addiu       $s0, $sp, 0x1
    ctx->pc = 0x6ac434u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    // 0x6ac438: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x6ac438u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6ac43c: 0x27b40022  addiu       $s4, $sp, 0x22
    ctx->pc = 0x6ac43cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    // 0x6ac440: 0x3c17008e  lui         $s7, 0x8E
    ctx->pc = 0x6ac440u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)142 << 16));
label_6ac444:
    // 0x6ac444: 0x68880007  ldl         $t0, 0x7($a0)
    ctx->pc = 0x6ac444u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6ac448: 0x6c880000  ldr         $t0, 0x0($a0)
    ctx->pc = 0x6ac448u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6ac44c: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x6ac44cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6ac450: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x6ac450u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6ac454: 0x68860017  ldl         $a2, 0x17($a0)
    ctx->pc = 0x6ac454u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6ac458: 0x6c860010  ldr         $a2, 0x10($a0)
    ctx->pc = 0x6ac458u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6ac45c: 0x6887001f  ldl         $a3, 0x1F($a0)
    ctx->pc = 0x6ac45cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6ac460: 0x6c870018  ldr         $a3, 0x18($a0)
    ctx->pc = 0x6ac460u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6ac464: 0xb0a80007  sdl         $t0, 0x7($a1)
    ctx->pc = 0x6ac464u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ac468: 0xb4a80000  sdr         $t0, 0x0($a1)
    ctx->pc = 0x6ac468u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ac46c: 0xb0a3000f  sdl         $v1, 0xF($a1)
    ctx->pc = 0x6ac46cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ac470: 0xb4a30008  sdr         $v1, 0x8($a1)
    ctx->pc = 0x6ac470u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ac474: 0xb0a60017  sdl         $a2, 0x17($a1)
    ctx->pc = 0x6ac474u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ac478: 0xb4a60010  sdr         $a2, 0x10($a1)
    ctx->pc = 0x6ac478u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ac47c: 0xb0a7001f  sdl         $a3, 0x1F($a1)
    ctx->pc = 0x6ac47cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ac480: 0xb4a70018  sdr         $a3, 0x18($a1)
    ctx->pc = 0x6ac480u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ac484: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x6ac484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x6ac488: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6AC488u;
    {
        const bool branch_taken_0x6ac488 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6AC48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC488u;
        // 0x6ac48c: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac488) {
            ctx->pc = 0x6AC444u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ac444;
        }
    }
    ctx->pc = 0x6AC490u;
    // 0x6ac490: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6AC490u;
    {
        const bool branch_taken_0x6ac490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ac490) {
            ctx->pc = 0x6AC4D4u;
            goto label_6ac4d4;
        }
    }
    ctx->pc = 0x6AC498u;
label_6ac498:
    // 0x6ac498: 0x27b00001  addiu       $s0, $sp, 0x1
    ctx->pc = 0x6ac498u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    // 0x6ac49c: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x6ac49cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6ac4a0: 0x27b40022  addiu       $s4, $sp, 0x22
    ctx->pc = 0x6ac4a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    // 0x6ac4a4: 0x3c17008e  lui         $s7, 0x8E
    ctx->pc = 0x6ac4a4u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)142 << 16));
label_6ac4a8:
    // 0x6ac4a8: 0xdc880000  ld          $t0, 0x0($a0)
    ctx->pc = 0x6ac4a8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6ac4ac: 0xdc830008  ld          $v1, 0x8($a0)
    ctx->pc = 0x6ac4acu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6ac4b0: 0xdc860010  ld          $a2, 0x10($a0)
    ctx->pc = 0x6ac4b0u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x6ac4b4: 0xdc870018  ld          $a3, 0x18($a0)
    ctx->pc = 0x6ac4b4u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x6ac4b8: 0xfca80000  sd          $t0, 0x0($a1)
    ctx->pc = 0x6ac4b8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 8));
    // 0x6ac4bc: 0xfca30008  sd          $v1, 0x8($a1)
    ctx->pc = 0x6ac4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 3));
    // 0x6ac4c0: 0xfca60010  sd          $a2, 0x10($a1)
    ctx->pc = 0x6ac4c0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 6));
    // 0x6ac4c4: 0xfca70018  sd          $a3, 0x18($a1)
    ctx->pc = 0x6ac4c4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 7));
    // 0x6ac4c8: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x6ac4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x6ac4cc: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6AC4CCu;
    {
        const bool branch_taken_0x6ac4cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6AC4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC4CCu;
        // 0x6ac4d0: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac4cc) {
            ctx->pc = 0x6AC4A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ac4a8;
        }
    }
    ctx->pc = 0x6AC4D4u;
label_6ac4d4:
    // 0x6ac4d4: 0x68880007  ldl         $t0, 0x7($a0)
    ctx->pc = 0x6ac4d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6ac4d8: 0x6c880000  ldr         $t0, 0x0($a0)
    ctx->pc = 0x6ac4d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6ac4dc: 0x6882000f  ldl         $v0, 0xF($a0)
    ctx->pc = 0x6ac4dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6ac4e0: 0x6c820008  ldr         $v0, 0x8($a0)
    ctx->pc = 0x6ac4e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6ac4e4: 0x68830017  ldl         $v1, 0x17($a0)
    ctx->pc = 0x6ac4e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6ac4e8: 0x6c830010  ldr         $v1, 0x10($a0)
    ctx->pc = 0x6ac4e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6ac4ec: 0xb0a80007  sdl         $t0, 0x7($a1)
    ctx->pc = 0x6ac4ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ac4f0: 0xb4a80000  sdr         $t0, 0x0($a1)
    ctx->pc = 0x6ac4f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ac4f4: 0xb0a2000f  sdl         $v0, 0xF($a1)
    ctx->pc = 0x6ac4f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ac4f8: 0xb4a20008  sdr         $v0, 0x8($a1)
    ctx->pc = 0x6ac4f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ac4fc: 0xb0a30017  sdl         $v1, 0x17($a1)
    ctx->pc = 0x6ac4fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ac500: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6AC500u;
    {
        const bool branch_taken_0x6ac500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC500u;
        // 0x6ac504: 0xb4a30010  sdr         $v1, 0x10($a1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac500) {
            ctx->pc = 0x6AC534u;
            goto label_6ac534;
        }
    }
    ctx->pc = 0x6AC508u;
label_6ac508:
    // 0x6ac508: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6ac508u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6ac50c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6ac50cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac510: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x6ac510u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac514: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6ac514u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac518: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x6ac518u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac51c: 0xc1bcc20  jal         func_6F3080
    ctx->pc = 0x6AC51Cu;
    SET_GPR_U32(ctx, 31, 0x6AC524u);
    ctx->pc = 0x6AC520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC51Cu;
    // 0x6ac520: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3080u, 0x6AC51Cu, 0x6AC524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC524u;
label_6ac524:
    // 0x6ac524: 0x3c17008e  lui         $s7, 0x8E
    ctx->pc = 0x6ac524u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)142 << 16));
    // 0x6ac528: 0x27b00001  addiu       $s0, $sp, 0x1
    ctx->pc = 0x6ac528u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 1));
    // 0x6ac52c: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x6ac52cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6ac530: 0x27b40022  addiu       $s4, $sp, 0x22
    ctx->pc = 0x6ac530u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
label_6ac534:
    // 0x6ac534: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x6ac534u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x6ac538: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x6ac538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6ac53c: 0x34841fec  ori         $a0, $a0, 0x1FEC
    ctx->pc = 0x6ac53cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8172);
    // 0x6ac540: 0xc1695c0  jal         func_5A5700
    ctx->pc = 0x6AC540u;
    SET_GPR_U32(ctx, 31, 0x6AC548u);
    ctx->pc = 0x6AC544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC540u;
    // 0x6ac544: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5700u, 0x6AC540u, 0x6AC548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC548u;
label_6ac548:
    // 0x6ac548: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6ac548u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6ac54c: 0x3c0a0001  lui         $t2, 0x1
    ctx->pc = 0x6ac54cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1 << 16));
    // 0x6ac550: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x6ac550u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac554: 0x240d002c  addiu       $t5, $zero, 0x2C
    ctx->pc = 0x6ac554u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x6ac558: 0x244cc000  addiu       $t4, $v0, -0x4000
    ctx->pc = 0x6ac558u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950912));
    // 0x6ac55c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6ac55cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac560: 0x354a1fec  ori         $t2, $t2, 0x1FEC
    ctx->pc = 0x6ac560u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)8172);
    // 0x6ac564: 0x0  nop
    ctx->pc = 0x6ac564u;
    // NOP
label_6ac568:
    // 0x6ac568: 0x12d1018  mult        $v0, $t1, $t5
    ctx->pc = 0x6ac568u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6ac56c: 0x92840  sll         $a1, $t1, 1
    ctx->pc = 0x6ac56cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x6ac570: 0x3a54021  addu        $t0, $sp, $a1
    ctx->pc = 0x6ac570u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 5)));
    // 0x6ac574: 0x920c0  sll         $a0, $t1, 3
    ctx->pc = 0x6ac574u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x6ac578: 0x1652821  addu        $a1, $t3, $a1
    ctx->pc = 0x6ac578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x6ac57c: 0x921821  addu        $v1, $a0, $s2
    ctx->pc = 0x6ac57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x6ac580: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x6ac580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x6ac584: 0x8c2021  addu        $a0, $a0, $t4
    ctx->pc = 0x6ac584u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x6ac588: 0x533821  addu        $a3, $v0, $s3
    ctx->pc = 0x6ac588u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x6ac58c: 0x25260001  addiu       $a2, $t1, 0x1
    ctx->pc = 0x6ac58cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x6ac590: 0x90e200a4  lbu         $v0, 0xA4($a3)
    ctx->pc = 0x6ac590u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 164)));
    // 0x6ac594: 0x30c900ff  andi        $t1, $a2, 0xFF
    ctx->pc = 0x6ac594u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x6ac598: 0x2d26000b  sltiu       $a2, $t1, 0xB
    ctx->pc = 0x6ac598u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6ac59c: 0xa1020000  sb          $v0, 0x0($t0)
    ctx->pc = 0x6ac59cu;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6ac5a0: 0x90e200a5  lbu         $v0, 0xA5($a3)
    ctx->pc = 0x6ac5a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 165)));
    // 0x6ac5a4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6ac5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6ac5a8: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x6ac5a8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6ac5ac: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x6ac5acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6ac5b0: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x6ac5b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x6ac5b4: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x6ac5b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6ac5b8: 0x14c0ffeb  bnez        $a2, . + 4 + (-0x15 << 2)
    ctx->pc = 0x6AC5B8u;
    {
        const bool branch_taken_0x6ac5b8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AC5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC5B8u;
        // 0x6ac5bc: 0xe4810004  swc1        $f1, 0x4($a0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac5b8) {
            ctx->pc = 0x6AC568u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ac568;
        }
    }
    ctx->pc = 0x6AC5C0u;
    // 0x6ac5c0: 0xa7a00020  sh          $zero, 0x20($sp)
    ctx->pc = 0x6ac5c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x6ac5c4: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6AC5C4u;
    SET_GPR_U32(ctx, 31, 0x6AC5CCu);
    ctx->pc = 0x6AC5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC5C4u;
    // 0x6ac5c8: 0xa7a00022  sh          $zero, 0x22($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 34), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6AC5C4u, 0x6AC5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC5CCu;
label_6ac5cc:
    // 0x6ac5cc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6AC5CCu;
    {
        const bool branch_taken_0x6ac5cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC5CCu;
        // 0x6ac5d0: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac5cc) {
            ctx->pc = 0x6AC60Cu;
            goto label_6ac60c;
        }
    }
    ctx->pc = 0x6AC5D4u;
    // 0x6ac5d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6ac5d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac5d8: 0x24a52e60  addiu       $a1, $a1, 0x2E60
    ctx->pc = 0x6ac5d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11872));
    // 0x6ac5dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ac5dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac5e0: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x6ac5e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac5e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AC5E4u;
    SET_GPR_U32(ctx, 31, 0x6AC5ECu);
    ctx->pc = 0x6AC5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC5E4u;
    // 0x6ac5e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AC5E4u, 0x6AC5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC5ECu;
label_6ac5ec:
    // 0x6ac5ec: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6ac5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6ac5f0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6ac5f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac5f4: 0x24a52e98  addiu       $a1, $a1, 0x2E98
    ctx->pc = 0x6ac5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11928));
    // 0x6ac5f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ac5f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac5fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AC5FCu;
    SET_GPR_U32(ctx, 31, 0x6AC604u);
    ctx->pc = 0x6AC600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC5FCu;
    // 0x6ac600: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AC5FCu, 0x6AC604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC604u;
label_6ac604:
    // 0x6ac604: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6AC604u;
    {
        const bool branch_taken_0x6ac604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AC608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC604u;
        // 0x6ac608: 0x97a20020  lhu         $v0, 0x20($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac604) {
            ctx->pc = 0x6AC644u;
            goto label_6ac644;
        }
    }
    ctx->pc = 0x6AC60Cu;
label_6ac60c:
    // 0x6ac60c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6ac60cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6ac610: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6ac610u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac614: 0x24a52ed0  addiu       $a1, $a1, 0x2ED0
    ctx->pc = 0x6ac614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11984));
    // 0x6ac618: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ac618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac61c: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x6ac61cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac620: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AC620u;
    SET_GPR_U32(ctx, 31, 0x6AC628u);
    ctx->pc = 0x6AC624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC620u;
    // 0x6ac624: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AC620u, 0x6AC628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC628u;
label_6ac628:
    // 0x6ac628: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6ac628u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6ac62c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6ac62cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac630: 0x24a52f08  addiu       $a1, $a1, 0x2F08
    ctx->pc = 0x6ac630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12040));
    // 0x6ac634: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ac634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac638: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6AC638u;
    SET_GPR_U32(ctx, 31, 0x6AC640u);
    ctx->pc = 0x6AC63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC638u;
    // 0x6ac63c: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6AC638u, 0x6AC640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC640u;
label_6ac640:
    // 0x6ac640: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x6ac640u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
label_6ac644:
    // 0x6ac644: 0x2c42000b  sltiu       $v0, $v0, 0xB
    ctx->pc = 0x6ac644u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6ac648: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6AC648u;
    {
        const bool branch_taken_0x6ac648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AC64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC648u;
        // 0x6ac64c: 0x26e23928  addiu       $v0, $s7, 0x3928 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 14632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac648) {
            ctx->pc = 0x6AC684u;
            goto label_6ac684;
        }
    }
    ctx->pc = 0x6AC650u;
    // 0x6ac650: 0x97a20022  lhu         $v0, 0x22($sp)
    ctx->pc = 0x6ac650u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 34)));
    // 0x6ac654: 0x2c42000c  sltiu       $v0, $v0, 0xC
    ctx->pc = 0x6ac654u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x6ac658: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6AC658u;
    {
        const bool branch_taken_0x6ac658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6AC65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC658u;
        // 0x6ac65c: 0x26e23928  addiu       $v0, $s7, 0x3928 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 14632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ac658) {
            ctx->pc = 0x6AC684u;
            goto label_6ac684;
        }
    }
    ctx->pc = 0x6AC660u;
    // 0x6ac660: 0x9266158c  lbu         $a2, 0x158C($s3)
    ctx->pc = 0x6ac660u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5516)));
    // 0x6ac664: 0x32c4ffff  andi        $a0, $s6, 0xFFFF
    ctx->pc = 0x6ac664u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x6ac668: 0x96651554  lhu         $a1, 0x1554($s3)
    ctx->pc = 0x6ac668u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 5460)));
    // 0x6ac66c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6ac66cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ac670: 0xc190b64  jal         func_642D90
    ctx->pc = 0x6AC670u;
    SET_GPR_U32(ctx, 31, 0x6AC678u);
    ctx->pc = 0x6AC674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AC670u;
    // 0x6ac674: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642D90u, 0x6AC670u, 0x6AC678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AC678u;
label_6ac678:
    // 0x6ac678: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6ac678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ac67c: 0xa383b704  sb          $v1, -0x48FC($gp)
    ctx->pc = 0x6ac67cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294948612), (uint8_t)GPR_U32(ctx, 3));
label_6ac680:
    // 0x6ac680: 0x26e23928  addiu       $v0, $s7, 0x3928
    ctx->pc = 0x6ac680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 14632));
label_6ac684:
    // 0x6ac684: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6ac684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6ac688: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x6ac688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6ac68c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x6ac68cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6ac690: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x6ac690u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6ac694: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x6ac694u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6ac698: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x6ac698u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6ac69c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x6ac69cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ac6a0: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x6ac6a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ac6a4: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x6ac6a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ac6a8: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x6ac6a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ac6ac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6ac6acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ac6b0: 0xaf83b710  sw          $v1, -0x48F0($gp)
    ctx->pc = 0x6ac6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948624), GPR_U32(ctx, 3));
    // 0x6ac6b4: 0xaf84b714  sw          $a0, -0x48EC($gp)
    ctx->pc = 0x6ac6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294948628), GPR_U32(ctx, 4));
    // 0x6ac6b8: 0x3e00008  jr          $ra
    ctx->pc = 0x6AC6B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AC6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AC6B8u;
        // 0x6ac6bc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AC6B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AC6C0u;
}
