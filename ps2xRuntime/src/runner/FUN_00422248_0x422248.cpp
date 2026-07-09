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

// Function: FUN_00422248
// Address: 0x422248 - 0x4222d8
void FUN_00422248_0x422248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00422248_0x422248");
#endif

    switch (ctx->pc) {
        case 0x422260u: goto label_422260;
        case 0x422268u: goto label_422268;
        case 0x422270u: goto label_422270;
        case 0x4222a8u: goto label_4222a8;
        default: break;
    }

    ctx->pc = 0x422248u;

    // 0x422248: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x422248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42224c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x42224cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x422250: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x422250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x422254: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x422254u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x422258: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x422258u;
    SET_GPR_U32(ctx, 31, 0x422260u);
    ctx->pc = 0x42225Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422258u;
    // 0x42225c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x422258u, 0x422260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422260u;
label_422260:
    // 0x422260: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x422260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422264: 0x0  nop
    ctx->pc = 0x422264u;
    // NOP
label_422268:
    // 0x422268: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x422268u;
    SET_GPR_U32(ctx, 31, 0x422270u);
    ctx->pc = 0x42226Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422268u;
    // 0x42226c: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x422268u, 0x422270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422270u;
label_422270:
    // 0x422270: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x422270u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422274: 0x90620b30  lbu         $v0, 0xB30($v1)
    ctx->pc = 0x422274u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2864)));
    // 0x422278: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x422278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x42227c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x42227cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x422280: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x422280u;
    {
        const bool branch_taken_0x422280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x422280) {
            ctx->pc = 0x422284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x422280u;
            // 0x422284: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4222ACu;
            goto label_4222ac;
        }
    }
    ctx->pc = 0x422288u;
    // 0x422288: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x422288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x42228c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x42228cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x422290: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x422290u;
    {
        const bool branch_taken_0x422290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x422290) {
            ctx->pc = 0x422294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x422290u;
            // 0x422294: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4222ACu;
            goto label_4222ac;
        }
    }
    ctx->pc = 0x422298u;
    // 0x422298: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x422298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42229c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42229cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4222a0: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x4222A0u;
    SET_GPR_U32(ctx, 31, 0x4222A8u);
    ctx->pc = 0x4222A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4222A0u;
    // 0x4222a4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x4222A0u, 0x4222A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4222A8u;
label_4222a8:
    // 0x4222a8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4222a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4222ac:
    // 0x4222ac: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x4222acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4222b0: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x4222B0u;
    {
        const bool branch_taken_0x4222b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4222B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4222B0u;
        // 0x4222b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4222b0) {
            ctx->pc = 0x422268u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_422268;
        }
    }
    ctx->pc = 0x4222B8u;
    // 0x4222b8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x4222b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x4222bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4222bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4222c0: 0x24423a00  addiu       $v0, $v0, 0x3A00
    ctx->pc = 0x4222c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14848));
    // 0x4222c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4222c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4222c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4222c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4222cc: 0xa043002d  sb          $v1, 0x2D($v0)
    ctx->pc = 0x4222ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x943A2Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943A2Du, _value); } while (0);
    // 0x4222d0: 0x3e00008  jr          $ra
    ctx->pc = 0x4222D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4222D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4222D0u;
        // 0x4222d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4222D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4222D8u;
}
