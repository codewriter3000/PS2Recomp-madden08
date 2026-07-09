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

// Function: FUN_0028dbd0
// Address: 0x28dbd0 - 0x28dc98
void FUN_0028dbd0_0x28dbd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028dbd0_0x28dbd0");
#endif

    switch (ctx->pc) {
        case 0x28dbe4u: goto label_28dbe4;
        case 0x28dbecu: goto label_28dbec;
        case 0x28dc00u: goto label_28dc00;
        case 0x28dc0cu: goto label_28dc0c;
        default: break;
    }

    ctx->pc = 0x28dbd0u;

    // 0x28dbd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28dbd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28dbd4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x28dbd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x28dbd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28dbd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28dbdc: 0xc0a3cd0  jal         func_28F340
    ctx->pc = 0x28DBDCu;
    SET_GPR_U32(ctx, 31, 0x28DBE4u);
    ctx->pc = 0x28DBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28DBDCu;
    // 0x28dbe0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F340u, 0x28DBDCu, 0x28DBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DBE4u;
label_28dbe4:
    // 0x28dbe4: 0xc0a3d60  jal         func_28F580
    ctx->pc = 0x28DBE4u;
    SET_GPR_U32(ctx, 31, 0x28DBECu);
    ctx->pc = 0x28F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F580u, 0x28DBE4u, 0x28DBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DBECu;
label_28dbec:
    // 0x28dbec: 0x9382f8f5  lbu         $v0, -0x70B($gp)
    ctx->pc = 0x28dbecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294965493)));
    // 0x28dbf0: 0x54500004  bnel        $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x28DBF0u;
    {
        const bool branch_taken_0x28dbf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x28dbf0) {
            ctx->pc = 0x28DBF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28DBF0u;
            // 0x28dbf4: 0x3c040088  lui         $a0, 0x88 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x28DC04u;
            goto label_28dc04;
        }
    }
    ctx->pc = 0x28DBF8u;
    // 0x28dbf8: 0xc075310  jal         func_1D4C40
    ctx->pc = 0x28DBF8u;
    SET_GPR_U32(ctx, 31, 0x28DC00u);
    ctx->pc = 0x1D4C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4C40u, 0x28DBF8u, 0x28DC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DC00u;
label_28dc00:
    // 0x28dc00: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x28dc00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
label_28dc04:
    // 0x28dc04: 0xc07531c  jal         func_1D4C70
    ctx->pc = 0x28DC04u;
    SET_GPR_U32(ctx, 31, 0x28DC0Cu);
    ctx->pc = 0x28DC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28DC04u;
    // 0x28dc08: 0x24845be8  addiu       $a0, $a0, 0x5BE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4C70u, 0x28DC04u, 0x28DC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28DC0Cu;
label_28dc0c:
    // 0x28dc0c: 0xaf90f8c4  sw          $s0, -0x73C($gp)
    ctx->pc = 0x28dc0cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965444), GPR_U32(ctx, 16));
    // 0x28dc10: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x28dc10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x28dc14: 0xa790f8c2  sh          $s0, -0x73E($gp)
    ctx->pc = 0x28dc14u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965442), (uint16_t)GPR_U32(ctx, 16));
    // 0x28dc18: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x28dc18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x28dc1c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x28dc1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28dc20: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x28dc20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x28dc24: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x28dc24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x28dc28: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x28dc28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x28dc2c: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x28dc2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x28dc30: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x28dc30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x28dc34: 0x2408007f  addiu       $t0, $zero, 0x7F
    ctx->pc = 0x28dc34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x28dc38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x28dc38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28dc3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28dc3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28dc40: 0xa784f8c0  sh          $a0, -0x740($gp)
    ctx->pc = 0x28dc40u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965440), (uint16_t)GPR_U32(ctx, 4));
    // 0x28dc44: 0xaf83f8cc  sw          $v1, -0x734($gp)
    ctx->pc = 0x28dc44u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965452), GPR_U32(ctx, 3));
    // 0x28dc48: 0xa785f8d4  sh          $a1, -0x72C($gp)
    ctx->pc = 0x28dc48u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965460), (uint16_t)GPR_U32(ctx, 5));
    // 0x28dc4c: 0xaf86f8d8  sw          $a2, -0x728($gp)
    ctx->pc = 0x28dc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965464), GPR_U32(ctx, 6));
    // 0x28dc50: 0xaf87f8dc  sw          $a3, -0x724($gp)
    ctx->pc = 0x28dc50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965468), GPR_U32(ctx, 7));
    // 0x28dc54: 0xaf82f8f0  sw          $v0, -0x710($gp)
    ctx->pc = 0x28dc54u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965488), GPR_U32(ctx, 2));
    // 0x28dc58: 0xa389f8f5  sb          $t1, -0x70B($gp)
    ctx->pc = 0x28dc58u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294965493), (uint8_t)GPR_U32(ctx, 9));
    // 0x28dc5c: 0xaf88f8b4  sw          $t0, -0x74C($gp)
    ctx->pc = 0x28dc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965428), GPR_U32(ctx, 8));
    // 0x28dc60: 0xa780f8b8  sh          $zero, -0x748($gp)
    ctx->pc = 0x28dc60u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965432), (uint16_t)GPR_U32(ctx, 0));
    // 0x28dc64: 0xa780f8ba  sh          $zero, -0x746($gp)
    ctx->pc = 0x28dc64u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965434), (uint16_t)GPR_U32(ctx, 0));
    // 0x28dc68: 0xaf83f8bc  sw          $v1, -0x744($gp)
    ctx->pc = 0x28dc68u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965436), GPR_U32(ctx, 3));
    // 0x28dc6c: 0xaf83f8c8  sw          $v1, -0x738($gp)
    ctx->pc = 0x28dc6cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965448), GPR_U32(ctx, 3));
    // 0x28dc70: 0xa780f8d0  sh          $zero, -0x730($gp)
    ctx->pc = 0x28dc70u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965456), (uint16_t)GPR_U32(ctx, 0));
    // 0x28dc74: 0xa780f8d2  sh          $zero, -0x72E($gp)
    ctx->pc = 0x28dc74u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965458), (uint16_t)GPR_U32(ctx, 0));
    // 0x28dc78: 0xaf80f8e0  sw          $zero, -0x720($gp)
    ctx->pc = 0x28dc78u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965472), GPR_U32(ctx, 0));
    // 0x28dc7c: 0xaf80f8e4  sw          $zero, -0x71C($gp)
    ctx->pc = 0x28dc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965476), GPR_U32(ctx, 0));
    // 0x28dc80: 0xaf80f8e8  sw          $zero, -0x718($gp)
    ctx->pc = 0x28dc80u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965480), GPR_U32(ctx, 0));
    // 0x28dc84: 0xaf80f8ec  sw          $zero, -0x714($gp)
    ctx->pc = 0x28dc84u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965484), GPR_U32(ctx, 0));
    // 0x28dc88: 0xa389f8f4  sb          $t1, -0x70C($gp)
    ctx->pc = 0x28dc88u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294965492), (uint8_t)GPR_U32(ctx, 9));
    // 0x28dc8c: 0xa380f8f6  sb          $zero, -0x70A($gp)
    ctx->pc = 0x28dc8cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294965494), (uint8_t)GPR_U32(ctx, 0));
    // 0x28dc90: 0x3e00008  jr          $ra
    ctx->pc = 0x28DC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28DC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28DC90u;
        // 0x28dc94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28DC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28DC98u;
}
