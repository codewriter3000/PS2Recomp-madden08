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

// Function: sub_006861C8
// Address: 0x6861c8 - 0x686358
void sub_006861C8_0x6861c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006861C8_0x6861c8");
#endif

    switch (ctx->pc) {
        case 0x6861e4u: goto label_6861e4;
        case 0x6861ecu: goto label_6861ec;
        case 0x6861fcu: goto label_6861fc;
        case 0x68621cu: goto label_68621c;
        case 0x6862b4u: goto label_6862b4;
        case 0x6862c0u: goto label_6862c0;
        case 0x686328u: goto label_686328;
        case 0x68633cu: goto label_68633c;
        default: break;
    }

    ctx->pc = 0x6861c8u;

    // 0x6861c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6861c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6861cc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6861ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6861d0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6861d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6861d4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6861d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6861d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6861d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6861dc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6861DCu;
    SET_GPR_U32(ctx, 31, 0x6861E4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6861DCu, 0x6861E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6861E4u;
label_6861e4:
    // 0x6861e4: 0xc1bae0c  jal         func_6EB830
    ctx->pc = 0x6861E4u;
    SET_GPR_U32(ctx, 31, 0x6861ECu);
    ctx->pc = 0x6861E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6861E4u;
    // 0x6861e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x6861E4u, 0x6861ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6861ECu;
label_6861ec:
    // 0x6861ec: 0x54400054  bnel        $v0, $zero, . + 4 + (0x54 << 2)
    ctx->pc = 0x6861ECu;
    {
        const bool branch_taken_0x6861ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6861ec) {
            ctx->pc = 0x6861F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6861ECu;
            // 0x6861f0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x686340u;
            goto label_686340;
        }
    }
    ctx->pc = 0x6861F4u;
    // 0x6861f4: 0xc18ddd6  jal         func_637758
    ctx->pc = 0x6861F4u;
    SET_GPR_U32(ctx, 31, 0x6861FCu);
    ctx->pc = 0x637758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637758u, 0x6861F4u, 0x6861FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6861FCu;
label_6861fc:
    // 0x6861fc: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x6861fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x686200: 0x16030011  bne         $s0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x686200u;
    {
        const bool branch_taken_0x686200 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x686204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686200u;
        // 0x686204: 0x2602ffff  addiu       $v0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686200) {
            ctx->pc = 0x686248u;
            goto label_686248;
        }
    }
    ctx->pc = 0x686208u;
    // 0x686208: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x686208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x68620c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68620cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686210: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x686210u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x686214: 0xc19e884  jal         func_67A210
    ctx->pc = 0x686214u;
    SET_GPR_U32(ctx, 31, 0x68621Cu);
    ctx->pc = 0x686218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686214u;
    // 0x686218: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A210u, 0x686214u, 0x68621Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68621Cu;
label_68621c:
    // 0x68621c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x68621cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x686220: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x686220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x686224: 0x2465b4d0  addiu       $a1, $v1, -0x4B30
    ctx->pc = 0x686224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948048));
    // 0x686228: 0x8ca200ec  lw          $v0, 0xEC($a1)
    ctx->pc = 0x686228u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x86B5BCu));
    // 0x68622c: 0x14820037  bne         $a0, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x68622Cu;
    {
        const bool branch_taken_0x68622c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x686230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68622Cu;
        // 0x686230: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68622c) {
            ctx->pc = 0x68630Cu;
            goto label_68630c;
        }
    }
    ctx->pc = 0x686234u;
    // 0x686234: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x686234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x686238: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x686238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x68623c: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x68623cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x686240: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x686240u;
    {
        const bool branch_taken_0x686240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x686244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686240u;
        // 0x686244: 0xaca30080  sw          $v1, 0x80($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 128), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686240) {
            ctx->pc = 0x68630Cu;
            goto label_68630c;
        }
    }
    ctx->pc = 0x686248u;
label_686248:
    // 0x686248: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x686248u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x68624c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x68624Cu;
    {
        const bool branch_taken_0x68624c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x686250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68624Cu;
        // 0x686250: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68624c) {
            ctx->pc = 0x686280u;
            goto label_686280;
        }
    }
    ctx->pc = 0x686254u;
    // 0x686254: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x686254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x686258: 0x5202000a  beql        $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x686258u;
    {
        const bool branch_taken_0x686258 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x686258) {
            ctx->pc = 0x68625Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x686258u;
            // 0x68625c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x686284u;
            goto label_686284;
        }
    }
    ctx->pc = 0x686260u;
    // 0x686260: 0x12030007  beq         $s0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x686260u;
    {
        const bool branch_taken_0x686260 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x686264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686260u;
        // 0x686264: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686260) {
            ctx->pc = 0x686280u;
            goto label_686280;
        }
    }
    ctx->pc = 0x686268u;
    // 0x686268: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x686268u;
    {
        const bool branch_taken_0x686268 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x68626Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686268u;
        // 0x68626c: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686268) {
            ctx->pc = 0x686280u;
            goto label_686280;
        }
    }
    ctx->pc = 0x686270u;
    // 0x686270: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x686270u;
    {
        const bool branch_taken_0x686270 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x686274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686270u;
        // 0x686274: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686270) {
            ctx->pc = 0x686280u;
            goto label_686280;
        }
    }
    ctx->pc = 0x686278u;
    // 0x686278: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x686278u;
    {
        const bool branch_taken_0x686278 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x68627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686278u;
        // 0x68627c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686278) {
            ctx->pc = 0x686288u;
            goto label_686288;
        }
    }
    ctx->pc = 0x686280u;
