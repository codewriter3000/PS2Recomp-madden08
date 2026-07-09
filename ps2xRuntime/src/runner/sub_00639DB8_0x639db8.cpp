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

// Function: sub_00639DB8
// Address: 0x639db8 - 0x639ec8
void sub_00639DB8_0x639db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00639DB8_0x639db8");
#endif

    switch (ctx->pc) {
        case 0x639dd0u: goto label_639dd0;
        case 0x639e28u: goto label_639e28;
        case 0x639e80u: goto label_639e80;
        default: break;
    }

    ctx->pc = 0x639db8u;

    // 0x639db8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x639db8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x639dbc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x639dbcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639dc0: 0x24489308  addiu       $t0, $v0, -0x6CF8
    ctx->pc = 0x639dc0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939400));
    // 0x639dc4: 0x24070028  addiu       $a3, $zero, 0x28
    ctx->pc = 0x639dc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x639dc8: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x639dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x639dcc: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x639dccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_639dd0:
    // 0x639dd0: 0x672018  mult        $a0, $v1, $a3
    ctx->pc = 0x639dd0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x639dd4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x639dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x639dd8: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x639dd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x639ddc: 0x881021  addu        $v0, $a0, $t0
    ctx->pc = 0x639ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x639de0: 0x2c640015  sltiu       $a0, $v1, 0x15
    ctx->pc = 0x639de0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x639de4: 0xa4400022  sh          $zero, 0x22($v0)
    ctx->pc = 0x639de4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x639de8: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x639de8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x639dec: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x639decu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
    // 0x639df0: 0xac460008  sw          $a2, 0x8($v0)
    ctx->pc = 0x639df0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 6));
    // 0x639df4: 0xa040000c  sb          $zero, 0xC($v0)
    ctx->pc = 0x639df4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x639df8: 0xa040000d  sb          $zero, 0xD($v0)
    ctx->pc = 0x639df8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x639dfc: 0xa040000e  sb          $zero, 0xE($v0)
    ctx->pc = 0x639dfcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x639e00: 0xa4400010  sh          $zero, 0x10($v0)
    ctx->pc = 0x639e00u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x639e04: 0x1480fff2  bnez        $a0, . + 4 + (-0xE << 2)
    ctx->pc = 0x639E04u;
    {
        const bool branch_taken_0x639e04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x639E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639E04u;
        // 0x639e08: 0xa4400020  sh          $zero, 0x20($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639e04) {
            ctx->pc = 0x639DD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_639dd0;
        }
    }
    ctx->pc = 0x639E0Cu;
    // 0x639e0c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x639e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x639e10: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x639e10u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639e14: 0x24489650  addiu       $t0, $v0, -0x69B0
    ctx->pc = 0x639e14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940240));
    // 0x639e18: 0x24070028  addiu       $a3, $zero, 0x28
    ctx->pc = 0x639e18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x639e1c: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x639e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x639e20: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x639e20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x639e24: 0x0  nop
    ctx->pc = 0x639e24u;
    // NOP
label_639e28:
    // 0x639e28: 0x672018  mult        $a0, $v1, $a3
    ctx->pc = 0x639e28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x639e2c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x639e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x639e30: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x639e30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x639e34: 0x881021  addu        $v0, $a0, $t0
    ctx->pc = 0x639e34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x639e38: 0x2c640011  sltiu       $a0, $v1, 0x11
    ctx->pc = 0x639e38u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x639e3c: 0xa4400022  sh          $zero, 0x22($v0)
    ctx->pc = 0x639e3cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x639e40: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x639e40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x639e44: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x639e44u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
    // 0x639e48: 0xac460008  sw          $a2, 0x8($v0)
    ctx->pc = 0x639e48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 6));
    // 0x639e4c: 0xa040000c  sb          $zero, 0xC($v0)
    ctx->pc = 0x639e4cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x639e50: 0xa040000d  sb          $zero, 0xD($v0)
    ctx->pc = 0x639e50u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x639e54: 0xa040000e  sb          $zero, 0xE($v0)
    ctx->pc = 0x639e54u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x639e58: 0xa4400010  sh          $zero, 0x10($v0)
    ctx->pc = 0x639e58u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x639e5c: 0x1480fff2  bnez        $a0, . + 4 + (-0xE << 2)
    ctx->pc = 0x639E5Cu;
    {
        const bool branch_taken_0x639e5c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x639E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639E5Cu;
        // 0x639e60: 0xa4400020  sh          $zero, 0x20($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639e5c) {
            ctx->pc = 0x639E28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_639e28;
        }
    }
    ctx->pc = 0x639E64u;
    // 0x639e64: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x639e64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x639e68: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x639e68u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639e6c: 0x244898f8  addiu       $t0, $v0, -0x6708
    ctx->pc = 0x639e6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940920));
    // 0x639e70: 0x24070028  addiu       $a3, $zero, 0x28
    ctx->pc = 0x639e70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x639e74: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x639e74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x639e78: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x639e78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x639e7c: 0x0  nop
    ctx->pc = 0x639e7cu;
    // NOP
label_639e80:
    // 0x639e80: 0x672018  mult        $a0, $v1, $a3
    ctx->pc = 0x639e80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x639e84: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x639e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x639e88: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x639e88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x639e8c: 0x881021  addu        $v0, $a0, $t0
    ctx->pc = 0x639e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x639e90: 0x2c64000a  sltiu       $a0, $v1, 0xA
    ctx->pc = 0x639e90u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x639e94: 0xa4400022  sh          $zero, 0x22($v0)
    ctx->pc = 0x639e94u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 34), (uint16_t)GPR_U32(ctx, 0));
    // 0x639e98: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x639e98u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x639e9c: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x639e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 5));
    // 0x639ea0: 0xac460008  sw          $a2, 0x8($v0)
    ctx->pc = 0x639ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 6));
    // 0x639ea4: 0xa040000c  sb          $zero, 0xC($v0)
    ctx->pc = 0x639ea4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x639ea8: 0xa040000d  sb          $zero, 0xD($v0)
    ctx->pc = 0x639ea8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x639eac: 0xa040000e  sb          $zero, 0xE($v0)
    ctx->pc = 0x639eacu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 14), (uint8_t)GPR_U32(ctx, 0));
    // 0x639eb0: 0xa4400010  sh          $zero, 0x10($v0)
    ctx->pc = 0x639eb0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x639eb4: 0x1480fff2  bnez        $a0, . + 4 + (-0xE << 2)
    ctx->pc = 0x639EB4u;
    {
        const bool branch_taken_0x639eb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x639EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639EB4u;
        // 0x639eb8: 0xa4400020  sh          $zero, 0x20($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 32), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639eb4) {
            ctx->pc = 0x639E80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_639e80;
        }
    }
    ctx->pc = 0x639EBCu;
    // 0x639ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x639EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x639EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x639EC4u;
    // 0x639ec4: 0x0  nop
    ctx->pc = 0x639ec4u;
    // NOP
}
