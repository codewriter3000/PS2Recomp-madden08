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

// Function: sub_003D8E10
// Address: 0x3d8e10 - 0x3d8f18
void sub_003D8E10_0x3d8e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D8E10_0x3d8e10");
#endif

    switch (ctx->pc) {
        case 0x3d8e64u: goto label_3d8e64;
        case 0x3d8e78u: goto label_3d8e78;
        case 0x3d8e80u: goto label_3d8e80;
        case 0x3d8e94u: goto label_3d8e94;
        case 0x3d8e9cu: goto label_3d8e9c;
        case 0x3d8eacu: goto label_3d8eac;
        case 0x3d8eb4u: goto label_3d8eb4;
        default: break;
    }

    ctx->pc = 0x3d8e10u;

    // 0x3d8e10: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3d8e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x3d8e14: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3d8e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x3d8e18: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3d8e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x3d8e1c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3d8e1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8e20: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3d8e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x3d8e24: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3d8e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x3d8e28: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3d8e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x3d8e2c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3d8e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x3d8e30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d8e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d8e34: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3d8e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x3d8e38: 0x8c901a14  lw          $s0, 0x1A14($a0)
    ctx->pc = 0x3d8e38u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6676)));
    // 0x3d8e3c: 0x1200002a  beqz        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x3D8E3Cu;
    {
        const bool branch_taken_0x3d8e3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8E3Cu;
        // 0x3d8e40: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8e3c) {
            ctx->pc = 0x3D8EE8u;
            goto label_3d8ee8;
        }
    }
    ctx->pc = 0x3D8E44u;
    // 0x3d8e44: 0x6600028  bltz        $s3, . + 4 + (0x28 << 2)
    ctx->pc = 0x3D8E44u;
    {
        const bool branch_taken_0x3d8e44 = (GPR_S32(ctx, 19) < 0);
        ctx->pc = 0x3D8E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8E44u;
        // 0x3d8e48: 0x2a62000b  slti        $v0, $s3, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8e44) {
            ctx->pc = 0x3D8EE8u;
            goto label_3d8ee8;
        }
    }
    ctx->pc = 0x3D8E4Cu;
    // 0x3d8e4c: 0x50400027  beql        $v0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x3D8E4Cu;
    {
        const bool branch_taken_0x3d8e4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d8e4c) {
            ctx->pc = 0x3D8E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D8E4Cu;
            // 0x3d8e50: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D8EECu;
            goto label_3d8eec;
        }
    }
    ctx->pc = 0x3D8E54u;
    // 0x3d8e54: 0x52400025  beql        $s2, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x3D8E54u;
    {
        const bool branch_taken_0x3d8e54 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x3d8e54) {
            ctx->pc = 0x3D8E58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D8E54u;
            // 0x3d8e58: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D8EECu;
            goto label_3d8eec;
        }
    }
    ctx->pc = 0x3D8E5Cu;
    // 0x3d8e5c: 0xc0f6b6a  jal         func_3DADA8
    ctx->pc = 0x3D8E5Cu;
    SET_GPR_U32(ctx, 31, 0x3D8E64u);
    ctx->pc = 0x3D8E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8E5Cu;
    // 0x3d8e60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DADA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DADA8u, 0x3D8E5Cu, 0x3D8E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8E64u;
label_3d8e64:
    // 0x3d8e64: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d8e64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8e68: 0x26140008  addiu       $s4, $s0, 0x8
    ctx->pc = 0x3d8e68u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x3d8e6c: 0x2615000c  addiu       $s5, $s0, 0xC
    ctx->pc = 0x3d8e6cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3d8e70: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3D8E70u;
    {
        const bool branch_taken_0x3d8e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D8E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8E70u;
        // 0x3d8e74: 0x26160010  addiu       $s6, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8e70) {
            ctx->pc = 0x3D8E94u;
            goto label_3d8e94;
        }
    }
    ctx->pc = 0x3D8E78u;
