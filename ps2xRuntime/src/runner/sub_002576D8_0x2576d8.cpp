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

// Function: sub_002576D8
// Address: 0x2576d8 - 0x257748
void sub_002576D8_0x2576d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002576D8_0x2576d8");
#endif

    switch (ctx->pc) {
        case 0x257714u: goto label_257714;
        case 0x25772cu: goto label_25772c;
        default: break;
    }

    ctx->pc = 0x2576d8u;

    // 0x2576d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2576d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2576dc: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2576dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2576e0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2576e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2576e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2576e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2576e8: 0x24834fc0  addiu       $v1, $a0, 0x4FC0
    ctx->pc = 0x2576e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 20416));
    // 0x2576ec: 0xac804fc0  sw          $zero, 0x4FC0($a0)
    ctx->pc = 0x2576ecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884FC0u, _value); } while (0);
    // 0x2576f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2576f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2576f4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2576f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2576f8: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x2576f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2576fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2576fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257700: 0x24a55228  addiu       $a1, $a1, 0x5228
    ctx->pc = 0x257700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21032));
    // 0x257704: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x257704u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x884FC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884FC8u, _value); } while (0);
    // 0x257708: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x257708u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884FC4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x884FC4u, _value); } while (0);
    // 0x25770c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25770Cu;
    SET_GPR_U32(ctx, 31, 0x257714u);
    ctx->pc = 0x257710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25770Cu;
    // 0x257710: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25770Cu, 0x257714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257714u;
label_257714:
    // 0x257714: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x257714u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257718: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x257718u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x25771c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25771cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257720: 0x34a54950  ori         $a1, $a1, 0x4950
    ctx->pc = 0x257720u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18768);
    // 0x257724: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x257724u;
    SET_GPR_U32(ctx, 31, 0x25772Cu);
    ctx->pc = 0x257728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257724u;
    // 0x257728: 0xaf83e754  sw          $v1, -0x18AC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960980), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x257724u, 0x25772Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25772Cu;
label_25772c:
    // 0x25772c: 0x38420090  xori        $v0, $v0, 0x90
    ctx->pc = 0x25772cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)144);
    // 0x257730: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x257730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257734: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x257734u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x257738: 0xa382e753  sb          $v0, -0x18AD($gp)
    ctx->pc = 0x257738u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294960979), (uint8_t)GPR_U32(ctx, 2));
    // 0x25773c: 0x3e00008  jr          $ra
    ctx->pc = 0x25773Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25773Cu;
        // 0x257740: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25773Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257744u;
    // 0x257744: 0x0  nop
    ctx->pc = 0x257744u;
    // NOP
}
