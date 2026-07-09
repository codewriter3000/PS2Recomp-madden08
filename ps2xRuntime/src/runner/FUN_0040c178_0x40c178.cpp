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

// Function: FUN_0040c178
// Address: 0x40c178 - 0x40c288
void FUN_0040c178_0x40c178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040c178_0x40c178");
#endif

    switch (ctx->pc) {
        case 0x40c1a0u: goto label_40c1a0;
        case 0x40c1acu: goto label_40c1ac;
        case 0x40c214u: goto label_40c214;
        case 0x40c228u: goto label_40c228;
        case 0x40c24cu: goto label_40c24c;
        case 0x40c26cu: goto label_40c26c;
        default: break;
    }

    ctx->pc = 0x40c178u;

    // 0x40c178: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x40c178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x40c17c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x40c17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x40c180: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x40c180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x40c184: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x40c184u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c188: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x40c188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x40c18c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x40c18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x40c190: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x40c190u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x40c194: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40c194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40c198: 0xc187750  jal         func_61DD40
    ctx->pc = 0x40C198u;
    SET_GPR_U32(ctx, 31, 0x40C1A0u);
    ctx->pc = 0x40C19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C198u;
    // 0x40c19c: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x40C198u, 0x40C1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C1A0u;
label_40c1a0:
    // 0x40c1a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x40c1a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40c1a4: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x40C1A4u;
    SET_GPR_U32(ctx, 31, 0x40C1ACu);
    ctx->pc = 0x40C1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C1A4u;
    // 0x40c1a8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x40C1A4u, 0x40C1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C1ACu;
label_40c1ac:
    // 0x40c1ac: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x40C1ACu;
    {
        const bool branch_taken_0x40c1ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40c1ac) {
            ctx->pc = 0x40C1B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40C1ACu;
            // 0x40c1b0: 0x8c5200a0  lw          $s2, 0xA0($v0) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40C1B4u;
            goto label_40c1b4;
        }
    }
    ctx->pc = 0x40C1B4u;
label_40c1b4:
    // 0x40c1b4: 0x2e220007  sltiu       $v0, $s1, 0x7
    ctx->pc = 0x40c1b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x40c1b8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x40C1B8u;
    {
        const bool branch_taken_0x40c1b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C1B8u;
        // 0x40c1bc: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c1b8) {
            ctx->pc = 0x40C1F0u;
            goto label_40c1f0;
        }
    }
    ctx->pc = 0x40C1C0u;
    // 0x40c1c0: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x40c1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x40c1c4: 0x244239c0  addiu       $v0, $v0, 0x39C0
    ctx->pc = 0x40c1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14784));
    // 0x40c1c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x40c1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x40c1cc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x40c1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x40c1d0: 0x800008  jr          $a0
    ctx->pc = 0x40C1D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x40C1D8u: goto label_40c1d8;
            case 0x40C1E0u: goto label_40c1e0;
            case 0x40C1E8u: goto label_40c1e8;
            case 0x40C1F0u: goto label_40c1f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40C1D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x40C1D8u;
label_40c1d8:
    // 0x40c1d8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x40C1D8u;
    {
        const bool branch_taken_0x40c1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C1D8u;
        // 0x40c1dc: 0x24100007  addiu       $s0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c1d8) {
            ctx->pc = 0x40C230u;
            goto label_40c230;
        }
    }
    ctx->pc = 0x40C1E0u;
label_40c1e0:
    // 0x40c1e0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x40C1E0u;
    {
        const bool branch_taken_0x40c1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C1E0u;
        // 0x40c1e4: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c1e0) {
            ctx->pc = 0x40C230u;
            goto label_40c230;
        }
    }
    ctx->pc = 0x40C1E8u;
label_40c1e8:
    // 0x40c1e8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x40C1E8u;
    {
        const bool branch_taken_0x40c1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C1E8u;
        // 0x40c1ec: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c1e8) {
            ctx->pc = 0x40C230u;
            goto label_40c230;
        }
    }
    ctx->pc = 0x40C1F0u;