label_3d8e78:
    // 0x3d8e78: 0xc0f6aca  jal         func_3DAB28
    ctx->pc = 0x3D8E78u;
    SET_GPR_U32(ctx, 31, 0x3D8E80u);
    ctx->pc = 0x3D8E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8E78u;
    // 0x3d8e7c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB28u, 0x3D8E78u, 0x3D8E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8E80u;
label_3d8e80:
    // 0x3d8e80: 0x3c056c6c  lui         $a1, 0x6C6C
    ctx->pc = 0x3d8e80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27756 << 16));
    // 0x3d8e84: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3d8e84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3d8e88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d8e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d8e8c: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3D8E8Cu;
    SET_GPR_U32(ctx, 31, 0x3D8E94u);
    ctx->pc = 0x3D8E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8E8Cu;
    // 0x3d8e90: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3D8E8Cu, 0x3D8E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8E94u;
label_3d8e94:
    // 0x3d8e94: 0xc0f6bee  jal         func_3DAFB8
    ctx->pc = 0x3D8E94u;
    SET_GPR_U32(ctx, 31, 0x3D8E9Cu);
    ctx->pc = 0x3D8E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8E94u;
    // 0x3d8e98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAFB8u, 0x3D8E94u, 0x3D8E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8E9Cu;
label_3d8e9c:
    // 0x3d8e9c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3D8E9Cu;
    {
        const bool branch_taken_0x3d8e9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D8EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8E9Cu;
        // 0x3d8ea0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8e9c) {
            ctx->pc = 0x3D8E78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d8e78;
        }
    }
    ctx->pc = 0x3D8EA4u;
    // 0x3d8ea4: 0xc0f6ba4  jal         func_3DAE90
    ctx->pc = 0x3D8EA4u;
    SET_GPR_U32(ctx, 31, 0x3D8EACu);
    ctx->pc = 0x3D8EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8EA4u;
    // 0x3d8ea8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAE90u, 0x3D8EA4u, 0x3D8EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8EACu;
label_3d8eac:
    // 0x3d8eac: 0xc0f6a24  jal         func_3DA890
    ctx->pc = 0x3D8EACu;
    SET_GPR_U32(ctx, 31, 0x3D8EB4u);
    ctx->pc = 0x3D8EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D8EACu;
    // 0x3d8eb0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA890u, 0x3D8EACu, 0x3D8EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D8EB4u;
label_3d8eb4:
    // 0x3d8eb4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x3d8eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3d8eb8: 0x2621818  mult        $v1, $s3, $v0
    ctx->pc = 0x3d8eb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3d8ebc: 0x2832021  addu        $a0, $s4, $v1
    ctx->pc = 0x3d8ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x3d8ec0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3d8ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3d8ec4: 0x14520005  bne         $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x3D8EC4u;
    {
        const bool branch_taken_0x3d8ec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x3D8EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8EC4u;
        // 0x3d8ec8: 0x2a31021  addu        $v0, $s5, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d8ec4) {
            ctx->pc = 0x3D8EDCu;
            goto label_3d8edc;
        }
    }
    ctx->pc = 0x3D8ECCu;
    // 0x3d8ecc: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x3d8eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x3d8ed0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x3d8ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x3d8ed4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x3d8ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x3d8ed8: 0x2a31021  addu        $v0, $s5, $v1
    ctx->pc = 0x3d8ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
label_3d8edc:
    // 0x3d8edc: 0x2c31821  addu        $v1, $s6, $v1
    ctx->pc = 0x3d8edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x3d8ee0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x3d8ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x3d8ee4: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x3d8ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_3d8ee8:
    // 0x3d8ee8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3d8ee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3d8eec:
    // 0x3d8eec: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3d8eecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3d8ef0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3d8ef0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d8ef4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3d8ef4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d8ef8: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3d8ef8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d8efc: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3d8efcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d8f00: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3d8f00u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d8f04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d8f04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d8f08: 0x3e00008  jr          $ra
    ctx->pc = 0x3D8F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D8F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D8F08u;
        // 0x3d8f0c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D8F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D8F10u;
    // 0x3d8f10: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x3d8f10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x3d8f14: 0x0  nop
    ctx->pc = 0x3d8f14u;
    // NOP
}
