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

// Function: sub_00446EE0
// Address: 0x446ee0 - 0x446f90
void sub_00446EE0_0x446ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00446EE0_0x446ee0");
#endif

    switch (ctx->pc) {
        case 0x446f04u: goto label_446f04;
        case 0x446f14u: goto label_446f14;
        case 0x446f2cu: goto label_446f2c;
        case 0x446f48u: goto label_446f48;
        case 0x446f60u: goto label_446f60;
        case 0x446f78u: goto label_446f78;
        default: break;
    }

    ctx->pc = 0x446ee0u;

    // 0x446ee0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x446ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x446ee4: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x446ee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x446ee8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x446ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x446eec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x446eecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446ef0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x446ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x446ef4: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x446ef4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x446ef8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x446ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x446efc: 0xc1f5984  jal         func_7D6610
    ctx->pc = 0x446EFCu;
    SET_GPR_U32(ctx, 31, 0x446F04u);
    ctx->pc = 0x446F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446EFCu;
    // 0x446f00: 0x24842510  addiu       $a0, $a0, 0x2510 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6610u, 0x446EFCu, 0x446F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446F04u;
label_446f04:
    // 0x446f04: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x446f04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446f08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x446f08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446f0c: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x446F0Cu;
    SET_GPR_U32(ctx, 31, 0x446F14u);
    ctx->pc = 0x446F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446F0Cu;
    // 0x446f10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x446F0Cu, 0x446F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446F14u;
label_446f14:
    // 0x446f14: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x446f14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x446f18: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x446f18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446f1c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x446f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x446f20: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x446f20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x446f24: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x446F24u;
    SET_GPR_U32(ctx, 31, 0x446F2Cu);
    ctx->pc = 0x446F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446F24u;
    // 0x446f28: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x446F24u, 0x446F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446F2Cu;
label_446f2c:
    // 0x446f2c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x446F2Cu;
    {
        const bool branch_taken_0x446f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x446F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446F2Cu;
        // 0x446f30: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446f2c) {
            ctx->pc = 0x446F50u;
            goto label_446f50;
        }
    }
    ctx->pc = 0x446F34u;
    // 0x446f34: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x446f34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x446f38: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x446f38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x446f3c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x446f3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x446f40: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x446F40u;
    SET_GPR_U32(ctx, 31, 0x446F48u);
    ctx->pc = 0x446F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446F40u;
    // 0x446f44: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x446F40u, 0x446F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446F48u;
label_446f48:
    // 0x446f48: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x446F48u;
    {
        const bool branch_taken_0x446f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x446F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446F48u;
        // 0x446f4c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x446f48) {
            ctx->pc = 0x446F68u;
            goto label_446f68;
        }
    }
    ctx->pc = 0x446F50u;
label_446f50:
    // 0x446f50: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x446f50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x446f54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x446f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x446f58: 0xc1f5f64  jal         func_7D7D90
    ctx->pc = 0x446F58u;
    SET_GPR_U32(ctx, 31, 0x446F60u);
    ctx->pc = 0x446F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446F58u;
    // 0x446f5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7D90u, 0x446F58u, 0x446F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446F60u;
label_446f60:
    // 0x446f60: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x446F60u;
    {
        const bool branch_taken_0x446f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x446f60) {
            ctx->pc = 0x446F70u;
            goto label_446f70;
        }
    }
    ctx->pc = 0x446F68u;
label_446f68:
    // 0x446f68: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x446f68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x446f6c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x446f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_446f70:
    // 0x446f70: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x446F70u;
    SET_GPR_U32(ctx, 31, 0x446F78u);
    ctx->pc = 0x446F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x446F70u;
    // 0x446f74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x446F70u, 0x446F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x446F78u;
label_446f78:
    // 0x446f78: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x446f78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x446f7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x446f7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x446f80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x446f80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x446f84: 0x3e00008  jr          $ra
    ctx->pc = 0x446F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x446F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446F84u;
        // 0x446f88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x446F8Cu;
    // 0x446f8c: 0x0  nop
    ctx->pc = 0x446f8cu;
    // NOP
}
