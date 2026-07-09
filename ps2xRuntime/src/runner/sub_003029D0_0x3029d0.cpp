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

// Function: sub_003029D0
// Address: 0x3029d0 - 0x302a58
void sub_003029D0_0x3029d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003029D0_0x3029d0");
#endif

    ctx->pc = 0x3029d0u;

    // 0x3029d0: 0xa4860018  sh          $a2, 0x18($a0)
    ctx->pc = 0x3029d0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 24), (uint16_t)GPR_U32(ctx, 6));
    // 0x3029d4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3029d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x3029d8: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x3029d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
    // 0x3029dc: 0xac820014  sw          $v0, 0x14($a0)
    ctx->pc = 0x3029dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
    // 0x3029e0: 0x94a30038  lhu         $v1, 0x38($a1)
    ctx->pc = 0x3029e0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 56)));
    // 0x3029e4: 0xa483001a  sh          $v1, 0x1A($a0)
    ctx->pc = 0x3029e4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 26), (uint16_t)GPR_U32(ctx, 3));
    // 0x3029e8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3029e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x3029ec: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x3029ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x3029f0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3029F0u;
    {
        const bool branch_taken_0x3029f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3029F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3029F0u;
        // 0x3029f4: 0x24a60004  addiu       $a2, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3029f0) {
            ctx->pc = 0x302A04u;
            goto label_302a04;
        }
    }
    ctx->pc = 0x3029F8u;
    // 0x3029f8: 0x24a20010  addiu       $v0, $a1, 0x10
    ctx->pc = 0x3029f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x3029fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3029FCu;
    {
        const bool branch_taken_0x3029fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x302A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3029FCu;
        // 0x302a00: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3029fc) {
            ctx->pc = 0x302A08u;
            goto label_302a08;
        }
    }
    ctx->pc = 0x302A04u;
label_302a04:
    // 0x302a04: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x302a04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_302a08:
    // 0x302a08: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x302a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x302a0c: 0x24c30024  addiu       $v1, $a2, 0x24
    ctx->pc = 0x302a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 36));
    // 0x302a10: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x302a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x302a14: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x302a14u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x302a18: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x302a18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x302a1c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x302a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x302a20: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x302a20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x302a24: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x302A24u;
    {
        const bool branch_taken_0x302a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x302A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302A24u;
        // 0x302a28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x302a24) {
            ctx->pc = 0x302A30u;
            goto label_302a30;
        }
    }
    ctx->pc = 0x302A2Cu;
    // 0x302a2c: 0x8cc50038  lw          $a1, 0x38($a2)
    ctx->pc = 0x302a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
label_302a30:
    // 0x302a30: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x302a30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
    // 0x302a34: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x302a34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x302a38: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x302a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x302a3c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x302a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x302a40: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x302A40u;
    {
        const bool branch_taken_0x302a40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x302a40) {
            ctx->pc = 0x302A44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x302A40u;
            // 0x302a44: 0xc4c0002c  lwc1        $f0, 0x2C($a2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x302A48u;
            goto label_302a48;
        }
    }
    ctx->pc = 0x302A48u;
label_302a48:
    // 0x302a48: 0xe4800010  swc1        $f0, 0x10($a0)
    ctx->pc = 0x302a48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 16), bits); }
    // 0x302a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x302A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x302A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x302A4Cu;
        // 0x302a50: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x302A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x302A54u;
    // 0x302a54: 0x0  nop
    ctx->pc = 0x302a54u;
    // NOP
}