label_40c1f0:
    // 0x40c1f0: 0x2a42000a  slti        $v0, $s2, 0xA
    ctx->pc = 0x40c1f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x40c1f4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40C1F4u;
    {
        const bool branch_taken_0x40c1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C1F4u;
        // 0x40c1f8: 0x2a420007  slti        $v0, $s2, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c1f4) {
            ctx->pc = 0x40C20Cu;
            goto label_40c20c;
        }
    }
    ctx->pc = 0x40C1FCu;
    // 0x40c1fc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40C1FCu;
    {
        const bool branch_taken_0x40c1fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40c1fc) {
            ctx->pc = 0x40C20Cu;
            goto label_40c20c;
        }
    }
    ctx->pc = 0x40C204u;
    // 0x40c204: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x40C204u;
    {
        const bool branch_taken_0x40c204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40C208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C204u;
        // 0x40c208: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c204) {
            ctx->pc = 0x40C230u;
            goto label_40c230;
        }
    }
    ctx->pc = 0x40C20Cu;
label_40c20c:
    // 0x40c20c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x40C20Cu;
    SET_GPR_U32(ctx, 31, 0x40C214u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x40C20Cu, 0x40C214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C214u;
label_40c214:
    // 0x40c214: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x40c214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x40c218: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x40C218u;
    {
        const bool branch_taken_0x40c218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x40C21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C218u;
        // 0x40c21c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40c218) {
            ctx->pc = 0x40C234u;
            goto label_40c234;
        }
    }
    ctx->pc = 0x40C220u;
    // 0x40c220: 0xc1548a6  jal         func_552298
    ctx->pc = 0x40C220u;
    SET_GPR_U32(ctx, 31, 0x40C228u);
    ctx->pc = 0x40C224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C220u;
    // 0x40c224: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x40C220u, 0x40C228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C228u;
label_40c228:
    // 0x40c228: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x40c228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x40c22c: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x40c22cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_40c230:
    // 0x40c230: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x40c230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_40c234:
    // 0x40c234: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x40C234u;
    {
        const bool branch_taken_0x40c234 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x40c234) {
            ctx->pc = 0x40C254u;
            goto label_40c254;
        }
    }
    ctx->pc = 0x40C23Cu;
    // 0x40c23c: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x40C23Cu;
    {
        const bool branch_taken_0x40c23c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x40c23c) {
            ctx->pc = 0x40C254u;
            goto label_40c254;
        }
    }
    ctx->pc = 0x40C244u;
    // 0x40c244: 0xc15709a  jal         func_55C268
    ctx->pc = 0x40C244u;
    SET_GPR_U32(ctx, 31, 0x40C24Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x40C244u, 0x40C24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C24Cu;
label_40c24c:
    // 0x40c24c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x40c24cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x40c250: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x40c250u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_40c254:
    // 0x40c254: 0x52600006  beql        $s3, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x40C254u;
    {
        const bool branch_taken_0x40c254 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x40c254) {
            ctx->pc = 0x40C258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40C254u;
            // 0x40c258: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40C270u;
            goto label_40c270;
        }
    }
    ctx->pc = 0x40C25Cu;
    // 0x40c25c: 0x52500004  beql        $s2, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x40C25Cu;
    {
        const bool branch_taken_0x40c25c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 16));
        if (branch_taken_0x40c25c) {
            ctx->pc = 0x40C260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40C25Cu;
            // 0x40c260: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40C270u;
            goto label_40c270;
        }
    }
    ctx->pc = 0x40C264u;
    // 0x40c264: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x40C264u;
    SET_GPR_U32(ctx, 31, 0x40C26Cu);
    ctx->pc = 0x40C268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40C264u;
    // 0x40c268: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x40C264u, 0x40C26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40C26Cu;
label_40c26c:
    // 0x40c26c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x40c26cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_40c270:
    // 0x40c270: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x40c270u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40c274: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x40c274u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40c278: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x40c278u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40c27c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40c27cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40c280: 0x3e00008  jr          $ra
    ctx->pc = 0x40C280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40C284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40C280u;
        // 0x40c284: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40C280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40C288u;
}
