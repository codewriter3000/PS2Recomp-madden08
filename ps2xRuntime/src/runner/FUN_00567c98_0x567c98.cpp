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

// Function: FUN_00567c98
// Address: 0x567c98 - 0x567e30
void FUN_00567c98_0x567c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00567c98_0x567c98");
#endif

    switch (ctx->pc) {
        case 0x567cacu: goto label_567cac;
        case 0x567d18u: goto label_567d18;
        case 0x567d2cu: goto label_567d2c;
        case 0x567d38u: goto label_567d38;
        case 0x567d4cu: goto label_567d4c;
        case 0x567d5cu: goto label_567d5c;
        case 0x567d64u: goto label_567d64;
        case 0x567d6cu: goto label_567d6c;
        case 0x567d74u: goto label_567d74;
        case 0x567dc4u: goto label_567dc4;
        case 0x567dccu: goto label_567dcc;
        case 0x567df8u: goto label_567df8;
        case 0x567e08u: goto label_567e08;
        case 0x567e10u: goto label_567e10;
        case 0x567e18u: goto label_567e18;
        case 0x567e20u: goto label_567e20;
        default: break;
    }

    ctx->pc = 0x567c98u;

    // 0x567c98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x567c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x567c9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x567c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x567ca0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x567ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x567ca4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x567CA4u;
    SET_GPR_U32(ctx, 31, 0x567CACu);
    ctx->pc = 0x567CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567CA4u;
    // 0x567ca8: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x567CA4u, 0x567CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567CACu;
label_567cac:
    // 0x567cac: 0x14500008  bne         $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x567CACu;
    {
        const bool branch_taken_0x567cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x567CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567CACu;
        // 0x567cb0: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567cac) {
            ctx->pc = 0x567CD0u;
            goto label_567cd0;
        }
    }
    ctx->pc = 0x567CB4u;
    // 0x567cb4: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x567cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x567cb8: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x567cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567cbc: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x567cbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x567cc0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x567cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x567cc4: 0xac600110  sw          $zero, 0x110($v1)
    ctx->pc = 0x567cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 272), GPR_U32(ctx, 0));
    // 0x567cc8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x567cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x567ccc: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x567cccu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
label_567cd0:
    // 0x567cd0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x567CD0u;
    {
        const bool branch_taken_0x567cd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x567CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567CD0u;
        // 0x567cd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567cd0) {
            ctx->pc = 0x567CE0u;
            goto label_567ce0;
        }
    }
    ctx->pc = 0x567CD8u;
    // 0x567cd8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x567cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x567cdc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x567cdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_567ce0:
    // 0x567ce0: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x567CE0u;
    {
        const bool branch_taken_0x567ce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x567CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567CE0u;
        // 0x567ce4: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567ce0) {
            ctx->pc = 0x567D7Cu;
            goto label_567d7c;
        }
    }
    ctx->pc = 0x567CE8u;
    // 0x567ce8: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x567ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567cec: 0x2052818  mult        $a1, $s0, $a1
    ctx->pc = 0x567cecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x567cf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x567cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x567cf4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x567cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x567cf8: 0xa0600119  sb          $zero, 0x119($v1)
    ctx->pc = 0x567cf8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 281), (uint8_t)GPR_U32(ctx, 0));
    // 0x567cfc: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x567cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567d00: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x567d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x567d04: 0xa040011a  sb          $zero, 0x11A($v0)
    ctx->pc = 0x567d04u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 282), (uint8_t)GPR_U32(ctx, 0));
    // 0x567d08: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x567d08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567d0c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x567d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x567d10: 0xc1d1cf4  jal         func_7473D0
    ctx->pc = 0x567D10u;
    SET_GPR_U32(ctx, 31, 0x567D18u);
    ctx->pc = 0x567D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567D10u;
    // 0x567d14: 0xa060011e  sb          $zero, 0x11E($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 286), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7473D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473D0u, 0x567D10u, 0x567D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567D18u;
