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

// Function: sub_00582F40
// Address: 0x582f40 - 0x582fe8
void sub_00582F40_0x582f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00582F40_0x582f40");
#endif

    switch (ctx->pc) {
        case 0x582fd8u: goto label_582fd8;
        default: break;
    }

    ctx->pc = 0x582f40u;

    // 0x582f40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x582f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x582f44: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x582f44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x582f48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x582f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x582f4c: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x582F4Cu;
    {
        const bool branch_taken_0x582f4c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x582F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582F4Cu;
        // 0x582f50: 0xaf8493f4  sw          $a0, -0x6C0C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939636), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582f4c) {
            ctx->pc = 0x582F88u;
            goto label_582f88;
        }
    }
    ctx->pc = 0x582F54u;
    // 0x582f54: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x582f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x582f58: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x582f58u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x582f5c: 0x24440c10  addiu       $a0, $v0, 0xC10
    ctx->pc = 0x582f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 3088));
    // 0x582f60: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x582f60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582f64: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x582F64u;
    {
        const bool branch_taken_0x582f64 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x582F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582F64u;
        // 0x582f68: 0xac860008  sw          $a2, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582f64) {
            ctx->pc = 0x582F7Cu;
            goto label_582f7c;
        }
    }
    ctx->pc = 0x582F6Cu;
    // 0x582f6c: 0x24030044  addiu       $v1, $zero, 0x44
    ctx->pc = 0x582f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x582f70: 0x2cc20045  sltiu       $v0, $a2, 0x45
    ctx->pc = 0x582f70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)69) ? 1 : 0);
    // 0x582f74: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x582F74u;
    {
        const bool branch_taken_0x582f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x582F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582F74u;
        // 0x582f78: 0x62300a  movz        $a2, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582f74) {
            ctx->pc = 0x582F80u;
            goto label_582f80;
        }
    }
    ctx->pc = 0x582F7Cu;
label_582f7c:
    // 0x582f7c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x582f7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_582f80:
    // 0x582f80: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x582F80u;
    {
        const bool branch_taken_0x582f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x582F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582F80u;
        // 0x582f84: 0x24a20c10  addiu       $v0, $a1, 0xC10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 3088));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582f80) {
            ctx->pc = 0x582FC4u;
            goto label_582fc4;
        }
    }
    ctx->pc = 0x582F88u;
label_582f88:
    // 0x582f88: 0x24c2ffff  addiu       $v0, $a2, -0x1
    ctx->pc = 0x582f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x582f8c: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x582f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x582f90: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x582f90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x582f94: 0x24640be8  addiu       $a0, $v1, 0xBE8
    ctx->pc = 0x582f94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 3048));
    // 0x582f98: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x582f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x582f9c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x582f9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582fa0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x582FA0u;
    {
        const bool branch_taken_0x582fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x582FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582FA0u;
        // 0x582fa4: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582fa0) {
            ctx->pc = 0x582FBCu;
            goto label_582fbc;
        }
    }
    ctx->pc = 0x582FA8u;
    // 0x582fa8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x582fa8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582fac: 0x24030044  addiu       $v1, $zero, 0x44
    ctx->pc = 0x582facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x582fb0: 0x2cc20045  sltiu       $v0, $a2, 0x45
    ctx->pc = 0x582fb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)69) ? 1 : 0);
    // 0x582fb4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x582FB4u;
    {
        const bool branch_taken_0x582fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x582FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582FB4u;
        // 0x582fb8: 0x62300a  movz        $a2, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582fb4) {
            ctx->pc = 0x582FC0u;
            goto label_582fc0;
        }
    }
    ctx->pc = 0x582FBCu;
label_582fbc:
    // 0x582fbc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x582fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_582fc0:
    // 0x582fc0: 0x24a20be8  addiu       $v0, $a1, 0xBE8
    ctx->pc = 0x582fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 3048));
label_582fc4:
    // 0x582fc4: 0xac860008  sw          $a2, 0x8($a0)
    ctx->pc = 0x582fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 6));
    // 0x582fc8: 0xaf8293f0  sw          $v0, -0x6C10($gp)
    ctx->pc = 0x582fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939632), GPR_U32(ctx, 2));
    // 0x582fcc: 0x8f8493f0  lw          $a0, -0x6C10($gp)
    ctx->pc = 0x582fccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939632)));
    // 0x582fd0: 0xc204784  jal         func_811E10
    ctx->pc = 0x582FD0u;
    SET_GPR_U32(ctx, 31, 0x582FD8u);
    ctx->pc = 0x582FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582FD0u;
    // 0x582fd4: 0x8f8593f4  lw          $a1, -0x6C0C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939636)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811E10u, 0x582FD0u, 0x582FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582FD8u;
label_582fd8:
    // 0x582fd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x582fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x582fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x582FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x582FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582FDCu;
        // 0x582fe0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x582FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x582FE4u;
    // 0x582fe4: 0x0  nop
    ctx->pc = 0x582fe4u;
    // NOP
}
