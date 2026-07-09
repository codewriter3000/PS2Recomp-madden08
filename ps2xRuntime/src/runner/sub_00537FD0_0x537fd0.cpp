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

// Function: sub_00537FD0
// Address: 0x537fd0 - 0x538060
void sub_00537FD0_0x537fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00537FD0_0x537fd0");
#endif

    switch (ctx->pc) {
        case 0x538004u: goto label_538004;
        case 0x53800cu: goto label_53800c;
        case 0x53801cu: goto label_53801c;
        case 0x538024u: goto label_538024;
        case 0x538034u: goto label_538034;
        case 0x53803cu: goto label_53803c;
        default: break;
    }

    ctx->pc = 0x537fd0u;

    // 0x537fd0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x537fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x537fd4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x537fd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x537fd8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x537fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x537fdc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x537fdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537fe0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x537fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x537fe4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x537fe4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537fe8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x537fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x537fec: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x537fecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537ff0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x537ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x537ff4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x537ff4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x537ff8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x537ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x537ffc: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x537FFCu;
    SET_GPR_U32(ctx, 31, 0x538004u);
    ctx->pc = 0x538000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x537FFCu;
    // 0x538000: 0x8e320004  lw          $s2, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x537FFCu, 0x538004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538004u;
label_538004:
    // 0x538004: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x538004u;
    SET_GPR_U32(ctx, 31, 0x53800Cu);
    ctx->pc = 0x538008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538004u;
    // 0x538008: 0x26240290  addiu       $a0, $s1, 0x290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x538004u, 0x53800Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53800Cu;
label_53800c:
    // 0x53800c: 0x8e440060  lw          $a0, 0x60($s2)
    ctx->pc = 0x53800cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
    // 0x538010: 0x108180  sll         $s0, $s0, 6
    ctx->pc = 0x538010u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x538014: 0xc1f10dc  jal         func_7C4370
    ctx->pc = 0x538014u;
    SET_GPR_U32(ctx, 31, 0x53801Cu);
    ctx->pc = 0x538018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538014u;
    // 0x538018: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4370u, 0x538014u, 0x53801Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53801Cu;
label_53801c:
    // 0x53801c: 0xc1f12d4  jal         func_7C4B50
    ctx->pc = 0x53801Cu;
    SET_GPR_U32(ctx, 31, 0x538024u);
    ctx->pc = 0x538020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53801Cu;
    // 0x538020: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B50u, 0x53801Cu, 0x538024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538024u;
label_538024:
    // 0x538024: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x538024u;
    {
        const bool branch_taken_0x538024 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x538028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538024u;
        // 0x538028: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x538024) {
            ctx->pc = 0x538034u;
            goto label_538034;
        }
    }
    ctx->pc = 0x53802Cu;
    // 0x53802c: 0xc1f135a  jal         func_7C4D68
    ctx->pc = 0x53802Cu;
    SET_GPR_U32(ctx, 31, 0x538034u);
    ctx->pc = 0x538030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53802Cu;
    // 0x538030: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4D68u, 0x53802Cu, 0x538034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538034u;
label_538034:
    // 0x538034: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x538034u;
    SET_GPR_U32(ctx, 31, 0x53803Cu);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x538034u, 0x53803Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53803Cu;
label_53803c:
    // 0x53803c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x53803cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x538040: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x538040u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x538044: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x538044u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x538048: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x538048u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53804c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x53804cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x538050: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x538050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x538054: 0x3e00008  jr          $ra
    ctx->pc = 0x538054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x538058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538054u;
        // 0x538058: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x538054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53805Cu;
    // 0x53805c: 0x0  nop
    ctx->pc = 0x53805cu;
    // NOP
}
