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

// Function: sub_0029CB78
// Address: 0x29cb78 - 0x29cc30
void sub_0029CB78_0x29cb78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0029CB78_0x29cb78");
#endif

    switch (ctx->pc) {
        case 0x29cbccu: goto label_29cbcc;
        case 0x29cbf0u: goto label_29cbf0;
        case 0x29cc0cu: goto label_29cc0c;
        default: break;
    }

    ctx->pc = 0x29cb78u;

    // 0x29cb78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x29cb78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x29cb7c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x29cb7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x29cb80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x29cb80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x29cb84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x29cb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29cb88: 0x10820012  beq         $a0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x29CB88u;
    {
        const bool branch_taken_0x29cb88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x29CB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CB88u;
        // 0x29cb8c: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cb88) {
            ctx->pc = 0x29CBD4u;
            goto label_29cbd4;
        }
    }
    ctx->pc = 0x29CB90u;
    // 0x29cb90: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x29cb90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x29cb94: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x29CB94u;
    {
        const bool branch_taken_0x29cb94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CB94u;
        // 0x29cb98: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cb94) {
            ctx->pc = 0x29CBACu;
            goto label_29cbac;
        }
    }
    ctx->pc = 0x29CB9Cu;
    // 0x29cb9c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x29CB9Cu;
    {
        const bool branch_taken_0x29cb9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CB9Cu;
        // 0x29cba0: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cb9c) {
            ctx->pc = 0x29CBBCu;
            goto label_29cbbc;
        }
    }
    ctx->pc = 0x29CBA4u;
    // 0x29cba4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x29CBA4u;
    {
        const bool branch_taken_0x29cba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CBA4u;
        // 0x29cba8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cba4) {
            ctx->pc = 0x29CC24u;
            goto label_29cc24;
        }
    }
    ctx->pc = 0x29CBACu;
label_29cbac:
    // 0x29cbac: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x29CBACu;
    {
        const bool branch_taken_0x29cbac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x29CBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CBACu;
        // 0x29cbb0: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cbac) {
            ctx->pc = 0x29CBE0u;
            goto label_29cbe0;
        }
    }
    ctx->pc = 0x29CBB4u;
    // 0x29cbb4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x29CBB4u;
    {
        const bool branch_taken_0x29cbb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CBB4u;
        // 0x29cbb8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cbb4) {
            ctx->pc = 0x29CC24u;
            goto label_29cc24;
        }
    }
    ctx->pc = 0x29CBBCu;
label_29cbbc:
    // 0x29cbbc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x29cbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x29cbc0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x29cbc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29cbc4: 0xc1fe9b0  jal         func_7FA6C0
    ctx->pc = 0x29CBC4u;
    SET_GPR_U32(ctx, 31, 0x29CBCCu);
    ctx->pc = 0x29CBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CBC4u;
    // 0x29cbc8: 0x8c446070  lw          $a0, 0x6070($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24688)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x29CBC4u, 0x29CBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CBCCu;
label_29cbcc:
    // 0x29cbcc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x29CBCCu;
    {
        const bool branch_taken_0x29cbcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CBCCu;
        // 0x29cbd0: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cbcc) {
            ctx->pc = 0x29CC20u;
            goto label_29cc20;
        }
    }
    ctx->pc = 0x29CBD4u;
label_29cbd4:
    // 0x29cbd4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x29cbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x29cbd8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x29CBD8u;
    {
        const bool branch_taken_0x29cbd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29CBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CBD8u;
        // 0x29cbdc: 0xa7a20000  sh          $v0, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29cbd8) {
            ctx->pc = 0x29CC1Cu;
            goto label_29cc1c;
        }
    }
    ctx->pc = 0x29CBE0u;
label_29cbe0:
    // 0x29cbe0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x29cbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x29cbe4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x29cbe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29cbe8: 0xc1fe9b0  jal         func_7FA6C0
    ctx->pc = 0x29CBE8u;
    SET_GPR_U32(ctx, 31, 0x29CBF0u);
    ctx->pc = 0x29CBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CBE8u;
    // 0x29cbec: 0x8c446080  lw          $a0, 0x6080($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24704)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x29CBE8u, 0x29CBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CBF0u;
label_29cbf0:
    // 0x29cbf0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29cbf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29cbf4: 0x8f87fd44  lw          $a3, -0x2BC($gp)
    ctx->pc = 0x29cbf4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966596)));
    // 0x29cbf8: 0x24a5b2c0  addiu       $a1, $a1, -0x4D40
    ctx->pc = 0x29cbf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947520));
    // 0x29cbfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29cbfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29cc00: 0x37a60002  ori         $a2, $sp, 0x2
    ctx->pc = 0x29cc00u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x29cc04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29CC04u;
    SET_GPR_U32(ctx, 31, 0x29CC0Cu);
    ctx->pc = 0x29CC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29CC04u;
    // 0x29cc08: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29CC04u, 0x29CC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29CC0Cu;
label_29cc0c:
    // 0x29cc0c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x29cc0cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29cc10: 0x97a20002  lhu         $v0, 0x2($sp)
    ctx->pc = 0x29cc10u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x29cc14: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x29cc14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29cc18: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x29cc18u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
label_29cc1c:
    // 0x29cc1c: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x29cc1cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_29cc20:
    // 0x29cc20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x29cc20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_29cc24:
    // 0x29cc24: 0x3e00008  jr          $ra
    ctx->pc = 0x29CC24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29CC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29CC24u;
        // 0x29cc28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29CC24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29CC2Cu;
    // 0x29cc2c: 0x0  nop
    ctx->pc = 0x29cc2cu;
    // NOP
}
