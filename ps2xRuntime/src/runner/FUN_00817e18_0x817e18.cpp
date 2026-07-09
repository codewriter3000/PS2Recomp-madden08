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

// Function: FUN_00817e18
// Address: 0x817e18 - 0x817f30
void FUN_00817e18_0x817e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00817e18_0x817e18");
#endif

    switch (ctx->pc) {
        case 0x817e68u: goto label_817e68;
        case 0x817e78u: goto label_817e78;
        case 0x817e8cu: goto label_817e8c;
        case 0x817eb8u: goto label_817eb8;
        case 0x817eccu: goto label_817ecc;
        case 0x817ef0u: goto label_817ef0;
        case 0x817f08u: goto label_817f08;
        default: break;
    }

    ctx->pc = 0x817e18u;

    // 0x817e18: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x817e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x817e1c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x817e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x817e20: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x817e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x817e24: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x817e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x817e28: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x817e28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817e2c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x817e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x817e30: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x817e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x817e34: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x817e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x817e38: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x817e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x817e3c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x817e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x817e40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x817e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x817e44: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x817e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x817e48: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x817e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x817e4c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x817E4Cu;
    {
        const bool branch_taken_0x817e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x817E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817E4Cu;
        // 0x817e50: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817e4c) {
            ctx->pc = 0x817E68u;
            goto label_817e68;
        }
    }
    ctx->pc = 0x817E54u;
    // 0x817e54: 0x8e440034  lw          $a0, 0x34($s2)
    ctx->pc = 0x817e54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    // 0x817e58: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x817E58u;
    {
        const bool branch_taken_0x817e58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x817E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817E58u;
        // 0x817e5c: 0x2656003c  addiu       $s6, $s2, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817e58) {
            ctx->pc = 0x817E6Cu;
            goto label_817e6c;
        }
    }
    ctx->pc = 0x817E60u;
    // 0x817e60: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x817E60u;
    SET_GPR_U32(ctx, 31, 0x817E68u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x817E60u, 0x817E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817E68u;
label_817e68:
    // 0x817e68: 0x2656003c  addiu       $s6, $s2, 0x3C
    ctx->pc = 0x817e68u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 60));
label_817e6c:
    // 0x817e6c: 0x26540044  addiu       $s4, $s2, 0x44
    ctx->pc = 0x817e6cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 68));
    // 0x817e70: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x817e70u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x817e74: 0x0  nop
    ctx->pc = 0x817e74u;
    // NOP
label_817e78:
    // 0x817e78: 0x26350001  addiu       $s5, $s1, 0x1
    ctx->pc = 0x817e78u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x817e7c: 0x2d01021  addu        $v0, $s6, $s0
    ctx->pc = 0x817e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
    // 0x817e80: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x817e80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817e84: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x817E84u;
    SET_GPR_U32(ctx, 31, 0x817E8Cu);
    ctx->pc = 0x817E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x817E84u;
    // 0x817e88: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x817E84u, 0x817E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817E8Cu;
label_817e8c:
    // 0x817e8c: 0x2902821  addu        $a1, $s4, $s0
    ctx->pc = 0x817e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x817e90: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x817e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x817e94: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x817E94u;
    {
        const bool branch_taken_0x817e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x817E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817E94u;
        // 0x817e98: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817e94) {
            ctx->pc = 0x817EF4u;
            goto label_817ef4;
        }
    }
    ctx->pc = 0x817E9Cu;
    // 0x817e9c: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x817e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x817ea0: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x817ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x817ea4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x817ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x817ea8: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x817EA8u;
    {
        const bool branch_taken_0x817ea8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x817EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817EA8u;
        // 0x817eac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817ea8) {
            ctx->pc = 0x817EE4u;
            goto label_817ee4;
        }
    }
    ctx->pc = 0x817EB0u;
    // 0x817eb0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x817eb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817eb4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x817eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_817eb8:
    // 0x817eb8: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x817eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x817ebc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x817ebcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x817ec0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x817ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x817ec4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x817EC4u;
    SET_GPR_U32(ctx, 31, 0x817ECCu);
    ctx->pc = 0x817EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x817EC4u;
    // 0x817ec8: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x817EC4u, 0x817ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817ECCu;
label_817ecc:
    // 0x817ecc: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x817eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x817ed0: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x817ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x817ed4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x817ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x817ed8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x817ed8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x817edc: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x817EDCu;
    {
        const bool branch_taken_0x817edc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x817edc) {
            ctx->pc = 0x817EE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x817EDCu;
            // 0x817ee0: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x817EB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_817eb8;
        }
    }
    ctx->pc = 0x817EE4u;
label_817ee4:
    // 0x817ee4: 0x2931021  addu        $v0, $s4, $s3
    ctx->pc = 0x817ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x817ee8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x817EE8u;
    SET_GPR_U32(ctx, 31, 0x817EF0u);
    ctx->pc = 0x817EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x817EE8u;
    // 0x817eec: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x817EE8u, 0x817EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817EF0u;
label_817ef0:
    // 0x817ef0: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x817ef0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_817ef4:
    // 0x817ef4: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x817ef4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x817ef8: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x817EF8u;
    {
        const bool branch_taken_0x817ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x817EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817EF8u;
        // 0x817efc: 0x118080  sll         $s0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817ef8) {
            ctx->pc = 0x817E78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_817e78;
        }
    }
    ctx->pc = 0x817F00u;
    // 0x817f00: 0xc1ecc0a  jal         func_7B3028
    ctx->pc = 0x817F00u;
    SET_GPR_U32(ctx, 31, 0x817F08u);
    ctx->pc = 0x817F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x817F00u;
    // 0x817f04: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3028u, 0x817F00u, 0x817F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x817F08u;
label_817f08:
    // 0x817f08: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x817f08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x817f0c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x817f0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x817f10: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x817f10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x817f14: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x817f14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x817f18: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x817f18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x817f1c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x817f1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x817f20: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x817f20u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x817f24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x817f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x817f28: 0x3e00008  jr          $ra
    ctx->pc = 0x817F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x817F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817F28u;
        // 0x817f2c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x817F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x817F30u;
}
