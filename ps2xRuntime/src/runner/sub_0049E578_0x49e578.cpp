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

// Function: sub_0049E578
// Address: 0x49e578 - 0x49e608
void sub_0049E578_0x49e578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049E578_0x49e578");
#endif

    switch (ctx->pc) {
        case 0x49e594u: goto label_49e594;
        case 0x49e5a4u: goto label_49e5a4;
        case 0x49e5b8u: goto label_49e5b8;
        case 0x49e5d0u: goto label_49e5d0;
        case 0x49e5e8u: goto label_49e5e8;
        default: break;
    }

    ctx->pc = 0x49e578u;

    // 0x49e578: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x49e578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x49e57c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x49e57cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x49e580: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x49e580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x49e584: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x49e584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e588: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x49e588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x49e58c: 0xc179cb4  jal         func_5E72D0
    ctx->pc = 0x49E58Cu;
    SET_GPR_U32(ctx, 31, 0x49E594u);
    ctx->pc = 0x49E590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E58Cu;
    // 0x49e590: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72D0u, 0x49E58Cu, 0x49E594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E594u;
label_49e594:
    // 0x49e594: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x49E594u;
    {
        const bool branch_taken_0x49e594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49E598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E594u;
        // 0x49e598: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49e594) {
            ctx->pc = 0x49E5B0u;
            goto label_49e5b0;
        }
    }
    ctx->pc = 0x49E59Cu;
    // 0x49e59c: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x49E59Cu;
    SET_GPR_U32(ctx, 31, 0x49E5A4u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x49E59Cu, 0x49E5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E5A4u;
label_49e5a4:
    // 0x49e5a4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x49e5a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x49e5a8: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x49E5A8u;
    {
        const bool branch_taken_0x49e5a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x49E5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E5A8u;
        // 0x49e5ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49e5a8) {
            ctx->pc = 0x49E5ECu;
            goto label_49e5ec;
        }
    }
    ctx->pc = 0x49E5B0u;
label_49e5b0:
    // 0x49e5b0: 0xc1271b6  jal         func_49C6D8
    ctx->pc = 0x49E5B0u;
    SET_GPR_U32(ctx, 31, 0x49E5B8u);
    ctx->pc = 0x49E5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E5B0u;
    // 0x49e5b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49C6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49C6D8u, 0x49E5B0u, 0x49E5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E5B8u;
label_49e5b8:
    // 0x49e5b8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x49E5B8u;
    {
        const bool branch_taken_0x49e5b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49E5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E5B8u;
        // 0x49e5bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49e5b8) {
            ctx->pc = 0x49E5ECu;
            goto label_49e5ec;
        }
    }
    ctx->pc = 0x49E5C0u;
    // 0x49e5c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x49e5c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e5c4: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x49e5c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x49e5c8: 0xc127676  jal         func_49D9D8
    ctx->pc = 0x49E5C8u;
    SET_GPR_U32(ctx, 31, 0x49E5D0u);
    ctx->pc = 0x49E5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E5C8u;
    // 0x49e5cc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49D9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49D9D8u, 0x49E5C8u, 0x49E5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E5D0u;
label_49e5d0:
    // 0x49e5d0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x49E5D0u;
    {
        const bool branch_taken_0x49e5d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49E5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E5D0u;
        // 0x49e5d4: 0x97a60030  lhu         $a2, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49e5d0) {
            ctx->pc = 0x49E5ECu;
            goto label_49e5ec;
        }
    }
    ctx->pc = 0x49E5D8u;
    // 0x49e5d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49e5d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e5dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x49e5dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e5e0: 0xc127822  jal         func_49E088
    ctx->pc = 0x49E5E0u;
    SET_GPR_U32(ctx, 31, 0x49E5E8u);
    ctx->pc = 0x49E5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E5E0u;
    // 0x49e5e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E088u, 0x49E5E0u, 0x49E5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E5E8u;
label_49e5e8:
    // 0x49e5e8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x49e5e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_49e5ec:
    // 0x49e5ec: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x49e5ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e5f0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x49e5f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49e5f4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x49e5f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49e5f8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x49e5f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49e5fc: 0x3e00008  jr          $ra
    ctx->pc = 0x49E5FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49E600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E5FCu;
        // 0x49e600: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49E5FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49E604u;
    // 0x49e604: 0x0  nop
    ctx->pc = 0x49e604u;
    // NOP
}