label_567d18:
    // 0x567d18: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x567d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x567d1c: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x567D1Cu;
    {
        const bool branch_taken_0x567d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x567d1c) {
            ctx->pc = 0x567E18u;
            goto label_567e18;
        }
    }
    ctx->pc = 0x567D24u;
    // 0x567d24: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x567D24u;
    SET_GPR_U32(ctx, 31, 0x567D2Cu);
    ctx->pc = 0x567D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567D24u;
    // 0x567d28: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x567D24u, 0x567D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567D2Cu;
label_567d2c:
    // 0x567d2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x567d2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x567d30: 0xc148bd2  jal         func_522F48
    ctx->pc = 0x567D30u;
    SET_GPR_U32(ctx, 31, 0x567D38u);
    ctx->pc = 0x567D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567D30u;
    // 0x567d34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522F48u, 0x567D30u, 0x567D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567D38u;
label_567d38:
    // 0x567d38: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x567d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x567d3c: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x567D3Cu;
    {
        const bool branch_taken_0x567d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x567d3c) {
            ctx->pc = 0x567D54u;
            goto label_567d54;
        }
    }
    ctx->pc = 0x567D44u;
    // 0x567d44: 0xc148bd2  jal         func_522F48
    ctx->pc = 0x567D44u;
    SET_GPR_U32(ctx, 31, 0x567D4Cu);
    ctx->pc = 0x567D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567D44u;
    // 0x567d48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522F48u, 0x567D44u, 0x567D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567D4Cu;
label_567d4c:
    // 0x567d4c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x567D4Cu;
    {
        const bool branch_taken_0x567d4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x567d4c) {
            ctx->pc = 0x567D5Cu;
            goto label_567d5c;
        }
    }
    ctx->pc = 0x567D54u;
label_567d54:
    // 0x567d54: 0xc159f04  jal         func_567C10
    ctx->pc = 0x567D54u;
    SET_GPR_U32(ctx, 31, 0x567D5Cu);
    ctx->pc = 0x567C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567C10u, 0x567D54u, 0x567D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567D5Cu;
label_567d5c:
    // 0x567d5c: 0xc16348c  jal         func_58D230
    ctx->pc = 0x567D5Cu;
    SET_GPR_U32(ctx, 31, 0x567D64u);
    ctx->pc = 0x567D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567D5Cu;
    // 0x567d60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58D230u, 0x567D5Cu, 0x567D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567D64u;
label_567d64:
    // 0x567d64: 0xc154700  jal         func_551C00
    ctx->pc = 0x567D64u;
    SET_GPR_U32(ctx, 31, 0x567D6Cu);
    ctx->pc = 0x551C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551C00u, 0x567D64u, 0x567D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567D6Cu;
label_567d6c:
    // 0x567d6c: 0xc154890  jal         func_552240
    ctx->pc = 0x567D6Cu;
    SET_GPR_U32(ctx, 31, 0x567D74u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x567D6Cu, 0x567D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567D74u;
label_567d74:
    // 0x567d74: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x567D74u;
    {
        const bool branch_taken_0x567d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x567d74) {
            ctx->pc = 0x567E18u;
            goto label_567e18;
        }
    }
    ctx->pc = 0x567D7Cu;
label_567d7c:
    // 0x567d7c: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x567d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567d80: 0x2053018  mult        $a2, $s0, $a1
    ctx->pc = 0x567d80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x567d84: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x567d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x567d88: 0x9062011a  lbu         $v0, 0x11A($v1)
    ctx->pc = 0x567d88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 282)));
    // 0x567d8c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x567D8Cu;
    {
        const bool branch_taken_0x567d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x567D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567D8Cu;
        // 0x567d90: 0x3a040001  xori        $a0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x567d8c) {
            ctx->pc = 0x567E18u;
            goto label_567e18;
        }
    }
    ctx->pc = 0x567D94u;
    // 0x567d94: 0xa0600119  sb          $zero, 0x119($v1)
    ctx->pc = 0x567d94u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 281), (uint8_t)GPR_U32(ctx, 0));
    // 0x567d98: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x567d98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x567d9c: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x567d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567da0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x567da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x567da4: 0xa040011a  sb          $zero, 0x11A($v0)
    ctx->pc = 0x567da4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 282), (uint8_t)GPR_U32(ctx, 0));
    // 0x567da8: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x567da8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567dac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x567dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x567db0: 0x9062011a  lbu         $v0, 0x11A($v1)
    ctx->pc = 0x567db0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 282)));
    // 0x567db4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x567DB4u;
    {
        const bool branch_taken_0x567db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x567DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567DB4u;
        // 0x567db8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567db4) {
            ctx->pc = 0x567E00u;
            goto label_567e00;
        }
    }
    ctx->pc = 0x567DBCu;
    // 0x567dbc: 0xc154890  jal         func_552240
    ctx->pc = 0x567DBCu;
    SET_GPR_U32(ctx, 31, 0x567DC4u);
    ctx->pc = 0x567DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567DBCu;
    // 0x567dc0: 0xa0620119  sb          $v0, 0x119($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 281), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x567DBCu, 0x567DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567DC4u;
