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

// Function: FUN_007a10a8
// Address: 0x7a10a8 - 0x7a11b0
void FUN_007a10a8_0x7a10a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a10a8_0x7a10a8");
#endif

    switch (ctx->pc) {
        case 0x7a1128u: goto label_7a1128;
        case 0x7a113cu: goto label_7a113c;
        case 0x7a1168u: goto label_7a1168;
        default: break;
    }

    ctx->pc = 0x7a10a8u;

    // 0x7a10a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7a10a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7a10ac: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x7a10acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x7a10b0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7a10b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7a10b4: 0x34a5fffc  ori         $a1, $a1, 0xFFFC
    ctx->pc = 0x7a10b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65532);
    // 0x7a10b8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7a10b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7a10bc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7a10bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7a10c0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7a10c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7a10c4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7a10c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7a10c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a10c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a10cc: 0x90830004  lbu         $v1, 0x4($a0)
    ctx->pc = 0x7a10ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7a10d0: 0x90930005  lbu         $s3, 0x5($a0)
    ctx->pc = 0x7a10d0u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x7a10d4: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x7a10d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x7a10d8: 0x24620002  addiu       $v0, $v1, 0x2
    ctx->pc = 0x7a10d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x7a10dc: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x7a10dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7a10e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7a10e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7a10e4: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x7a10e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x7a10e8: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x7a10e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x7a10ec: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7a10ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7a10f0: 0x83a021  addu        $s4, $a0, $v1
    ctx->pc = 0x7a10f0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7a10f4: 0x92920000  lbu         $s2, 0x0($s4)
    ctx->pc = 0x7a10f4u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7a10f8: 0x5a400026  blezl       $s2, . + 4 + (0x26 << 2)
    ctx->pc = 0x7A10F8u;
    {
        const bool branch_taken_0x7a10f8 = (GPR_S32(ctx, 18) <= 0);
        if (branch_taken_0x7a10f8) {
            ctx->pc = 0x7A10FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A10F8u;
            // 0x7a10fc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A1194u;
            goto label_7a1194;
        }
    }
    ctx->pc = 0x7A1100u;
    // 0x7a1100: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a1100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7a1104: 0x52400001  beql        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7A1104u;
    {
        const bool branch_taken_0x7a1104 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a1104) {
            ctx->pc = 0x7A1108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A1104u;
            // 0x7a1108: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A110Cu;
            goto label_7a110c;
        }
    }
    ctx->pc = 0x7A110Cu;
label_7a110c:
    // 0x7a110c: 0x8c430c68  lw          $v1, 0xC68($v0)
    ctx->pc = 0x7a110cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3176)));
    // 0x7a1110: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7a1110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1114: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7a1114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1118: 0x72001b  divu        $zero, $v1, $s2
    ctx->pc = 0x7a1118u;
    { uint32_t divisor = GPR_U32(ctx, 18); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x7a111c: 0x8810  mfhi        $s1
    ctx->pc = 0x7a111cu;
    SET_GPR_U64(ctx, 17, ctx->hi);
    // 0x7a1120: 0xc1e841c  jal         func_7A1070
    ctx->pc = 0x7A1120u;
    SET_GPR_U32(ctx, 31, 0x7A1128u);
    ctx->pc = 0x7A1124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A1120u;
    // 0x7a1124: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1070u, 0x7A1120u, 0x7A1128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A1128u;
label_7a1128:
    // 0x7a1128: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7a1128u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a112c: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x7a112cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7a1130: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7a1130u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1134: 0xc1e841c  jal         func_7A1070
    ctx->pc = 0x7A1134u;
    SET_GPR_U32(ctx, 31, 0x7A113Cu);
    ctx->pc = 0x7A1138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A1134u;
    // 0x7a1138: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1070u, 0x7A1134u, 0x7A113Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A113Cu;
label_7a113c:
    // 0x7a113c: 0x501823  subu        $v1, $v0, $s0
    ctx->pc = 0x7a113cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7a1140: 0x1010c2  srl         $v0, $s0, 3
    ctx->pc = 0x7a1140u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 3));
    // 0x7a1144: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7a1144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7a1148: 0x18600011  blez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x7A1148u;
    {
        const bool branch_taken_0x7a1148 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x7A114Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1148u;
        // 0x7a114c: 0x32100007  andi        $s0, $s0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1148) {
            ctx->pc = 0x7A1190u;
            goto label_7a1190;
        }
    }
    ctx->pc = 0x7A1150u;
    // 0x7a1150: 0x542021  addu        $a0, $v0, $s4
    ctx->pc = 0x7a1150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x7a1154: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x7a1154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1158: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7a1158u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a115c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x7a115cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7a1160: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x7a1160u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7a1164: 0x0  nop
    ctx->pc = 0x7a1164u;
    // NOP
label_7a1168:
    // 0x7a1168: 0x2071804  sllv        $v1, $a3, $s0
    ctx->pc = 0x7a1168u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), GPR_U32(ctx, 16) & 0x1F));
    // 0x7a116c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7a116cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7a1170: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x7a1170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x7a1174: 0x16060003  bne         $s0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A1174u;
    {
        const bool branch_taken_0x7a1174 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 6));
        ctx->pc = 0x7A1178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1174u;
        // 0x7a1178: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1174) {
            ctx->pc = 0x7A1184u;
            goto label_7a1184;
        }
    }
    ctx->pc = 0x7A117Cu;
    // 0x7a117c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7a117cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1180: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7a1180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_7a1184:
    // 0x7a1184: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x7a1184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x7a1188: 0x54a0fff7  bnel        $a1, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7A1188u;
    {
        const bool branch_taken_0x7a1188 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a1188) {
            ctx->pc = 0x7A118Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A1188u;
            // 0x7a118c: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A1168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a1168;
        }
    }
    ctx->pc = 0x7A1190u;
label_7a1190:
    // 0x7a1190: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7a1190u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7a1194:
    // 0x7a1194: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7a1194u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a1198: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7a1198u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a119c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7a119cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a11a0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7a11a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a11a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a11a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a11a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7A11A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A11ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A11A8u;
        // 0x7a11ac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A11A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A11B0u;
}
