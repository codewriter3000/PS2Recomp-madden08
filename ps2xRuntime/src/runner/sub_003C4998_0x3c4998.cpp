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

// Function: sub_003C4998
// Address: 0x3c4998 - 0x3c4a20
void sub_003C4998_0x3c4998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C4998_0x3c4998");
#endif

    switch (ctx->pc) {
        case 0x3c4998u: goto label_3c4998;
        case 0x3c499cu: goto label_3c499c;
        case 0x3c49a0u: goto label_3c49a0;
        case 0x3c49a4u: goto label_3c49a4;
        case 0x3c49a8u: goto label_3c49a8;
        case 0x3c49acu: goto label_3c49ac;
        case 0x3c49b0u: goto label_3c49b0;
        case 0x3c49b4u: goto label_3c49b4;
        case 0x3c49b8u: goto label_3c49b8;
        case 0x3c49bcu: goto label_3c49bc;
        case 0x3c49c0u: goto label_3c49c0;
        case 0x3c49c4u: goto label_3c49c4;
        case 0x3c49c8u: goto label_3c49c8;
        case 0x3c49ccu: goto label_3c49cc;
        case 0x3c49d0u: goto label_3c49d0;
        case 0x3c49d4u: goto label_3c49d4;
        case 0x3c49d8u: goto label_3c49d8;
        case 0x3c49dcu: goto label_3c49dc;
        case 0x3c49e0u: goto label_3c49e0;
        case 0x3c49e4u: goto label_3c49e4;
        case 0x3c49e8u: goto label_3c49e8;
        case 0x3c49ecu: goto label_3c49ec;
        case 0x3c49f0u: goto label_3c49f0;
        case 0x3c49f4u: goto label_3c49f4;
        case 0x3c49f8u: goto label_3c49f8;
        case 0x3c49fcu: goto label_3c49fc;
        case 0x3c4a00u: goto label_3c4a00;
        case 0x3c4a04u: goto label_3c4a04;
        case 0x3c4a08u: goto label_3c4a08;
        case 0x3c4a0cu: goto label_3c4a0c;
        case 0x3c4a10u: goto label_3c4a10;
        case 0x3c4a14u: goto label_3c4a14;
        case 0x3c4a18u: goto label_3c4a18;
        case 0x3c4a1cu: goto label_3c4a1c;
        default: break;
    }

    ctx->pc = 0x3c4998u;

label_3c4998:
    // 0x3c4998: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c4998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c499c:
    // 0x3c499c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c499cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3c49a0:
    // 0x3c49a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c49a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c49a4:
    // 0x3c49a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c49a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c49a8:
    // 0x3c49a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c49a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c49ac:
    // 0x3c49ac: 0xc0f0ae0  jal         func_3C2B80
label_3c49b0:
    if (ctx->pc == 0x3C49B0u) {
        ctx->pc = 0x3C49B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C49ACu;
        // 0x3c49b0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C49B4u;
        goto label_3c49b4;
    }
    ctx->pc = 0x3C49ACu;
    SET_GPR_U32(ctx, 31, 0x3C49B4u);
    ctx->pc = 0x3C49B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C49ACu;
    // 0x3c49b0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2B80u, 0x3C49ACu, 0x3C49B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C49B4u;
label_3c49b4:
    // 0x3c49b4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c49b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c49b8:
    // 0x3c49b8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c49b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c49bc:
    // 0x3c49bc: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c49bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c49c0:
    // 0x3c49c0: 0xa0f809  jalr        $a1
label_3c49c4:
    if (ctx->pc == 0x3C49C4u) {
        ctx->pc = 0x3C49C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C49C0u;
        // 0x3c49c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C49C8u;
        goto label_3c49c8;
    }
    ctx->pc = 0x3C49C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C49C8u);
        ctx->pc = 0x3C49C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C49C0u;
        // 0x3c49c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C49C0u, 0x3C49C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C49C8u;
label_3c49c8:
    // 0x3c49c8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c49c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c49cc:
    // 0x3c49cc: 0x84700018  lh          $s0, 0x18($v1)
    ctx->pc = 0x3c49ccu;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c49d0:
    // 0x3c49d0: 0x24710018  addiu       $s1, $v1, 0x18
    ctx->pc = 0x3c49d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_3c49d4:
    // 0x3c49d4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c49d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c49d8:
    // 0x3c49d8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c49d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c49dc:
    // 0x3c49dc: 0x508021  addu        $s0, $v0, $s0
    ctx->pc = 0x3c49dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_3c49e0:
    // 0x3c49e0: 0xa0f809  jalr        $a1
label_3c49e4:
    if (ctx->pc == 0x3C49E4u) {
        ctx->pc = 0x3C49E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C49E0u;
        // 0x3c49e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C49E8u;
        goto label_3c49e8;
    }
    ctx->pc = 0x3C49E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C49E8u);
        ctx->pc = 0x3C49E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C49E0u;
        // 0x3c49e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C49E0u, 0x3C49E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C49E8u;
label_3c49e8:
    // 0x3c49e8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3c49e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c49ec:
    // 0x3c49ec: 0xc116efa  jal         func_45BBE8
label_3c49f0:
    if (ctx->pc == 0x3C49F0u) {
        ctx->pc = 0x3C49F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C49ECu;
        // 0x3c49f0: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C49F4u;
        goto label_3c49f4;
    }
    ctx->pc = 0x3C49ECu;
    SET_GPR_U32(ctx, 31, 0x3C49F4u);
    ctx->pc = 0x3C49F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C49ECu;
    // 0x3c49f0: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3C49ECu, 0x3C49F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C49F4u;
label_3c49f4:
    // 0x3c49f4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3c49f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3c49f8:
    // 0x3c49f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c49f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c49fc:
    // 0x3c49fc: 0x60f809  jalr        $v1
label_3c4a00:
    if (ctx->pc == 0x3C4A00u) {
        ctx->pc = 0x3C4A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C49FCu;
        // 0x3c4a00: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4A04u;
        goto label_3c4a04;
    }
    ctx->pc = 0x3C49FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C4A04u);
        ctx->pc = 0x3C4A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C49FCu;
        // 0x3c4a00: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C49FCu, 0x3C4A04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C4A04u;
label_3c4a04:
    // 0x3c4a04: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c4a04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c4a08:
    // 0x3c4a08: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c4a08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c4a0c:
    // 0x3c4a0c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c4a0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4a10:
    // 0x3c4a10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4a10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c4a14:
    // 0x3c4a14: 0x3e00008  jr          $ra
label_3c4a18:
    if (ctx->pc == 0x3C4A18u) {
        ctx->pc = 0x3C4A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4A14u;
        // 0x3c4a18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4A1Cu;
        goto label_3c4a1c;
    }
    ctx->pc = 0x3C4A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4A14u;
        // 0x3c4a18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4A1Cu;
label_3c4a1c:
    // 0x3c4a1c: 0x0  nop
    ctx->pc = 0x3c4a1cu;
    // NOP
}
