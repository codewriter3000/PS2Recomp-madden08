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

// Function: FUN_002f1170
// Address: 0x2f1170 - 0x2f1228
void FUN_002f1170_0x2f1170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f1170_0x2f1170");
#endif

    switch (ctx->pc) {
        case 0x2f1170u: goto label_2f1170;
        case 0x2f1174u: goto label_2f1174;
        case 0x2f1178u: goto label_2f1178;
        case 0x2f117cu: goto label_2f117c;
        case 0x2f1180u: goto label_2f1180;
        case 0x2f1184u: goto label_2f1184;
        case 0x2f1188u: goto label_2f1188;
        case 0x2f118cu: goto label_2f118c;
        case 0x2f1190u: goto label_2f1190;
        case 0x2f1194u: goto label_2f1194;
        case 0x2f1198u: goto label_2f1198;
        case 0x2f119cu: goto label_2f119c;
        case 0x2f11a0u: goto label_2f11a0;
        case 0x2f11a4u: goto label_2f11a4;
        case 0x2f11a8u: goto label_2f11a8;
        case 0x2f11acu: goto label_2f11ac;
        case 0x2f11b0u: goto label_2f11b0;
        case 0x2f11b4u: goto label_2f11b4;
        case 0x2f11b8u: goto label_2f11b8;
        case 0x2f11bcu: goto label_2f11bc;
        case 0x2f11c0u: goto label_2f11c0;
        case 0x2f11c4u: goto label_2f11c4;
        case 0x2f11c8u: goto label_2f11c8;
        case 0x2f11ccu: goto label_2f11cc;
        case 0x2f11d0u: goto label_2f11d0;
        case 0x2f11d4u: goto label_2f11d4;
        case 0x2f11d8u: goto label_2f11d8;
        case 0x2f11dcu: goto label_2f11dc;
        case 0x2f11e0u: goto label_2f11e0;
        case 0x2f11e4u: goto label_2f11e4;
        case 0x2f11e8u: goto label_2f11e8;
        case 0x2f11ecu: goto label_2f11ec;
        case 0x2f11f0u: goto label_2f11f0;
        case 0x2f11f4u: goto label_2f11f4;
        case 0x2f11f8u: goto label_2f11f8;
        case 0x2f11fcu: goto label_2f11fc;
        case 0x2f1200u: goto label_2f1200;
        case 0x2f1204u: goto label_2f1204;
        case 0x2f1208u: goto label_2f1208;
        case 0x2f120cu: goto label_2f120c;
        case 0x2f1210u: goto label_2f1210;
        case 0x2f1214u: goto label_2f1214;
        case 0x2f1218u: goto label_2f1218;
        case 0x2f121cu: goto label_2f121c;
        case 0x2f1220u: goto label_2f1220;
        case 0x2f1224u: goto label_2f1224;
        default: break;
    }

    ctx->pc = 0x2f1170u;

label_2f1170:
    // 0x2f1170: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2f1170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2f1174:
    // 0x2f1174: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2f1174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2f1178:
    // 0x2f1178: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f1178u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f117c:
    // 0x2f117c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2f117cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2f1180:
    // 0x2f1180: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2f1180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2f1184:
    // 0x2f1184: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f1184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f1188:
    // 0x2f1188: 0xc0c6978  jal         func_31A5E0
label_2f118c:
    if (ctx->pc == 0x2F118Cu) {
        ctx->pc = 0x2F118Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1188u;
        // 0x2f118c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1190u;
        goto label_2f1190;
    }
    ctx->pc = 0x2F1188u;
    SET_GPR_U32(ctx, 31, 0x2F1190u);
    ctx->pc = 0x2F118Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F1188u;
    // 0x2f118c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A5E0u, 0x2F1188u, 0x2F1190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1190u;
label_2f1190:
    // 0x2f1190: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2f1190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f1194:
    // 0x2f1194: 0x5840001f  blezl       $v0, . + 4 + (0x1F << 2)
label_2f1198:
    if (ctx->pc == 0x2F1198u) {
        ctx->pc = 0x2F1198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1194u;
        // 0x2f1198: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F119Cu;
        goto label_2f119c;
    }
    ctx->pc = 0x2F1194u;
    {
        const bool branch_taken_0x2f1194 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x2f1194) {
            ctx->pc = 0x2F1198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F1194u;
            // 0x2f1198: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1214u;
            goto label_2f1214;
        }
    }
    ctx->pc = 0x2F119Cu;
label_2f119c:
    // 0x2f119c: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x2f119cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
