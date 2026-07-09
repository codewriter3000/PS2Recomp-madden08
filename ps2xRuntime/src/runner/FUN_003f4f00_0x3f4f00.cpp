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

// Function: FUN_003f4f00
// Address: 0x3f4f00 - 0x3f4f90
void FUN_003f4f00_0x3f4f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f4f00_0x3f4f00");
#endif

    switch (ctx->pc) {
        case 0x3f4f30u: goto label_3f4f30;
        case 0x3f4f3cu: goto label_3f4f3c;
        case 0x3f4f48u: goto label_3f4f48;
        case 0x3f4f54u: goto label_3f4f54;
        case 0x3f4f60u: goto label_3f4f60;
        case 0x3f4f6cu: goto label_3f4f6c;
        case 0x3f4f78u: goto label_3f4f78;
        default: break;
    }

    ctx->pc = 0x3f4f00u;

    // 0x3f4f00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3f4f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3f4f04: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3f4f04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3f4f08: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3f4f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3f4f0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3f4f0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4f10: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3f4f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3f4f14: 0x68e00  sll         $s1, $a2, 24
    ctx->pc = 0x3f4f14u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x3f4f18: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3f4f18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4f1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f4f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f4f20: 0x118e03  sra         $s1, $s1, 24
    ctx->pc = 0x3f4f20u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
    // 0x3f4f24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f4f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4f28: 0xc0fd10a  jal         func_3F4428
    ctx->pc = 0x3F4F28u;
    SET_GPR_U32(ctx, 31, 0x3F4F30u);
    ctx->pc = 0x3F4F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4F28u;
    // 0x3f4f2c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4428u, 0x3F4F28u, 0x3F4F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4F30u;
label_3f4f30:
    // 0x3f4f30: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x3f4f30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x3f4f34: 0xc0fd10a  jal         func_3F4428
    ctx->pc = 0x3F4F34u;
    SET_GPR_U32(ctx, 31, 0x3F4F3Cu);
    ctx->pc = 0x3F4F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4F34u;
    // 0x3f4f38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4428u, 0x3F4F34u, 0x3F4F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4F3Cu;
label_3f4f3c:
    // 0x3f4f3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f4f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4f40: 0xc0fd15c  jal         func_3F4570
    ctx->pc = 0x3F4F40u;
    SET_GPR_U32(ctx, 31, 0x3F4F48u);
    ctx->pc = 0x3F4F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4F40u;
    // 0x3f4f44: 0x26450050  addiu       $a1, $s2, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4570u, 0x3F4F40u, 0x3F4F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4F48u;
label_3f4f48:
    // 0x3f4f48: 0x8e450024  lw          $a1, 0x24($s2)
    ctx->pc = 0x3f4f48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x3f4f4c: 0xc0fd138  jal         func_3F44E0
    ctx->pc = 0x3F4F4Cu;
    SET_GPR_U32(ctx, 31, 0x3F4F54u);
    ctx->pc = 0x3F4F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4F4Cu;
    // 0x3f4f50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F44E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F44E0u, 0x3F4F4Cu, 0x3F4F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4F54u;
label_3f4f54:
    // 0x3f4f54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f4f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4f58: 0xc0fd15c  jal         func_3F4570
    ctx->pc = 0x3F4F58u;
    SET_GPR_U32(ctx, 31, 0x3F4F60u);
    ctx->pc = 0x3F4F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4F58u;
    // 0x3f4f5c: 0x26450070  addiu       $a1, $s2, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4570u, 0x3F4F58u, 0x3F4F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4F60u;
label_3f4f60:
    // 0x3f4f60: 0x8e450044  lw          $a1, 0x44($s2)
    ctx->pc = 0x3f4f60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
    // 0x3f4f64: 0xc0fd138  jal         func_3F44E0
    ctx->pc = 0x3F4F64u;
    SET_GPR_U32(ctx, 31, 0x3F4F6Cu);
    ctx->pc = 0x3F4F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4F64u;
    // 0x3f4f68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F44E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F44E0u, 0x3F4F64u, 0x3F4F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4F6Cu;
label_3f4f6c:
    // 0x3f4f6c: 0x96450042  lhu         $a1, 0x42($s2)
    ctx->pc = 0x3f4f6cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 66)));
    // 0x3f4f70: 0xc0fd11e  jal         func_3F4478
    ctx->pc = 0x3F4F70u;
    SET_GPR_U32(ctx, 31, 0x3F4F78u);
    ctx->pc = 0x3F4F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F4F70u;
    // 0x3f4f74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4478u, 0x3F4F70u, 0x3F4F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4F78u;
label_3f4f78:
    // 0x3f4f78: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3f4f78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f4f7c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3f4f7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f4f80: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3f4f80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f4f84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f4f84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f4f88: 0x3e00008  jr          $ra
    ctx->pc = 0x3F4F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F4F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F4F88u;
        // 0x3f4f8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F4F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F4F90u;
}
