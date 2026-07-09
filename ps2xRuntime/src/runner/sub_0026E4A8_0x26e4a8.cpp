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

// Function: sub_0026E4A8
// Address: 0x26e4a8 - 0x26e5c8
void sub_0026E4A8_0x26e4a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026E4A8_0x26e4a8");
#endif

    switch (ctx->pc) {
        case 0x26e4d0u: goto label_26e4d0;
        case 0x26e500u: goto label_26e500;
        case 0x26e528u: goto label_26e528;
        case 0x26e558u: goto label_26e558;
        case 0x26e564u: goto label_26e564;
        case 0x26e56cu: goto label_26e56c;
        case 0x26e574u: goto label_26e574;
        case 0x26e580u: goto label_26e580;
        case 0x26e588u: goto label_26e588;
        case 0x26e5a4u: goto label_26e5a4;
        case 0x26e5b4u: goto label_26e5b4;
        default: break;
    }

    ctx->pc = 0x26e4a8u;

    // 0x26e4a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26e4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26e4ac: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x26e4acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x26e4b0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x26e4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x26e4b4: 0x24441190  addiu       $a0, $v0, 0x1190
    ctx->pc = 0x26e4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4496));
    // 0x26e4b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x26e4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x26e4bc: 0x246310d0  addiu       $v1, $v1, 0x10D0
    ctx->pc = 0x26e4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4304));
    // 0x26e4c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26e4c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26e4c4: 0x248600c0  addiu       $a2, $a0, 0xC0
    ctx->pc = 0x26e4c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 192));
    // 0x26e4c8: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x26e4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x26e4cc: 0x0  nop
    ctx->pc = 0x26e4ccu;
    // NOP
label_26e4d0:
    // 0x26e4d0: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x26e4d0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x26e4d4: 0xa0800001  sb          $zero, 0x1($a0)
    ctx->pc = 0x26e4d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x26e4d8: 0xa0650000  sb          $a1, 0x0($v1)
    ctx->pc = 0x26e4d8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x26e4dc: 0x24840030  addiu       $a0, $a0, 0x30
    ctx->pc = 0x26e4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    // 0x26e4e0: 0xa0600001  sb          $zero, 0x1($v1)
    ctx->pc = 0x26e4e0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x26e4e4: 0x86102b  sltu        $v0, $a0, $a2
    ctx->pc = 0x26e4e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x26e4e8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x26E4E8u;
    {
        const bool branch_taken_0x26e4e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26E4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E4E8u;
        // 0x26e4ec: 0x24630030  addiu       $v1, $v1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e4e8) {
            ctx->pc = 0x26E4D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_26e4d0;
        }
    }
    ctx->pc = 0x26E4F0u;
    // 0x26e4f0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x26e4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x26e4f4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x26e4f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e4f8: 0x24441250  addiu       $a0, $v0, 0x1250
    ctx->pc = 0x26e4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4688));
    // 0x26e4fc: 0x0  nop
    ctx->pc = 0x26e4fcu;
    // NOP
label_26e500:
    // 0x26e500: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x26e500u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x26e504: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x26e504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x26e508: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x26e508u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x26e50c: 0x0  nop
    ctx->pc = 0x26e50cu;
    // NOP
    // 0x26e510: 0x0  nop
    ctx->pc = 0x26e510u;
    // NOP
    // 0x26e514: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26E514u;
    {
        const bool branch_taken_0x26e514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26E518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E514u;
        // 0x26e518: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e514) {
            ctx->pc = 0x26E500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_26e500;
        }
    }
    ctx->pc = 0x26E51Cu;
    // 0x26e51c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x26e51cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x26e520: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x26e520u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e524: 0x24441278  addiu       $a0, $v0, 0x1278
    ctx->pc = 0x26e524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4728));