label_567dc4:
    // 0x567dc4: 0xc187750  jal         func_61DD40
    ctx->pc = 0x567DC4u;
    SET_GPR_U32(ctx, 31, 0x567DCCu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x567DC4u, 0x567DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567DCCu;
label_567dcc:
    // 0x567dcc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x567dccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x567dd0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x567DD0u;
    {
        const bool branch_taken_0x567dd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x567dd0) {
            ctx->pc = 0x567DF0u;
            goto label_567df0;
        }
    }
    ctx->pc = 0x567DD8u;
    // 0x567dd8: 0x460000f  bltz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x567DD8u;
    {
        const bool branch_taken_0x567dd8 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x567DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567DD8u;
        // 0x567ddc: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x567dd8) {
            ctx->pc = 0x567E18u;
            goto label_567e18;
        }
    }
    ctx->pc = 0x567DE0u;
    // 0x567de0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x567DE0u;
    {
        const bool branch_taken_0x567de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x567DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567DE0u;
        // 0x567de4: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x567de0) {
            ctx->pc = 0x567E18u;
            goto label_567e18;
        }
    }
    ctx->pc = 0x567DE8u;
    // 0x567de8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x567DE8u;
    {
        const bool branch_taken_0x567de8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x567de8) {
            ctx->pc = 0x567E18u;
            goto label_567e18;
        }
    }
    ctx->pc = 0x567DF0u;
label_567df0:
    // 0x567df0: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x567DF0u;
    SET_GPR_U32(ctx, 31, 0x567DF8u);
    ctx->pc = 0x567DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567DF0u;
    // 0x567df4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x567DF0u, 0x567DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567DF8u;
label_567df8:
    // 0x567df8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x567DF8u;
    {
        const bool branch_taken_0x567df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x567df8) {
            ctx->pc = 0x567E18u;
            goto label_567e18;
        }
    }
    ctx->pc = 0x567E00u;
label_567e00:
    // 0x567e00: 0xc159f04  jal         func_567C10
    ctx->pc = 0x567E00u;
    SET_GPR_U32(ctx, 31, 0x567E08u);
    ctx->pc = 0x567C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567C10u, 0x567E00u, 0x567E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567E08u;
label_567e08:
    // 0x567e08: 0xc16348c  jal         func_58D230
    ctx->pc = 0x567E08u;
    SET_GPR_U32(ctx, 31, 0x567E10u);
    ctx->pc = 0x567E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567E08u;
    // 0x567e0c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58D230u, 0x567E08u, 0x567E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567E10u;
label_567e10:
    // 0x567e10: 0xc154700  jal         func_551C00
    ctx->pc = 0x567E10u;
    SET_GPR_U32(ctx, 31, 0x567E18u);
    ctx->pc = 0x551C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551C00u, 0x567E10u, 0x567E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567E18u;
label_567e18:
    // 0x567e18: 0xc154a0a  jal         func_552828
    ctx->pc = 0x567E18u;
    SET_GPR_U32(ctx, 31, 0x567E20u);
    ctx->pc = 0x552828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552828u, 0x567E18u, 0x567E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567E20u;
label_567e20:
    // 0x567e20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x567e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x567e24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x567e24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x567e28: 0x3e00008  jr          $ra
    ctx->pc = 0x567E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x567E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567E28u;
        // 0x567e2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x567E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x567E30u;
}
