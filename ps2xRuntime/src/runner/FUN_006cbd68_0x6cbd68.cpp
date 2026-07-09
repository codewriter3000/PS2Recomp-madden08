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

// Function: FUN_006cbd68
// Address: 0x6cbd68 - 0x6cbe38
void FUN_006cbd68_0x6cbd68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cbd68_0x6cbd68");
#endif

    switch (ctx->pc) {
        case 0x6cbd94u: goto label_6cbd94;
        case 0x6cbdd0u: goto label_6cbdd0;
        case 0x6cbdfcu: goto label_6cbdfc;
        case 0x6cbe0cu: goto label_6cbe0c;
        case 0x6cbe24u: goto label_6cbe24;
        default: break;
    }

    ctx->pc = 0x6cbd68u;

    // 0x6cbd68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6cbd68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6cbd6c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6cbd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6cbd70: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6cbd70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6cbd74: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6cbd74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6cbd78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6cbd78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbd7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6cbd7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6cbd80: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6cbd80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbd84: 0x10820023  beq         $a0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x6CBD84u;
    {
        const bool branch_taken_0x6cbd84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CBD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBD84u;
        // 0x6cbd88: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbd84) {
            ctx->pc = 0x6CBE14u;
            goto label_6cbe14;
        }
    }
    ctx->pc = 0x6CBD8Cu;
    // 0x6cbd8c: 0xc1a0f52  jal         func_683D48
    ctx->pc = 0x6CBD8Cu;
    SET_GPR_U32(ctx, 31, 0x6CBD94u);
    ctx->pc = 0x683D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683D48u, 0x6CBD8Cu, 0x6CBD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBD94u;
label_6cbd94:
    // 0x6cbd94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6cbd94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbd98: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6cbd98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6cbd9c: 0x52100  sll         $a0, $a1, 4
    ctx->pc = 0x6cbd9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x6cbda0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6cbda0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6cbda4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6cbda4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6cbda8: 0x2442cca0  addiu       $v0, $v0, -0x3360
    ctx->pc = 0x6cbda8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954144));
    // 0x6cbdac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6cbdacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6cbdb0: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6CBDB0u;
    {
        const bool branch_taken_0x6cbdb0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CBDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBDB0u;
        // 0x6cbdb4: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbdb0) {
            ctx->pc = 0x6CBDD8u;
            goto label_6cbdd8;
        }
    }
    ctx->pc = 0x6CBDB8u;
    // 0x6cbdb8: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6CBDB8u;
    {
        const bool branch_taken_0x6cbdb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CBDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBDB8u;
        // 0x6cbdbc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbdb8) {
            ctx->pc = 0x6CBDDCu;
            goto label_6cbddc;
        }
    }
    ctx->pc = 0x6CBDC0u;
    // 0x6cbdc0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cbdc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cbdc4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6cbdc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbdc8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6CBDC8u;
    SET_GPR_U32(ctx, 31, 0x6CBDD0u);
    ctx->pc = 0x6CBDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CBDC8u;
    // 0x6cbdcc: 0x24a58050  addiu       $a1, $a1, -0x7FB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6CBDC8u, 0x6CBDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBDD0u;
label_6cbdd0:
    // 0x6cbdd0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6CBDD0u;
    {
        const bool branch_taken_0x6cbdd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBDD0u;
        // 0x6cbdd4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbdd0) {
            ctx->pc = 0x6CBE28u;
            goto label_6cbe28;
        }
    }
    ctx->pc = 0x6CBDD8u;
label_6cbdd8:
    // 0x6cbdd8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x6cbdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_6cbddc:
    // 0x6cbddc: 0x14a20009  bne         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6CBDDCu;
    {
        const bool branch_taken_0x6cbddc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x6cbddc) {
            ctx->pc = 0x6CBE04u;
            goto label_6cbe04;
        }
    }
    ctx->pc = 0x6CBDE4u;
    // 0x6cbde4: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CBDE4u;
    {
        const bool branch_taken_0x6cbde4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBDE4u;
        // 0x6cbde8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbde4) {
            ctx->pc = 0x6CBDF4u;
            goto label_6cbdf4;
        }
    }
    ctx->pc = 0x6CBDECu;
    // 0x6cbdec: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6CBDECu;
    {
        const bool branch_taken_0x6cbdec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x6cbdec) {
            ctx->pc = 0x6CBE04u;
            goto label_6cbe04;
        }
    }
    ctx->pc = 0x6CBDF4u;
label_6cbdf4:
    // 0x6cbdf4: 0xc1a0eea  jal         func_683BA8
    ctx->pc = 0x6CBDF4u;
    SET_GPR_U32(ctx, 31, 0x6CBDFCu);
    ctx->pc = 0x6CBDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CBDF4u;
    // 0x6cbdf8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683BA8u, 0x6CBDF4u, 0x6CBDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBDFCu;
label_6cbdfc:
    // 0x6cbdfc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6CBDFCu;
    {
        const bool branch_taken_0x6cbdfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBDFCu;
        // 0x6cbe00: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbdfc) {
            ctx->pc = 0x6CBE28u;
            goto label_6cbe28;
        }
    }
    ctx->pc = 0x6CBE04u;
label_6cbe04:
    // 0x6cbe04: 0xc1a12f0  jal         func_684BC0
    ctx->pc = 0x6CBE04u;
    SET_GPR_U32(ctx, 31, 0x6CBE0Cu);
    ctx->pc = 0x6CBE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CBE04u;
    // 0x6cbe08: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684BC0u, 0x6CBE04u, 0x6CBE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBE0Cu;
label_6cbe0c:
    // 0x6cbe0c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6CBE0Cu;
    {
        const bool branch_taken_0x6cbe0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBE0Cu;
        // 0x6cbe10: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbe0c) {
            ctx->pc = 0x6CBE28u;
            goto label_6cbe28;
        }
    }
    ctx->pc = 0x6CBE14u;
label_6cbe14:
    // 0x6cbe14: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6cbe14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6cbe18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6cbe18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbe1c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6CBE1Cu;
    SET_GPR_U32(ctx, 31, 0x6CBE24u);
    ctx->pc = 0x6CBE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CBE1Cu;
    // 0x6cbe20: 0x24a593d0  addiu       $a1, $a1, -0x6C30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6CBE1Cu, 0x6CBE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBE24u;
label_6cbe24:
    // 0x6cbe24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6cbe24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6cbe28:
    // 0x6cbe28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6cbe28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cbe2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cbe2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cbe30: 0x3e00008  jr          $ra
    ctx->pc = 0x6CBE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CBE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBE30u;
        // 0x6cbe34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CBE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CBE38u;
}
