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

// Function: FUN_00583910
// Address: 0x583910 - 0x5839a0
void FUN_00583910_0x583910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00583910_0x583910");
#endif

    switch (ctx->pc) {
        case 0x58392cu: goto label_58392c;
        case 0x58394cu: goto label_58394c;
        case 0x58395cu: goto label_58395c;
        case 0x583964u: goto label_583964;
        case 0x58397cu: goto label_58397c;
        case 0x583988u: goto label_583988;
        default: break;
    }

    ctx->pc = 0x583910u;

    // 0x583910: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x583910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x583914: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x583914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x583918: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x583918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x58391c: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x58391cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x583920: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x583920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x583924: 0xc160c16  jal         func_583058
    ctx->pc = 0x583924u;
    SET_GPR_U32(ctx, 31, 0x58392Cu);
    ctx->pc = 0x583928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583924u;
    // 0x583928: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x583058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583058u, 0x583924u, 0x58392Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58392Cu;
label_58392c:
    // 0x58392c: 0xa3909400  sb          $s0, -0x6C00($gp)
    ctx->pc = 0x58392cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939648), (uint8_t)GPR_U32(ctx, 16));
    // 0x583930: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x583930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x583934: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x583934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583938: 0xaf82940c  sw          $v0, -0x6BF4($gp)
    ctx->pc = 0x583938u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939660), GPR_U32(ctx, 2));
    // 0x58393c: 0x320600ff  andi        $a2, $s0, 0xFF
    ctx->pc = 0x58393cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x583940: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x583940u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x583944: 0xc160e16  jal         func_583858
    ctx->pc = 0x583944u;
    SET_GPR_U32(ctx, 31, 0x58394Cu);
    ctx->pc = 0x583948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583944u;
    // 0x583948: 0xaf9193fc  sw          $s1, -0x6C04($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939644), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x583858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583858u, 0x583944u, 0x58394Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58394Cu;
label_58394c:
    // 0x58394c: 0x93849400  lbu         $a0, -0x6C00($gp)
    ctx->pc = 0x58394cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939648)));
    // 0x583950: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x583950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583954: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x583954u;
    SET_GPR_U32(ctx, 31, 0x58395Cu);
    ctx->pc = 0x583958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583954u;
    // 0x583958: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x583954u, 0x58395Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58395Cu;
label_58395c:
    // 0x58395c: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x58395Cu;
    SET_GPR_U32(ctx, 31, 0x583964u);
    ctx->pc = 0x583960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58395Cu;
    // 0x583960: 0xaf8293f8  sw          $v0, -0x6C08($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939640), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x58395Cu, 0x583964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583964u;
label_583964:
    // 0x583964: 0x93869400  lbu         $a2, -0x6C00($gp)
    ctx->pc = 0x583964u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939648)));
    // 0x583968: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x583968u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58396c: 0x8f8493f8  lw          $a0, -0x6C08($gp)
    ctx->pc = 0x58396cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x583970: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x583970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583974: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x583974u;
    SET_GPR_U32(ctx, 31, 0x58397Cu);
    ctx->pc = 0x583978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583974u;
    // 0x583978: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x583974u, 0x58397Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58397Cu;
label_58397c:
    // 0x58397c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x58397cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x583980: 0xc1de5aa  jal         func_7796A8
    ctx->pc = 0x583980u;
    SET_GPR_U32(ctx, 31, 0x583988u);
    ctx->pc = 0x583984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583980u;
    // 0x583984: 0xa3839408  sb          $v1, -0x6BF8($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939656), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7796A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7796A8u, 0x583980u, 0x583988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583988u;
label_583988:
    // 0x583988: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x583988u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58398c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x58398cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x583990: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x583990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x583994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x583994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x583998: 0x3e00008  jr          $ra
    ctx->pc = 0x583998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58399Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583998u;
        // 0x58399c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x583998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5839A0u;
}
