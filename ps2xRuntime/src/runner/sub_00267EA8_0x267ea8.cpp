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

// Function: sub_00267EA8
// Address: 0x267ea8 - 0x267f78
void sub_00267EA8_0x267ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267EA8_0x267ea8");
#endif

    switch (ctx->pc) {
        case 0x267edcu: goto label_267edc;
        case 0x267ef0u: goto label_267ef0;
        case 0x267f44u: goto label_267f44;
        case 0x267f5cu: goto label_267f5c;
        default: break;
    }

    ctx->pc = 0x267ea8u;

    // 0x267ea8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x267ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x267eac: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x267eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x267eb0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x267eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x267eb4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x267eb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267eb8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x267eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x267ebc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x267ebcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267ec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x267ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x267ec4: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x267EC4u;
    {
        const bool branch_taken_0x267ec4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x267EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267EC4u;
        // 0x267ec8: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267ec4) {
            ctx->pc = 0x267EE4u;
            goto label_267ee4;
        }
    }
    ctx->pc = 0x267ECCu;
    // 0x267ecc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x267eccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x267ed0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x267ed0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267ed4: 0xc099e6e  jal         func_2679B8
    ctx->pc = 0x267ED4u;
    SET_GPR_U32(ctx, 31, 0x267EDCu);
    ctx->pc = 0x267ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267ED4u;
    // 0x267ed8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2679B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2679B8u, 0x267ED4u, 0x267EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267EDCu;
label_267edc:
    // 0x267edc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x267EDCu;
    {
        const bool branch_taken_0x267edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267EDCu;
        // 0x267ee0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267edc) {
            ctx->pc = 0x267F60u;
            goto label_267f60;
        }
    }
    ctx->pc = 0x267EE4u;
label_267ee4:
    // 0x267ee4: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x267ee4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x267ee8: 0xc099e3a  jal         func_2678E8
    ctx->pc = 0x267EE8u;
    SET_GPR_U32(ctx, 31, 0x267EF0u);
    ctx->pc = 0x267EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267EE8u;
    // 0x267eec: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2678E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2678E8u, 0x267EE8u, 0x267EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267EF0u;
label_267ef0:
    // 0x267ef0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x267ef0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267ef4: 0x4e00019  bltz        $a3, . + 4 + (0x19 << 2)
    ctx->pc = 0x267EF4u;
    {
        const bool branch_taken_0x267ef4 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x267EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267EF4u;
        // 0x267ef8: 0x8f85ee28  lw          $a1, -0x11D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962728)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267ef4) {
            ctx->pc = 0x267F5Cu;
            goto label_267f5c;
        }
    }
    ctx->pc = 0x267EFCu;
    // 0x267efc: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x267efcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x267f00: 0x3c034153  lui         $v1, 0x4153
    ctx->pc = 0x267f00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16723 << 16));
    // 0x267f04: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x267f04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x267f08: 0x34635450  ori         $v1, $v1, 0x5450
    ctx->pc = 0x267f08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21584);
    // 0x267f0c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x267f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x267f10: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x267f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x267f14: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x267F14u;
    {
        const bool branch_taken_0x267f14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x267F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267F14u;
        // 0x267f18: 0x3c024f42  lui         $v0, 0x4F42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20290 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267f14) {
            ctx->pc = 0x267F34u;
            goto label_267f34;
        }
    }
    ctx->pc = 0x267F1Cu;
    // 0x267f1c: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x267f1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x267f20: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x267F20u;
    {
        const bool branch_taken_0x267f20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x267F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267F20u;
        // 0x267f24: 0x3c024153  lui         $v0, 0x4153 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16723 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267f20) {
            ctx->pc = 0x267F34u;
            goto label_267f34;
        }
    }
    ctx->pc = 0x267F28u;
    // 0x267f28: 0x34424350  ori         $v0, $v0, 0x4350
    ctx->pc = 0x267f28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17232);
    // 0x267f2c: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x267F2Cu;
    {
        const bool branch_taken_0x267f2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x267F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267F2Cu;
        // 0x267f30: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267f2c) {
            ctx->pc = 0x267F4Cu;
            goto label_267f4c;
        }
    }
    ctx->pc = 0x267F34u;
label_267f34:
    // 0x267f34: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x267f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267f38: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x267f38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267f3c: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x267F3Cu;
    SET_GPR_U32(ctx, 31, 0x267F44u);
    ctx->pc = 0x267F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267F3Cu;
    // 0x267f40: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x267F3Cu, 0x267F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267F44u;
label_267f44:
    // 0x267f44: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x267F44u;
    {
        const bool branch_taken_0x267f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x267F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267F44u;
        // 0x267f48: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267f44) {
            ctx->pc = 0x267F60u;
            goto label_267f60;
        }
    }
    ctx->pc = 0x267F4Cu;
label_267f4c:
    // 0x267f4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x267f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267f50: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x267f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267f54: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x267F54u;
    SET_GPR_U32(ctx, 31, 0x267F5Cu);
    ctx->pc = 0x267F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267F54u;
    // 0x267f58: 0x24c6c5a0  addiu       $a2, $a2, -0x3A60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x267F54u, 0x267F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267F5Cu;
label_267f5c:
    // 0x267f5c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x267f5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_267f60:
    // 0x267f60: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x267f60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x267f64: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x267f64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x267f68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x267f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x267f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x267F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267F6Cu;
        // 0x267f70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267F74u;
    // 0x267f74: 0x0  nop
    ctx->pc = 0x267f74u;
    // NOP
}
