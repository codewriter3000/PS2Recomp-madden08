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

// Function: sub_004222D8
// Address: 0x4222d8 - 0x422368
void sub_004222D8_0x4222d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004222D8_0x4222d8");
#endif

    switch (ctx->pc) {
        case 0x4222f0u: goto label_4222f0;
        case 0x4222f8u: goto label_4222f8;
        case 0x422300u: goto label_422300;
        case 0x422338u: goto label_422338;
        default: break;
    }

    ctx->pc = 0x4222d8u;

    // 0x4222d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4222d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4222dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4222dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4222e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4222e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4222e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4222e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4222e8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x4222E8u;
    SET_GPR_U32(ctx, 31, 0x4222F0u);
    ctx->pc = 0x4222ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4222E8u;
    // 0x4222ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x4222E8u, 0x4222F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4222F0u;
label_4222f0:
    // 0x4222f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4222f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4222f4: 0x0  nop
    ctx->pc = 0x4222f4u;
    // NOP
label_4222f8:
    // 0x4222f8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4222F8u;
    SET_GPR_U32(ctx, 31, 0x422300u);
    ctx->pc = 0x4222FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4222F8u;
    // 0x4222fc: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4222F8u, 0x422300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422300u;
label_422300:
    // 0x422300: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x422300u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422304: 0x90620b30  lbu         $v0, 0xB30($v1)
    ctx->pc = 0x422304u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2864)));
    // 0x422308: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x422308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x42230c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x42230cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x422310: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x422310u;
    {
        const bool branch_taken_0x422310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x422310) {
            ctx->pc = 0x422314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x422310u;
            // 0x422314: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42233Cu;
            goto label_42233c;
        }
    }
    ctx->pc = 0x422318u;
    // 0x422318: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x422318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x42231c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x42231cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x422320: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x422320u;
    {
        const bool branch_taken_0x422320 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x422320) {
            ctx->pc = 0x422324u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x422320u;
            // 0x422324: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42233Cu;
            goto label_42233c;
        }
    }
    ctx->pc = 0x422328u;
    // 0x422328: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x422328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42232c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42232cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422330: 0xc14fda0  jal         func_53F680
    ctx->pc = 0x422330u;
    SET_GPR_U32(ctx, 31, 0x422338u);
    ctx->pc = 0x422334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422330u;
    // 0x422334: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F680u, 0x422330u, 0x422338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422338u;
label_422338:
    // 0x422338: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x422338u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_42233c:
    // 0x42233c: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x42233cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x422340: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x422340u;
    {
        const bool branch_taken_0x422340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x422344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422340u;
        // 0x422344: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422340) {
            ctx->pc = 0x4222F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4222f8;
        }
    }
    ctx->pc = 0x422348u;
    // 0x422348: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x422348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42234c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x42234cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x422350: 0x24423a00  addiu       $v0, $v0, 0x3A00
    ctx->pc = 0x422350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14848));
    // 0x422354: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x422354u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x422358: 0xa040002d  sb          $zero, 0x2D($v0)
    ctx->pc = 0x422358u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943A2Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943A2Du, _value); } while (0);
    // 0x42235c: 0x3e00008  jr          $ra
    ctx->pc = 0x42235Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x422360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42235Cu;
        // 0x422360: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42235Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x422364u;
    // 0x422364: 0x0  nop
    ctx->pc = 0x422364u;
    // NOP
}
