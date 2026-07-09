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

// Function: sub_007980D8
// Address: 0x7980d8 - 0x7981f0
void sub_007980D8_0x7980d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007980D8_0x7980d8");
#endif

    switch (ctx->pc) {
        case 0x7980f8u: goto label_7980f8;
        case 0x798100u: goto label_798100;
        case 0x79811cu: goto label_79811c;
        case 0x798130u: goto label_798130;
        case 0x798150u: goto label_798150;
        case 0x798180u: goto label_798180;
        case 0x7981a0u: goto label_7981a0;
        case 0x7981c8u: goto label_7981c8;
        case 0x7981d0u: goto label_7981d0;
        default: break;
    }

    ctx->pc = 0x7980d8u;

    // 0x7980d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7980d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7980dc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7980dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7980e0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7980e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7980e4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7980e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7980e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7980e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7980ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7980ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7980f0: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x7980F0u;
    SET_GPR_U32(ctx, 31, 0x7980F8u);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x7980F0u, 0x7980F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7980F8u;
label_7980f8:
    // 0x7980f8: 0xc1e5bda  jal         func_796F68
    ctx->pc = 0x7980F8u;
    SET_GPR_U32(ctx, 31, 0x798100u);
    ctx->pc = 0x796F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x796F68u, 0x7980F8u, 0x798100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798100u;
label_798100:
    // 0x798100: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x798100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x798104: 0x24500850  addiu       $s0, $v0, 0x850
    ctx->pc = 0x798104u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 2128));
    // 0x798108: 0x8e0401e4  lw          $a0, 0x1E4($s0)
    ctx->pc = 0x798108u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x950A34u));
    // 0x79810c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x79810Cu;
    {
        const bool branch_taken_0x79810c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x798110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79810Cu;
        // 0x798110: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79810c) {
            ctx->pc = 0x798120u;
            goto label_798120;
        }
    }
    ctx->pc = 0x798114u;
    // 0x798114: 0xc1e4cba  jal         func_7932E8
    ctx->pc = 0x798114u;
    SET_GPR_U32(ctx, 31, 0x79811Cu);
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x798114u, 0x79811Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79811Cu;
label_79811c:
    // 0x79811c: 0xae0001e4  sw          $zero, 0x1E4($s0)
    ctx->pc = 0x79811cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 484), GPR_U32(ctx, 0));
label_798120:
    // 0x798120: 0x261000b0  addiu       $s0, $s0, 0xB0
    ctx->pc = 0x798120u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 176));
    // 0x798124: 0x3c127000  lui         $s2, 0x7000
    ctx->pc = 0x798124u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)28672 << 16));
    // 0x798128: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x798128u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79812c: 0x0  nop
    ctx->pc = 0x79812cu;
    // NOP
label_798130:
    // 0x798130: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x798130u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x798134: 0x921024  and         $v0, $a0, $s2
    ctx->pc = 0x798134u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 18));
    // 0x798138: 0x50520006  beql        $v0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x798138u;
    {
        const bool branch_taken_0x798138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x798138) {
            ctx->pc = 0x79813Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x798138u;
            // 0x79813c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x798154u;
            goto label_798154;
        }
    }
    ctx->pc = 0x798140u;
    // 0x798140: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x798140u;
    {
        const bool branch_taken_0x798140 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x798140) {
            ctx->pc = 0x798144u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x798140u;
            // 0x798144: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x798158u;
            goto label_798158;
        }
    }
    ctx->pc = 0x798148u;
    // 0x798148: 0xc1e4cba  jal         func_7932E8
    ctx->pc = 0x798148u;
    SET_GPR_U32(ctx, 31, 0x798150u);
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x798148u, 0x798150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798150u;
label_798150:
    // 0x798150: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x798150u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_798154:
    // 0x798154: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x798154u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_798158:
    // 0x798158: 0x621fff5  bgez        $s1, . + 4 + (-0xB << 2)
    ctx->pc = 0x798158u;
    {
        const bool branch_taken_0x798158 = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x79815Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798158u;
        // 0x79815c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798158) {
            ctx->pc = 0x798130u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_798130;
        }
    }
    ctx->pc = 0x798160u;
    // 0x798160: 0x26630850  addiu       $v1, $s3, 0x850
    ctx->pc = 0x798160u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 2128));
    // 0x798164: 0x90620009  lbu         $v0, 0x9($v1)
    ctx->pc = 0x798164u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 9)));
    // 0x798168: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x798168u;
    {
        const bool branch_taken_0x798168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79816Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798168u;
        // 0x79816c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798168) {
            ctx->pc = 0x7981B8u;
            goto label_7981b8;
        }
    }
    ctx->pc = 0x798170u;
    // 0x798170: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x798170u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x798174: 0x3c127000  lui         $s2, 0x7000
    ctx->pc = 0x798174u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)28672 << 16));
    // 0x798178: 0x267000c0  addiu       $s0, $s3, 0xC0
    ctx->pc = 0x798178u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 192));
    // 0x79817c: 0x0  nop
    ctx->pc = 0x79817cu;
    // NOP
label_798180:
    // 0x798180: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x798180u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x798184: 0x921024  and         $v0, $a0, $s2
    ctx->pc = 0x798184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 18));
    // 0x798188: 0x50520006  beql        $v0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x798188u;
    {
        const bool branch_taken_0x798188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x798188) {
            ctx->pc = 0x79818Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x798188u;
            // 0x79818c: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7981A4u;
            goto label_7981a4;
        }
    }
    ctx->pc = 0x798190u;
    // 0x798190: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x798190u;
    {
        const bool branch_taken_0x798190 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x798190) {
            ctx->pc = 0x798194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x798190u;
            // 0x798194: 0x92620009  lbu         $v0, 0x9($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 9)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7981A8u;
            goto label_7981a8;
        }
    }
    ctx->pc = 0x798198u;
    // 0x798198: 0xc1e4cba  jal         func_7932E8
    ctx->pc = 0x798198u;
    SET_GPR_U32(ctx, 31, 0x7981A0u);
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x798198u, 0x7981A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7981A0u;
label_7981a0:
    // 0x7981a0: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x7981a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_7981a4:
    // 0x7981a4: 0x92620009  lbu         $v0, 0x9($s3)
    ctx->pc = 0x7981a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 9)));
label_7981a8:
    // 0x7981a8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x7981a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x7981ac: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x7981acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7981b0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x7981B0u;
    {
        const bool branch_taken_0x7981b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7981B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7981B0u;
        // 0x7981b4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7981b0) {
            ctx->pc = 0x798180u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_798180;
        }
    }
    ctx->pc = 0x7981B8u;
label_7981b8:
    // 0x7981b8: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x7981b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x7981bc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x7981bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x7981c0: 0xc1e5e90  jal         func_797A40
    ctx->pc = 0x7981C0u;
    SET_GPR_U32(ctx, 31, 0x7981C8u);
    ctx->pc = 0x797A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x797A40u, 0x7981C0u, 0x7981C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7981C8u;
label_7981c8:
    // 0x7981c8: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x7981C8u;
    SET_GPR_U32(ctx, 31, 0x7981D0u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x7981C8u, 0x7981D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7981D0u;
label_7981d0:
    // 0x7981d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7981d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7981d4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7981d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7981d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7981d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7981dc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7981dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7981e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7981e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7981e4: 0x3e00008  jr          $ra
    ctx->pc = 0x7981E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7981E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7981E4u;
        // 0x7981e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7981E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7981ECu;
    // 0x7981ec: 0x0  nop
    ctx->pc = 0x7981ecu;
    // NOP
}
