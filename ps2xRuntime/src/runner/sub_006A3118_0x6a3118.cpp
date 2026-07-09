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

// Function: sub_006A3118
// Address: 0x6a3118 - 0x6a3268
void sub_006A3118_0x6a3118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A3118_0x6a3118");
#endif

    switch (ctx->pc) {
        case 0x6a3134u: goto label_6a3134;
        case 0x6a3144u: goto label_6a3144;
        case 0x6a31a4u: goto label_6a31a4;
        case 0x6a31acu: goto label_6a31ac;
        case 0x6a31dcu: goto label_6a31dc;
        case 0x6a31e4u: goto label_6a31e4;
        case 0x6a3214u: goto label_6a3214;
        case 0x6a321cu: goto label_6a321c;
        case 0x6a3224u: goto label_6a3224;
        case 0x6a3258u: goto label_6a3258;
        default: break;
    }

    ctx->pc = 0x6a3118u;

    // 0x6a3118: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a3118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a311c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6a311cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6a3120: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x6a3120u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F12Cu));
    // 0x6a3124: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a3124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a3128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a3128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a312c: 0xc1d16e6  jal         func_745B98
    ctx->pc = 0x6A312Cu;
    SET_GPR_U32(ctx, 31, 0x6A3134u);
    ctx->pc = 0x745B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745B98u, 0x6A312Cu, 0x6A3134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3134u;
label_6a3134:
    // 0x6a3134: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6a3134u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6a3138: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x6a3138u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F12Cu));
    // 0x6a313c: 0xc1d16fa  jal         func_745BE8
    ctx->pc = 0x6A313Cu;
    SET_GPR_U32(ctx, 31, 0x6A3144u);
    ctx->pc = 0x6A3140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A313Cu;
    // 0x6a3140: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745BE8u, 0x6A313Cu, 0x6A3144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3144u;
label_6a3144:
    // 0x6a3144: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6a3144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a3148: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6a3148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6a314c: 0x8c42eba8  lw          $v0, -0x1458($v0)
    ctx->pc = 0x6a314cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x6a3150: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A3150u;
    {
        const bool branch_taken_0x6a3150 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A3154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3150u;
        // 0x6a3154: 0x8c430028  lw          $v1, 0x28($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3150) {
            ctx->pc = 0x6A3160u;
            goto label_6a3160;
        }
    }
    ctx->pc = 0x6A3158u;
    // 0x6a3158: 0x54600010  bnel        $v1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x6A3158u;
    {
        const bool branch_taken_0x6a3158 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a3158) {
            ctx->pc = 0x6A315Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A3158u;
            // 0x6a315c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A319Cu;
            goto label_6a319c;
        }
    }
    ctx->pc = 0x6A3160u;
label_6a3160:
    // 0x6a3160: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a3160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6a3164: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A3164u;
    {
        const bool branch_taken_0x6a3164 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x6a3164) {
            ctx->pc = 0x6A317Cu;
            goto label_6a317c;
        }
    }
    ctx->pc = 0x6A316Cu;
    // 0x6a316c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A316Cu;
    {
        const bool branch_taken_0x6a316c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a316c) {
            ctx->pc = 0x6A317Cu;
            goto label_6a317c;
        }
    }
    ctx->pc = 0x6A3174u;
    // 0x6a3174: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6A3174u;
    {
        const bool branch_taken_0x6a3174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3174u;
        // 0x6a3178: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3174) {
            ctx->pc = 0x6A319Cu;
            goto label_6a319c;
        }
    }
    ctx->pc = 0x6A317Cu;
label_6a317c:
    // 0x6a317c: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A317Cu;
    {
        const bool branch_taken_0x6a317c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A3180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A317Cu;
        // 0x6a3180: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a317c) {
            ctx->pc = 0x6A318Cu;
            goto label_6a318c;
        }
    }
    ctx->pc = 0x6A3184u;
    // 0x6a3184: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A3184u;
    {
        const bool branch_taken_0x6a3184 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a3184) {
            ctx->pc = 0x6A3188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6A3184u;
            // 0x6a3188: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6A319Cu;
            goto label_6a319c;
        }
    }
    ctx->pc = 0x6A318Cu;
label_6a318c:
    // 0x6a318c: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6A318Cu;
    {
        const bool branch_taken_0x6a318c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x6a318c) {
            ctx->pc = 0x6A31B4u;
            goto label_6a31b4;
        }
    }
    ctx->pc = 0x6A3194u;
    // 0x6a3194: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A3194u;
    {
        const bool branch_taken_0x6a3194 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3194u;
        // 0x6a3198: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3194) {
            ctx->pc = 0x6A31B4u;
            goto label_6a31b4;
        }
    }
    ctx->pc = 0x6A319Cu;
label_6a319c:
    // 0x6a319c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6A319Cu;
    SET_GPR_U32(ctx, 31, 0x6A31A4u);
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6A319Cu, 0x6A31A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A31A4u;
label_6a31a4:
    // 0x6a31a4: 0xc1a8b46  jal         func_6A2D18
    ctx->pc = 0x6A31A4u;
    SET_GPR_U32(ctx, 31, 0x6A31ACu);
    ctx->pc = 0x6A31A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A31A4u;
    // 0x6a31a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A2D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2D18u, 0x6A31A4u, 0x6A31ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A31ACu;
label_6a31ac:
    // 0x6a31ac: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6A31ACu;
    {
        const bool branch_taken_0x6a31ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a31ac) {
            ctx->pc = 0x6A321Cu;
            goto label_6a321c;
        }
    }
    ctx->pc = 0x6A31B4u;
