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

// Function: FUN_002c2120
// Address: 0x2c2120 - 0x2c21b8
void FUN_002c2120_0x2c2120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c2120_0x2c2120");
#endif

    switch (ctx->pc) {
        case 0x2c2144u: goto label_2c2144;
        case 0x2c2158u: goto label_2c2158;
        case 0x2c2188u: goto label_2c2188;
        case 0x2c2194u: goto label_2c2194;
        case 0x2c21a0u: goto label_2c21a0;
        default: break;
    }

    ctx->pc = 0x2c2120u;

    // 0x2c2120: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c2120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2c2124: 0x938206a9  lbu         $v0, 0x6A9($gp)
    ctx->pc = 0x2c2124u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1705)));
    // 0x2c2128: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c2128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2c212c: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2C212Cu;
    {
        const bool branch_taken_0x2c212c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C2130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C212Cu;
        // 0x2c2130: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c212c) {
            ctx->pc = 0x2C21A0u;
            goto label_2c21a0;
        }
    }
    ctx->pc = 0x2C2134u;
    // 0x2c2134: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x2c2134u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c2138: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c2138u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c213c: 0xc1629ea  jal         func_58A7A8
    ctx->pc = 0x2C213Cu;
    SET_GPR_U32(ctx, 31, 0x2C2144u);
    ctx->pc = 0x2C2140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C213Cu;
    // 0x2c2140: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A7A8u, 0x2C213Cu, 0x2C2144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2144u;
label_2c2144:
    // 0x2c2144: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x2c2144u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x2c2148: 0x2405012d  addiu       $a1, $zero, 0x12D
    ctx->pc = 0x2c2148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 301));
    // 0x2c214c: 0x26102b40  addiu       $s0, $s0, 0x2B40
    ctx->pc = 0x2c214cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11072));
    // 0x2c2150: 0xc14e22e  jal         func_5388B8
    ctx->pc = 0x2C2150u;
    SET_GPR_U32(ctx, 31, 0x2C2158u);
    ctx->pc = 0x2C2154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2150u;
    // 0x2c2154: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5388B8u, 0x2C2150u, 0x2C2158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2158u;
label_2c2158:
    // 0x2c2158: 0x3c03004b  lui         $v1, 0x4B
    ctx->pc = 0x2c2158u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)75 << 16));
    // 0x2c215c: 0x3c06004b  lui         $a2, 0x4B
    ctx->pc = 0x2c215cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)75 << 16));
    // 0x2c2160: 0x3c02004a  lui         $v0, 0x4A
    ctx->pc = 0x2c2160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)74 << 16));
    // 0x2c2164: 0x24635828  addiu       $v1, $v1, 0x5828
    ctx->pc = 0x2c2164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22568));
    // 0x2c2168: 0x24c60d38  addiu       $a2, $a2, 0xD38
    ctx->pc = 0x2c2168u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3384));
    // 0x2c216c: 0x244261d8  addiu       $v0, $v0, 0x61D8
    ctx->pc = 0x2c216cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25048));
    // 0x2c2170: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x2c2170u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x2c2174: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2c2174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c2178: 0xae030148  sw          $v1, 0x148($s0)
    ctx->pc = 0x2c2178u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 328), GPR_U32(ctx, 3));
    // 0x2c217c: 0x278506b0  addiu       $a1, $gp, 0x6B0
    ctx->pc = 0x2c217cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 1712));
    // 0x2c2180: 0xc1ea7e0  jal         func_7A9F80
    ctx->pc = 0x2C2180u;
    SET_GPR_U32(ctx, 31, 0x2C2188u);
    ctx->pc = 0x2C2184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2180u;
    // 0x2c2184: 0xae060128  sw          $a2, 0x128($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F80u, 0x2C2180u, 0x2C2188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2188u;
label_2c2188:
    // 0x2c2188: 0x278506b0  addiu       $a1, $gp, 0x6B0
    ctx->pc = 0x2c2188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 1712));
    // 0x2c218c: 0xc1ea7e0  jal         func_7A9F80
    ctx->pc = 0x2C218Cu;
    SET_GPR_U32(ctx, 31, 0x2C2194u);
    ctx->pc = 0x2C2190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C218Cu;
    // 0x2c2190: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F80u, 0x2C218Cu, 0x2C2194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2194u;
label_2c2194:
    // 0x2c2194: 0x278506b8  addiu       $a1, $gp, 0x6B8
    ctx->pc = 0x2c2194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 1720));
    // 0x2c2198: 0xc12e09a  jal         func_4B8268
    ctx->pc = 0x2C2198u;
    SET_GPR_U32(ctx, 31, 0x2C21A0u);
    ctx->pc = 0x2C219Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2198u;
    // 0x2c219c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8268u, 0x2C2198u, 0x2C21A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C21A0u;
label_2c21a0:
    // 0x2c21a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2c21a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c21a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c21a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c21a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c21a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c21ac: 0xa38206a9  sb          $v0, 0x6A9($gp)
    ctx->pc = 0x2c21acu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 1705), (uint8_t)GPR_U32(ctx, 2));
    // 0x2c21b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C21B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C21B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C21B0u;
        // 0x2c21b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C21B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C21B8u;
}