label_686280:
    // 0x686280: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x686280u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_686284:
    // 0x686284: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x686284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_686288:
    // 0x686288: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x686288u;
    {
        const bool branch_taken_0x686288 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x68628Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686288u;
        // 0x68628c: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686288) {
            ctx->pc = 0x686298u;
            goto label_686298;
        }
    }
    ctx->pc = 0x686290u;
    // 0x686290: 0x16020016  bne         $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x686290u;
    {
        const bool branch_taken_0x686290 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x686294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686290u;
        // 0x686294: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686290) {
            ctx->pc = 0x6862ECu;
            goto label_6862ec;
        }
    }
    ctx->pc = 0x686298u;
label_686298:
    // 0x686298: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x686298u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x68629c: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x68629cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6862a0: 0x2611b4d0  addiu       $s1, $s0, -0x4B30
    ctx->pc = 0x6862a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948048));
    // 0x6862a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6862a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6862a8: 0x8e2400ec  lw          $a0, 0xEC($s1)
    ctx->pc = 0x6862a8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x86B5BCu));
    // 0x6862ac: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x6862ACu;
    SET_GPR_U32(ctx, 31, 0x6862B4u);
    ctx->pc = 0x6862B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6862ACu;
    // 0x6862b0: 0xae320080  sw          $s2, 0x80($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x6862ACu, 0x6862B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6862B4u;
label_6862b4:
    // 0x6862b4: 0x8e240070  lw          $a0, 0x70($s1)
    ctx->pc = 0x6862b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x6862b8: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x6862B8u;
    SET_GPR_U32(ctx, 31, 0x6862C0u);
    ctx->pc = 0x6862BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6862B8u;
    // 0x6862bc: 0x37a50001  ori         $a1, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x6862B8u, 0x6862C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6862C0u;
label_6862c0:
    // 0x6862c0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x6862c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6862c4: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x6862c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x6862c8: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x6862c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x6862cc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x6862ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6862d0: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x6862d0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x6862d4: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x6862D4u;
    {
        const bool branch_taken_0x6862d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6862d4) {
            ctx->pc = 0x6862D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6862D4u;
            // 0x6862d8: 0x2610b4d0  addiu       $s0, $s0, -0x4B30 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948048));
            ctx->in_delay_slot = false;
            ctx->pc = 0x686310u;
            goto label_686310;
        }
    }
    ctx->pc = 0x6862DCu;
    // 0x6862dc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6862dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6862e0: 0xae320004  sw          $s2, 0x4($s1)
    ctx->pc = 0x6862e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 18));
    // 0x6862e4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6862E4u;
    {
        const bool branch_taken_0x6862e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6862E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6862E4u;
        // 0x6862e8: 0xae220080  sw          $v0, 0x80($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6862e4) {
            ctx->pc = 0x68630Cu;
            goto label_68630c;
        }
    }
    ctx->pc = 0x6862ECu;
label_6862ec:
    // 0x6862ec: 0x2444b4d0  addiu       $a0, $v0, -0x4B30
    ctx->pc = 0x6862ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x6862f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6862f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6862f4: 0x8c830080  lw          $v1, 0x80($a0)
    ctx->pc = 0x6862f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    // 0x6862f8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x6862f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x6862fc: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6862FCu;
    {
        const bool branch_taken_0x6862fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6862fc) {
            ctx->pc = 0x686300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6862FCu;
            // 0x686300: 0x2610b4d0  addiu       $s0, $s0, -0x4B30 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948048));
            ctx->in_delay_slot = false;
            ctx->pc = 0x686310u;
            goto label_686310;
        }
    }
    ctx->pc = 0x686304u;
    // 0x686304: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x686304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x686308: 0xac820080  sw          $v0, 0x80($a0)
    ctx->pc = 0x686308u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 128), GPR_U32(ctx, 2));
label_68630c:
    // 0x68630c: 0x2610b4d0  addiu       $s0, $s0, -0x4B30
    ctx->pc = 0x68630cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948048));
label_686310:
    // 0x686310: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x686310u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x686314: 0x8e040080  lw          $a0, 0x80($s0)
    ctx->pc = 0x686314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x686318: 0x50910004  beql        $a0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x686318u;
    {
        const bool branch_taken_0x686318 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        if (branch_taken_0x686318) {
            ctx->pc = 0x68631Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x686318u;
            // 0x68631c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68632Cu;
            goto label_68632c;
        }
    }
    ctx->pc = 0x686320u;
    // 0x686320: 0xc1a1f28  jal         func_687CA0
    ctx->pc = 0x686320u;
    SET_GPR_U32(ctx, 31, 0x686328u);
    ctx->pc = 0x686324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686320u;
    // 0x686324: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687CA0u, 0x686320u, 0x686328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686328u;
label_686328:
    // 0x686328: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x686328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_68632c:
    // 0x68632c: 0x10910004  beq         $a0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x68632Cu;
    {
        const bool branch_taken_0x68632c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        ctx->pc = 0x686330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68632Cu;
        // 0x686330: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68632c) {
            ctx->pc = 0x686340u;
            goto label_686340;
        }
    }
    ctx->pc = 0x686334u;
    // 0x686334: 0xc1a1f28  jal         func_687CA0
    ctx->pc = 0x686334u;
    SET_GPR_U32(ctx, 31, 0x68633Cu);
    ctx->pc = 0x686338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686334u;
    // 0x686338: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687CA0u, 0x686334u, 0x68633Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68633Cu;
label_68633c:
    // 0x68633c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x68633cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_686340:
    // 0x686340: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x686340u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x686344: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x686344u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x686348: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x686348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68634c: 0x3e00008  jr          $ra
    ctx->pc = 0x68634Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x686350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68634Cu;
        // 0x686350: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68634Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x686354u;
    // 0x686354: 0x0  nop
    ctx->pc = 0x686354u;
    // NOP
}