label_2f11a0:
    // 0x2f11a0: 0x3652bfff  ori         $s2, $s2, 0xBFFF
    ctx->pc = 0x2f11a0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)49151);
label_2f11a4:
    // 0x2f11a4: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2f11a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2f11a8:
    // 0x2f11a8: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x2f11a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_2f11ac:
    // 0x2f11ac: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2f11acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_2f11b0:
    // 0x2f11b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2f11b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2f11b4:
    // 0x2f11b4: 0x50600012  beql        $v1, $zero, . + 4 + (0x12 << 2)
label_2f11b8:
    if (ctx->pc == 0x2F11B8u) {
        ctx->pc = 0x2F11B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F11B4u;
        // 0x2f11b8: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F11BCu;
        goto label_2f11bc;
    }
    ctx->pc = 0x2F11B4u;
    {
        const bool branch_taken_0x2f11b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f11b4) {
            ctx->pc = 0x2F11B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F11B4u;
            // 0x2f11b8: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1200u;
            goto label_2f1200;
        }
    }
    ctx->pc = 0x2F11BCu;
label_2f11bc:
    // 0x2f11bc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2f11bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2f11c0:
    // 0x2f11c0: 0x41383  sra         $v0, $a0, 14
    ctx->pc = 0x2f11c0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 4), 14));
label_2f11c4:
    // 0x2f11c4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2f11c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_2f11c8:
    // 0x2f11c8: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_2f11cc:
    if (ctx->pc == 0x2F11CCu) {
        ctx->pc = 0x2F11CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F11C8u;
        // 0x2f11cc: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F11D0u;
        goto label_2f11d0;
    }
    ctx->pc = 0x2F11C8u;
    {
        const bool branch_taken_0x2f11c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f11c8) {
            ctx->pc = 0x2F11CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F11C8u;
            // 0x2f11cc: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1200u;
            goto label_2f1200;
        }
    }
    ctx->pc = 0x2F11D0u;
label_2f11d0:
    // 0x2f11d0: 0x921024  and         $v0, $a0, $s2
    ctx->pc = 0x2f11d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 18));
label_2f11d4:
    // 0x2f11d4: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x2f11d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
label_2f11d8:
    // 0x2f11d8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x2f11d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_2f11dc:
    // 0x2f11dc: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x2f11dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2f11e0:
    // 0x2f11e0: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x2f11e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_2f11e4:
    // 0x2f11e4: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2f11e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2f11e8:
    // 0x2f11e8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f11e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f11ec:
    // 0x2f11ec: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x2f11ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_2f11f0:
    // 0x2f11f0: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x2f11f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_2f11f4:
    // 0x2f11f4: 0x60f809  jalr        $v1
label_2f11f8:
    if (ctx->pc == 0x2F11F8u) {
        ctx->pc = 0x2F11F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F11F4u;
        // 0x2f11f8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F11FCu;
        goto label_2f11fc;
    }
    ctx->pc = 0x2F11F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F11FCu);
        ctx->pc = 0x2F11F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F11F4u;
        // 0x2f11f8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F11F4u, 0x2F11FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F11FCu;
label_2f11fc:
    // 0x2f11fc: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x2f11fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f1200:
    // 0x2f1200: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2f1200u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2f1204:
    // 0x2f1204: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2f1204u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2f1208:
    // 0x2f1208: 0x5440ffe7  bnel        $v0, $zero, . + 4 + (-0x19 << 2)
label_2f120c:
    if (ctx->pc == 0x2F120Cu) {
        ctx->pc = 0x2F120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1208u;
        // 0x2f120c: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1210u;
        goto label_2f1210;
    }
    ctx->pc = 0x2F1208u;
    {
        const bool branch_taken_0x2f1208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f1208) {
            ctx->pc = 0x2F120Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F1208u;
            // 0x2f120c: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F11A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f11a8;
        }
    }
    ctx->pc = 0x2F1210u;
label_2f1210:
    // 0x2f1210: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2f1210u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f1214:
    // 0x2f1214: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2f1214u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f1218:
    // 0x2f1218: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2f1218u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f121c:
    // 0x2f121c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f121cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f1220:
    // 0x2f1220: 0x3e00008  jr          $ra
label_2f1224:
    if (ctx->pc == 0x2F1224u) {
        ctx->pc = 0x2F1224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1220u;
        // 0x2f1224: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1228u;
        goto label_fallthrough_0x2f1220;
    }
    ctx->pc = 0x2F1220u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F1224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1220u;
        // 0x2f1224: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1220u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2f1220:
    ctx->pc = 0x2F1228u;
}
