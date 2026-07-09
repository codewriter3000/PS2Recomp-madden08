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

// Function: sub_003C81B0
// Address: 0x3c81b0 - 0x3c82c0
void sub_003C81B0_0x3c81b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C81B0_0x3c81b0");
#endif

    switch (ctx->pc) {
        case 0x3c81d0u: goto label_3c81d0;
        case 0x3c81e0u: goto label_3c81e0;
        case 0x3c821cu: goto label_3c821c;
        case 0x3c8290u: goto label_3c8290;
        case 0x3c82acu: goto label_3c82ac;
        default: break;
    }

    ctx->pc = 0x3c81b0u;

    // 0x3c81b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c81b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c81b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c81b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c81b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c81b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c81bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c81bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c81c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c81c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c81c4: 0x26060018  addiu       $a2, $s0, 0x18
    ctx->pc = 0x3c81c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x3c81c8: 0xc0f30be  jal         func_3CC2F8
    ctx->pc = 0x3C81C8u;
    SET_GPR_U32(ctx, 31, 0x3C81D0u);
    ctx->pc = 0x3C81CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C81C8u;
    // 0x3c81cc: 0x8e040044  lw          $a0, 0x44($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CC2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CC2F8u, 0x3C81C8u, 0x3C81D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C81D0u;
label_3c81d0:
    // 0x3c81d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c81d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c81d4: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x3c81d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x3c81d8: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C81D8u;
    SET_GPR_U32(ctx, 31, 0x3C81E0u);
    ctx->pc = 0x3C81DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C81D8u;
    // 0x3c81dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C81D8u, 0x3C81E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C81E0u;
label_3c81e0:
    // 0x3c81e0: 0xae110048  sw          $s1, 0x48($s0)
    ctx->pc = 0x3c81e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 17));
    // 0x3c81e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c81e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3c81e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c81e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c81ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c81ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c81f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3C81F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C81F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C81F0u;
        // 0x3c81f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C81F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C81F8u;
    // 0x3c81f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c81f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c81fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c81fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c8200: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c8200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c8204: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c8204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8208: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c8208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c820c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c820cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8210: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c8210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8214: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C8214u;
    SET_GPR_U32(ctx, 31, 0x3C821Cu);
    ctx->pc = 0x3C8218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8214u;
    // 0x3c8218: 0x8e240048  lw          $a0, 0x48($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C8214u, 0x3C821Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C821Cu;
label_3c821c:
    // 0x3c821c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3c821cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3c8220: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3C8220u;
    {
        const bool branch_taken_0x3c8220 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C8224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8220u;
        // 0x3c8224: 0xae200048  sw          $zero, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8220) {
            ctx->pc = 0x3C8264u;
            goto label_3c8264;
        }
    }
    ctx->pc = 0x3C8228u;
    // 0x3c8228: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x3c8228u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x3c822c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3C822Cu;
    {
        const bool branch_taken_0x3c822c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C822Cu;
        // 0x3c8230: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c822c) {
            ctx->pc = 0x3C8244u;
            goto label_3c8244;
        }
    }
    ctx->pc = 0x3C8234u;
    // 0x3c8234: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3C8234u;
    {
        const bool branch_taken_0x3c8234 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3C8238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8234u;
        // 0x3c8238: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8234) {
            ctx->pc = 0x3C8278u;
            goto label_3c8278;
        }
    }
    ctx->pc = 0x3C823Cu;
    // 0x3c823c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x3C823Cu;
    {
        const bool branch_taken_0x3c823c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C823Cu;
        // 0x3c8240: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c823c) {
            ctx->pc = 0x3C829Cu;
            goto label_3c829c;
        }
    }
    ctx->pc = 0x3C8244u;
label_3c8244:
    // 0x3c8244: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3c8244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3c8248: 0x56020013  bnel        $s0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3C8248u;
    {
        const bool branch_taken_0x3c8248 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x3c8248) {
            ctx->pc = 0x3C824Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C8248u;
            // 0x3c824c: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C8298u;
            goto label_3c8298;
        }
    }
    ctx->pc = 0x3C8250u;
    // 0x3c8250: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8250u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8254: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8254u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8258: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8258u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c825c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3C825Cu;
    {
        const bool branch_taken_0x3c825c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C825Cu;
        // 0x3c8260: 0x24a5a9f0  addiu       $a1, $a1, -0x5610 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c825c) {
            ctx->pc = 0x3C8288u;
            goto label_3c8288;
        }
    }
    ctx->pc = 0x3C8264u;
label_3c8264:
    // 0x3c8264: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8264u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8268: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8268u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c826c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c826cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8270: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3C8270u;
    {
        const bool branch_taken_0x3c8270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8270u;
        // 0x3c8274: 0x24a5aa00  addiu       $a1, $a1, -0x5600 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8270) {
            ctx->pc = 0x3C8288u;
            goto label_3c8288;
        }
    }
    ctx->pc = 0x3C8278u;
label_3c8278:
    // 0x3c8278: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8278u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c827c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c827cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8280: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8284: 0x24a5aa18  addiu       $a1, $a1, -0x55E8
    ctx->pc = 0x3c8284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945304));
label_3c8288:
    // 0x3c8288: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C8288u;
    SET_GPR_U32(ctx, 31, 0x3C8290u);
    ctx->pc = 0x3C828Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8288u;
    // 0x3c828c: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8288u, 0x3C8290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8290u;
label_3c8290:
    // 0x3c8290: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3C8290u;
    {
        const bool branch_taken_0x3c8290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C8294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8290u;
        // 0x3c8294: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8290) {
            ctx->pc = 0x3C82B0u;
            goto label_3c82b0;
        }
    }
    ctx->pc = 0x3C8298u;
label_3c8298:
    // 0x3c8298: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8298u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c829c:
    // 0x3c829c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c829cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c82a0: 0x24a5aa28  addiu       $a1, $a1, -0x55D8
    ctx->pc = 0x3c82a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945320));
    // 0x3c82a4: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C82A4u;
    SET_GPR_U32(ctx, 31, 0x3C82ACu);
    ctx->pc = 0x3C82A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C82A4u;
    // 0x3c82a8: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C82A4u, 0x3C82ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C82ACu;
label_3c82ac:
    // 0x3c82ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c82acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c82b0:
    // 0x3c82b0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c82b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c82b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c82b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c82b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3C82B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C82BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C82B8u;
        // 0x3c82bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C82B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C82C0u;
}