label_26e528:
    // 0x26e528: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x26e528u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x26e52c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x26e52cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x26e530: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x26e530u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x26e534: 0x0  nop
    ctx->pc = 0x26e534u;
    // NOP
    // 0x26e538: 0x0  nop
    ctx->pc = 0x26e538u;
    // NOP
    // 0x26e53c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x26E53Cu;
    {
        const bool branch_taken_0x26e53c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26E540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E53Cu;
        // 0x26e540: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e53c) {
            ctx->pc = 0x26E528u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_26e528;
        }
    }
    ctx->pc = 0x26E544u;
    // 0x26e544: 0x8f82eea4  lw          $v0, -0x115C($gp)
    ctx->pc = 0x26e544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962852)));
    // 0x26e548: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x26E548u;
    {
        const bool branch_taken_0x26e548 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x26E54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E548u;
        // 0x26e54c: 0x3c100016  lui         $s0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e548) {
            ctx->pc = 0x26E590u;
            goto label_26e590;
        }
    }
    ctx->pc = 0x26E550u;
    // 0x26e550: 0xc09ba6e  jal         func_26E9B8
    ctx->pc = 0x26E550u;
    SET_GPR_U32(ctx, 31, 0x26E558u);
    ctx->pc = 0x26E554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E550u;
    // 0x26e554: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E9B8u, 0x26E550u, 0x26E558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E558u;
label_26e558:
    // 0x26e558: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x26e558u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e55c: 0xc09b972  jal         func_26E5C8
    ctx->pc = 0x26E55Cu;
    SET_GPR_U32(ctx, 31, 0x26E564u);
    ctx->pc = 0x26E560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E55Cu;
    // 0x26e560: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26E5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E5C8u, 0x26E55Cu, 0x26E564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E564u;
label_26e564:
    // 0x26e564: 0xc09baa0  jal         func_26EA80
    ctx->pc = 0x26E564u;
    SET_GPR_U32(ctx, 31, 0x26E56Cu);
    ctx->pc = 0x26EA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26EA80u, 0x26E564u, 0x26E56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E56Cu;
label_26e56c:
    // 0x26e56c: 0xc09ba6e  jal         func_26E9B8
    ctx->pc = 0x26E56Cu;
    SET_GPR_U32(ctx, 31, 0x26E574u);
    ctx->pc = 0x26E570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E56Cu;
    // 0x26e570: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E9B8u, 0x26E56Cu, 0x26E574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E574u;
label_26e574:
    // 0x26e574: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x26e574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e578: 0xc09b972  jal         func_26E5C8
    ctx->pc = 0x26E578u;
    SET_GPR_U32(ctx, 31, 0x26E580u);
    ctx->pc = 0x26E57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E578u;
    // 0x26e57c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26E5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26E5C8u, 0x26E578u, 0x26E580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E580u;
label_26e580:
    // 0x26e580: 0xc09bb7a  jal         func_26EDE8
    ctx->pc = 0x26E580u;
    SET_GPR_U32(ctx, 31, 0x26E588u);
    ctx->pc = 0x26EDE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26EDE8u, 0x26E580u, 0x26E588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E588u;
label_26e588:
    // 0x26e588: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x26E588u;
    {
        const bool branch_taken_0x26e588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E588u;
        // 0x26e58c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e588) {
            ctx->pc = 0x26E5B8u;
            goto label_26e5b8;
        }
    }
    ctx->pc = 0x26E590u;
label_26e590:
    // 0x26e590: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x26e590u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x26e594: 0x2610d160  addiu       $s0, $s0, -0x2EA0
    ctx->pc = 0x26e594u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955360));
    // 0x26e598: 0x24841160  addiu       $a0, $a0, 0x1160
    ctx->pc = 0x26e598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4448));
    // 0x26e59c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26E59Cu;
    SET_GPR_U32(ctx, 31, 0x26E5A4u);
    ctx->pc = 0x26E5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E59Cu;
    // 0x26e5a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26E59Cu, 0x26E5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E5A4u;
label_26e5a4:
    // 0x26e5a4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x26e5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x26e5a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26e5a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e5ac: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x26E5ACu;
    SET_GPR_U32(ctx, 31, 0x26E5B4u);
    ctx->pc = 0x26E5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E5ACu;
    // 0x26e5b0: 0x24841220  addiu       $a0, $a0, 0x1220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x26E5ACu, 0x26E5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E5B4u;
label_26e5b4:
    // 0x26e5b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x26e5b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_26e5b8:
    // 0x26e5b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26e5b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26e5bc: 0x3e00008  jr          $ra
    ctx->pc = 0x26E5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E5BCu;
        // 0x26e5c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E5BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E5C4u;
    // 0x26e5c4: 0x0  nop
    ctx->pc = 0x26e5c4u;
    // NOP
}
