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

// Function: sub_0070E4B0
// Address: 0x70e4b0 - 0x70e558
void sub_0070E4B0_0x70e4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070E4B0_0x70e4b0");
#endif

    switch (ctx->pc) {
        case 0x70e4dcu: goto label_70e4dc;
        case 0x70e4ecu: goto label_70e4ec;
        case 0x70e4fcu: goto label_70e4fc;
        case 0x70e51cu: goto label_70e51c;
        case 0x70e52cu: goto label_70e52c;
        case 0x70e538u: goto label_70e538;
        default: break;
    }

    ctx->pc = 0x70e4b0u;

    // 0x70e4b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x70e4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x70e4b4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x70e4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x70e4b8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x70e4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x70e4bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x70e4bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e4c0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x70e4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x70e4c4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x70e4c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e4c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x70e4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x70e4cc: 0x3c117fff  lui         $s1, 0x7FFF
    ctx->pc = 0x70e4ccu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32767 << 16));
    // 0x70e4d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70e4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70e4d4: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70E4D4u;
    SET_GPR_U32(ctx, 31, 0x70E4DCu);
    ctx->pc = 0x70E4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E4D4u;
    // 0x70e4d8: 0x3631ffff  ori         $s1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70E4D4u, 0x70E4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E4DCu;
label_70e4dc:
    // 0x70e4dc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x70e4dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70e4e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70e4e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e4e4: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x70E4E4u;
    SET_GPR_U32(ctx, 31, 0x70E4ECu);
    ctx->pc = 0x70E4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E4E4u;
    // 0x70e4e8: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x70E4E4u, 0x70E4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E4ECu;
label_70e4ec:
    // 0x70e4ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x70e4ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e4f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x70e4f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e4f4: 0xc1c654a  jal         func_719528
    ctx->pc = 0x70E4F4u;
    SET_GPR_U32(ctx, 31, 0x70E4FCu);
    ctx->pc = 0x70E4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E4F4u;
    // 0x70e4f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x70E4F4u, 0x70E4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E4FCu;
label_70e4fc:
    // 0x70e4fc: 0x511826  xor         $v1, $v0, $s1
    ctx->pc = 0x70e4fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x70e500: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x70e500u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x70e504: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x70e504u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x70e508: 0x26108688  addiu       $s0, $s0, -0x7978
    ctx->pc = 0x70e508u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936200));
    // 0x70e50c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x70e50cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e510: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x70e510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e514: 0xc1c654a  jal         func_719528
    ctx->pc = 0x70E514u;
    SET_GPR_U32(ctx, 31, 0x70E51Cu);
    ctx->pc = 0x70E518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E514u;
    // 0x70e518: 0xa2020006  sb          $v0, 0x6($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x70E514u, 0x70E51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E51Cu;
label_70e51c:
    // 0x70e51c: 0x511826  xor         $v1, $v0, $s1
    ctx->pc = 0x70e51cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x70e520: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x70e520u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x70e524: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70E524u;
    SET_GPR_U32(ctx, 31, 0x70E52Cu);
    ctx->pc = 0x70E528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E524u;
    // 0x70e528: 0xa2020016  sb          $v0, 0x16($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 22), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70E524u, 0x70E52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E52Cu;
label_70e52c:
    // 0x70e52c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70e52cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e530: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x70E530u;
    SET_GPR_U32(ctx, 31, 0x70E538u);
    ctx->pc = 0x70E534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E530u;
    // 0x70e534: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x70E530u, 0x70E538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E538u;
label_70e538:
    // 0x70e538: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x70e538u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70e53c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x70e53cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70e540: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x70e540u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70e544: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x70e544u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70e548: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70e548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70e54c: 0x3e00008  jr          $ra
    ctx->pc = 0x70E54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70E550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E54Cu;
        // 0x70e550: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70E54Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70E554u;
    // 0x70e554: 0x0  nop
    ctx->pc = 0x70e554u;
    // NOP
}
