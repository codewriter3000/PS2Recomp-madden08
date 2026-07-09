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

// Function: FUN_00235c88
// Address: 0x235c88 - 0x235d68
void FUN_00235c88_0x235c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00235c88_0x235c88");
#endif

    switch (ctx->pc) {
        case 0x235cacu: goto label_235cac;
        case 0x235cb4u: goto label_235cb4;
        case 0x235cc4u: goto label_235cc4;
        case 0x235cfcu: goto label_235cfc;
        case 0x235d14u: goto label_235d14;
        case 0x235d34u: goto label_235d34;
        default: break;
    }

    ctx->pc = 0x235c88u;

    // 0x235c88: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x235c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x235c8c: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x235c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
    // 0x235c90: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x235c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x235c94: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x235c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x235c98: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x235c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x235c9c: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x235c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x235ca0: 0xffbf0150  sd          $ra, 0x150($sp)
    ctx->pc = 0x235ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 31));
    // 0x235ca4: 0xc08d92a  jal         func_2364A8
    ctx->pc = 0x235CA4u;
    SET_GPR_U32(ctx, 31, 0x235CACu);
    ctx->pc = 0x235CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235CA4u;
    // 0x235ca8: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2364A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364A8u, 0x235CA4u, 0x235CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235CACu;
label_235cac:
    // 0x235cac: 0xc08d92c  jal         func_2364B0
    ctx->pc = 0x235CACu;
    SET_GPR_U32(ctx, 31, 0x235CB4u);
    ctx->pc = 0x235CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235CACu;
    // 0x235cb0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2364B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364B0u, 0x235CACu, 0x235CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235CB4u;
label_235cb4:
    // 0x235cb4: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x235cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x235cb8: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x235cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x235cbc: 0xc08d934  jal         func_2364D0
    ctx->pc = 0x235CBCu;
    SET_GPR_U32(ctx, 31, 0x235CC4u);
    ctx->pc = 0x235CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235CBCu;
    // 0x235cc0: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2364D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364D0u, 0x235CBCu, 0x235CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235CC4u;
label_235cc4:
    // 0x235cc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x235cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235cc8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x235cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x235ccc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x235cccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x235cd0: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x235CD0u;
    {
        const bool branch_taken_0x235cd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x235CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235CD0u;
        // 0x235cd4: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235cd0) {
            ctx->pc = 0x235D3Cu;
            goto label_235d3c;
        }
    }
    ctx->pc = 0x235CD8u;
    // 0x235cd8: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x235cd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x235cdc: 0x27b200c0  addiu       $s2, $sp, 0xC0
    ctx->pc = 0x235cdcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x235ce0: 0x27b30100  addiu       $s3, $sp, 0x100
    ctx->pc = 0x235ce0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x235ce4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x235ce4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235ce8: 0xafb00140  sw          $s0, 0x140($sp)
    ctx->pc = 0x235ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 16));
    // 0x235cec: 0xafb10144  sw          $s1, 0x144($sp)
    ctx->pc = 0x235cecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 17));
    // 0x235cf0: 0xafb20148  sw          $s2, 0x148($sp)
    ctx->pc = 0x235cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 18));
    // 0x235cf4: 0xc11cf56  jal         func_473D58
    ctx->pc = 0x235CF4u;
    SET_GPR_U32(ctx, 31, 0x235CFCu);
    ctx->pc = 0x235CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235CF4u;
    // 0x235cf8: 0xafb3014c  sw          $s3, 0x14C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473D58u, 0x235CF4u, 0x235CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235CFCu;
label_235cfc:
    // 0x235cfc: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x235cfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x235d00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x235d00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235d04: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x235d04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x235d08: 0x27a70140  addiu       $a3, $sp, 0x140
    ctx->pc = 0x235d08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x235d0c: 0xc1f7ef0  jal         func_7DFBC0
    ctx->pc = 0x235D0Cu;
    SET_GPR_U32(ctx, 31, 0x235D14u);
    ctx->pc = 0x235D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235D0Cu;
    // 0x235d10: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFBC0u, 0x235D0Cu, 0x235D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235D14u;
label_235d14:
    // 0x235d14: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x235d14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x235d18: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x235d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235d1c: 0x24a59820  addiu       $a1, $a1, -0x67E0
    ctx->pc = 0x235d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940704));
    // 0x235d20: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x235d20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235d24: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x235d24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235d28: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x235d28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x235d2c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x235D2Cu;
    SET_GPR_U32(ctx, 31, 0x235D34u);
    ctx->pc = 0x235D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x235D2Cu;
    // 0x235d30: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x235D2Cu, 0x235D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x235D34u;
label_235d34:
    // 0x235d34: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x235D34u;
    {
        const bool branch_taken_0x235d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x235D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235D34u;
        // 0x235d38: 0x7bb001a0  lq          $s0, 0x1A0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x235d34) {
            ctx->pc = 0x235D4Cu;
            goto label_235d4c;
        }
    }
    ctx->pc = 0x235D3Cu;
label_235d3c:
    // 0x235d3c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x235d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x235d40: 0x9043b470  lbu         $v1, -0x4B90($v0)
    ctx->pc = 0x235d40u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90B470u));
    // 0x235d44: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x235d44u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x235d48: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x235d48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_235d4c:
    // 0x235d4c: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x235d4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x235d50: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x235d50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x235d54: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x235d54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x235d58: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x235d58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x235d5c: 0xdfbf0150  ld          $ra, 0x150($sp)
    ctx->pc = 0x235d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x235d60: 0x3e00008  jr          $ra
    ctx->pc = 0x235D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x235D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x235D60u;
        // 0x235d64: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x235D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x235D68u;
}