label_6a31b4:
    // 0x6a31b4: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A31B4u;
    {
        const bool branch_taken_0x6a31b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A31B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A31B4u;
        // 0x6a31b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a31b4) {
            ctx->pc = 0x6A31C4u;
            goto label_6a31c4;
        }
    }
    ctx->pc = 0x6A31BCu;
    // 0x6a31bc: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A31BCu;
    {
        const bool branch_taken_0x6a31bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a31bc) {
            ctx->pc = 0x6A31D4u;
            goto label_6a31d4;
        }
    }
    ctx->pc = 0x6A31C4u;
label_6a31c4:
    // 0x6a31c4: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6A31C4u;
    {
        const bool branch_taken_0x6a31c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x6a31c4) {
            ctx->pc = 0x6A31ECu;
            goto label_6a31ec;
        }
    }
    ctx->pc = 0x6A31CCu;
    // 0x6a31cc: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A31CCu;
    {
        const bool branch_taken_0x6a31cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a31cc) {
            ctx->pc = 0x6A31ECu;
            goto label_6a31ec;
        }
    }
    ctx->pc = 0x6A31D4u;
label_6a31d4:
    // 0x6a31d4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6A31D4u;
    SET_GPR_U32(ctx, 31, 0x6A31DCu);
    ctx->pc = 0x6A31D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A31D4u;
    // 0x6a31d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6A31D4u, 0x6A31DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A31DCu;
label_6a31dc:
    // 0x6a31dc: 0xc1a8920  jal         func_6A2480
    ctx->pc = 0x6A31DCu;
    SET_GPR_U32(ctx, 31, 0x6A31E4u);
    ctx->pc = 0x6A31E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A31DCu;
    // 0x6a31e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A2480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2480u, 0x6A31DCu, 0x6A31E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A31E4u;
label_6a31e4:
    // 0x6a31e4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6A31E4u;
    {
        const bool branch_taken_0x6a31e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a31e4) {
            ctx->pc = 0x6A321Cu;
            goto label_6a321c;
        }
    }
    ctx->pc = 0x6A31ECu;
label_6a31ec:
    // 0x6a31ec: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A31ECu;
    {
        const bool branch_taken_0x6a31ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A31F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A31ECu;
        // 0x6a31f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a31ec) {
            ctx->pc = 0x6A31FCu;
            goto label_6a31fc;
        }
    }
    ctx->pc = 0x6A31F4u;
    // 0x6a31f4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A31F4u;
    {
        const bool branch_taken_0x6a31f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a31f4) {
            ctx->pc = 0x6A320Cu;
            goto label_6a320c;
        }
    }
    ctx->pc = 0x6A31FCu;
label_6a31fc:
    // 0x6a31fc: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A31FCu;
    {
        const bool branch_taken_0x6a31fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x6a31fc) {
            ctx->pc = 0x6A321Cu;
            goto label_6a321c;
        }
    }
    ctx->pc = 0x6A3204u;
    // 0x6a3204: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A3204u;
    {
        const bool branch_taken_0x6a3204 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a3204) {
            ctx->pc = 0x6A321Cu;
            goto label_6a321c;
        }
    }
    ctx->pc = 0x6A320Cu;
label_6a320c:
    // 0x6a320c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6A320Cu;
    SET_GPR_U32(ctx, 31, 0x6A3214u);
    ctx->pc = 0x6A3210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A320Cu;
    // 0x6a3210: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6A320Cu, 0x6A3214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3214u;
label_6a3214:
    // 0x6a3214: 0xc1a8920  jal         func_6A2480
    ctx->pc = 0x6A3214u;
    SET_GPR_U32(ctx, 31, 0x6A321Cu);
    ctx->pc = 0x6A3218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3214u;
    // 0x6a3218: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A2480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2480u, 0x6A3214u, 0x6A321Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A321Cu;
label_6a321c:
    // 0x6a321c: 0xc1a8860  jal         func_6A2180
    ctx->pc = 0x6A321Cu;
    SET_GPR_U32(ctx, 31, 0x6A3224u);
    ctx->pc = 0x6A2180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A2180u, 0x6A321Cu, 0x6A3224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3224u;
label_6a3224:
    // 0x6a3224: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a3224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a3228: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a3228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a322c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A322Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A3230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A322Cu;
        // 0x6a3230: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A322Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A3234u;
    // 0x6a3234: 0x0  nop
    ctx->pc = 0x6a3234u;
    // NOP
    // 0x6a3238: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6a3238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6a323c: 0x28c20004  slti        $v0, $a2, 0x4
    ctx->pc = 0x6a323cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x6a3240: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A3240u;
    {
        const bool branch_taken_0x6a3240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A3244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3240u;
        // 0x6a3244: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3240) {
            ctx->pc = 0x6A3258u;
            goto label_6a3258;
        }
    }
    ctx->pc = 0x6A3248u;
    // 0x6a3248: 0x4c00004  bltz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x6A3248u;
    {
        const bool branch_taken_0x6a3248 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x6A324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3248u;
        // 0x6a324c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3248) {
            ctx->pc = 0x6A325Cu;
            goto label_6a325c;
        }
    }
    ctx->pc = 0x6A3250u;
    // 0x6a3250: 0xc1ba5ec  jal         func_6E97B0
    ctx->pc = 0x6A3250u;
    SET_GPR_U32(ctx, 31, 0x6A3258u);
    ctx->pc = 0x6A3254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3250u;
    // 0x6a3254: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97B0u, 0x6A3250u, 0x6A3258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3258u;
label_6a3258:
    // 0x6a3258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a3258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6a325c:
    // 0x6a325c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A325Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A3260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A325Cu;
        // 0x6a3260: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A325Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A3264u;
    // 0x6a3264: 0x0  nop
    ctx->pc = 0x6a3264u;
    // NOP
}
