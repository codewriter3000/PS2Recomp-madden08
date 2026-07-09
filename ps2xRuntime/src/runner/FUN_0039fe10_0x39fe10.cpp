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

// Function: FUN_0039fe10
// Address: 0x39fe10 - 0x39fed8
void FUN_0039fe10_0x39fe10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039fe10_0x39fe10");
#endif

    switch (ctx->pc) {
        case 0x39fe34u: goto label_39fe34;
        case 0x39fe48u: goto label_39fe48;
        case 0x39fe58u: goto label_39fe58;
        case 0x39fe6cu: goto label_39fe6c;
        case 0x39fe80u: goto label_39fe80;
        case 0x39fe98u: goto label_39fe98;
        case 0x39fea0u: goto label_39fea0;
        case 0x39feb8u: goto label_39feb8;
        default: break;
    }

    ctx->pc = 0x39fe10u;

    // 0x39fe10: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x39fe10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x39fe14: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39fe14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39fe18: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x39fe18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x39fe1c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x39fe1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x39fe20: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x39fe20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x39fe24: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x39FE24u;
    {
        const bool branch_taken_0x39fe24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39FE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FE24u;
        // 0x39fe28: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fe24) {
            ctx->pc = 0x39FE3Cu;
            goto label_39fe3c;
        }
    }
    ctx->pc = 0x39FE2Cu;
    // 0x39fe2c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39FE2Cu;
    SET_GPR_U32(ctx, 31, 0x39FE34u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39FE2Cu, 0x39FE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FE34u;
label_39fe34:
    // 0x39fe34: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x39FE34u;
    {
        const bool branch_taken_0x39fe34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FE34u;
        // 0x39fe38: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fe34) {
            ctx->pc = 0x39FEC4u;
            goto label_39fec4;
        }
    }
    ctx->pc = 0x39FE3Cu;
label_39fe3c:
    // 0x39fe3c: 0x8f913ca0  lw          $s1, 0x3CA0($gp)
    ctx->pc = 0x39fe3cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
    // 0x39fe40: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39FE40u;
    SET_GPR_U32(ctx, 31, 0x39FE48u);
    ctx->pc = 0x39FE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FE40u;
    // 0x39fe44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39FE40u, 0x39FE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FE48u;
label_39fe48:
    // 0x39fe48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39fe48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39fe4c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x39fe4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x39fe50: 0xc0e37f4  jal         func_38DFD0
    ctx->pc = 0x39FE50u;
    SET_GPR_U32(ctx, 31, 0x39FE58u);
    ctx->pc = 0x39FE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FE50u;
    // 0x39fe54: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DFD0u, 0x39FE50u, 0x39FE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FE58u;
label_39fe58:
    // 0x39fe58: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x39fe58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39fe5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x39fe5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39fe60: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39fe60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39fe64: 0xc0e7f08  jal         func_39FC20
    ctx->pc = 0x39FE64u;
    SET_GPR_U32(ctx, 31, 0x39FE6Cu);
    ctx->pc = 0x39FE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FE64u;
    // 0x39fe68: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39FC20u, 0x39FE64u, 0x39FE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FE6Cu;
label_39fe6c:
    // 0x39fe6c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x39FE6Cu;
    {
        const bool branch_taken_0x39fe6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FE6Cu;
        // 0x39fe70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fe6c) {
            ctx->pc = 0x39FEACu;
            goto label_39feac;
        }
    }
    ctx->pc = 0x39FE74u;
    // 0x39fe74: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x39fe74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39fe78: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x39FE78u;
    SET_GPR_U32(ctx, 31, 0x39FE80u);
    ctx->pc = 0x39FE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FE78u;
    // 0x39fe7c: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x39FE78u, 0x39FE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FE80u;
label_39fe80:
    // 0x39fe80: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x39fe80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x39fe84: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x39fe84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x39fe88: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x39fe88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x39fe8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39fe8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39fe90: 0xc0e36be  jal         func_38DAF8
    ctx->pc = 0x39FE90u;
    SET_GPR_U32(ctx, 31, 0x39FE98u);
    ctx->pc = 0x39FE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FE90u;
    // 0x39fe94: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DAF8u, 0x39FE90u, 0x39FE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FE98u;
label_39fe98:
    // 0x39fe98: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39FE98u;
    SET_GPR_U32(ctx, 31, 0x39FEA0u);
    ctx->pc = 0x39FE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FE98u;
    // 0x39fe9c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39FE98u, 0x39FEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FEA0u;
label_39fea0:
    // 0x39fea0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39fea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x39fea4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x39FEA4u;
    {
        const bool branch_taken_0x39fea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39FEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FEA4u;
        // 0x39fea8: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39fea4) {
            ctx->pc = 0x39FEBCu;
            goto label_39febc;
        }
    }
    ctx->pc = 0x39FEACu;
label_39feac:
    // 0x39feac: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x39feacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x39feb0: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39FEB0u;
    SET_GPR_U32(ctx, 31, 0x39FEB8u);
    ctx->pc = 0x39FEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39FEB0u;
    // 0x39feb4: 0x24841400  addiu       $a0, $a0, 0x1400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39FEB0u, 0x39FEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39FEB8u;
label_39feb8:
    // 0x39feb8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39feb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_39febc:
    // 0x39febc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x39febcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39fec0: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x39fec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_39fec4:
    // 0x39fec4: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x39fec4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x39fec8: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x39fec8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x39fecc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x39feccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x39fed0: 0x3e00008  jr          $ra
    ctx->pc = 0x39FED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39FED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39FED0u;
        // 0x39fed4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39FED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39FED8u;
}
