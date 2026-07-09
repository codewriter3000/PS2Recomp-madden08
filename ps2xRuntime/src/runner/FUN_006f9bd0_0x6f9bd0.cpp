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

// Function: FUN_006f9bd0
// Address: 0x6f9bd0 - 0x6f9c38
void FUN_006f9bd0_0x6f9bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f9bd0_0x6f9bd0");
#endif

    switch (ctx->pc) {
        case 0x6f9bd0u: goto label_6f9bd0;
        case 0x6f9bd4u: goto label_6f9bd4;
        case 0x6f9bd8u: goto label_6f9bd8;
        case 0x6f9bdcu: goto label_6f9bdc;
        case 0x6f9be0u: goto label_6f9be0;
        case 0x6f9be4u: goto label_6f9be4;
        case 0x6f9be8u: goto label_6f9be8;
        case 0x6f9becu: goto label_6f9bec;
        case 0x6f9bf0u: goto label_6f9bf0;
        case 0x6f9bf4u: goto label_6f9bf4;
        case 0x6f9bf8u: goto label_6f9bf8;
        case 0x6f9bfcu: goto label_6f9bfc;
        case 0x6f9c00u: goto label_6f9c00;
        case 0x6f9c04u: goto label_6f9c04;
        case 0x6f9c08u: goto label_6f9c08;
        case 0x6f9c0cu: goto label_6f9c0c;
        case 0x6f9c10u: goto label_6f9c10;
        case 0x6f9c14u: goto label_6f9c14;
        case 0x6f9c18u: goto label_6f9c18;
        case 0x6f9c1cu: goto label_6f9c1c;
        case 0x6f9c20u: goto label_6f9c20;
        case 0x6f9c24u: goto label_6f9c24;
        case 0x6f9c28u: goto label_6f9c28;
        case 0x6f9c2cu: goto label_6f9c2c;
        case 0x6f9c30u: goto label_6f9c30;
        case 0x6f9c34u: goto label_6f9c34;
        default: break;
    }

    ctx->pc = 0x6f9bd0u;

label_6f9bd0:
    // 0x6f9bd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f9bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_6f9bd4:
    // 0x6f9bd4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x6f9bd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_6f9bd8:
    // 0x6f9bd8: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x6f9bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
label_6f9bdc:
    // 0x6f9bdc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f9bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_6f9be0:
    // 0x6f9be0: 0x93a30005  lbu         $v1, 0x5($sp)
    ctx->pc = 0x6f9be0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
label_6f9be4:
    // 0x6f9be4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6f9be4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6f9be8:
    // 0x6f9be8: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x6f9be8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_6f9bec:
    // 0x6f9bec: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_6f9bf0:
    if (ctx->pc == 0x6F9BF0u) {
        ctx->pc = 0x6F9BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9BECu;
        // 0x6f9bf0: 0xa083000d  sb          $v1, 0xD($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9BF4u;
        goto label_6f9bf4;
    }
    ctx->pc = 0x6F9BECu;
    {
        const bool branch_taken_0x6f9bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9BECu;
        // 0x6f9bf0: 0xa083000d  sb          $v1, 0xD($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 13), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9bec) {
            ctx->pc = 0x6F9C2Cu;
            goto label_6f9c2c;
        }
    }
    ctx->pc = 0x6F9BF4u;
label_6f9bf4:
    // 0x6f9bf4: 0x93a30005  lbu         $v1, 0x5($sp)
    ctx->pc = 0x6f9bf4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
label_6f9bf8:
    // 0x6f9bf8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9bfc:
    // 0x6f9bfc: 0x2442dbd8  addiu       $v0, $v0, -0x2428
    ctx->pc = 0x6f9bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958040));
label_6f9c00:
    // 0x6f9c00: 0x6ba40007  ldl         $a0, 0x7($sp)
    ctx->pc = 0x6f9c00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_6f9c04:
    // 0x6f9c04: 0x6fa40000  ldr         $a0, 0x0($sp)
    ctx->pc = 0x6f9c04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_6f9c08:
    // 0x6f9c08: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x6f9c08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_6f9c0c:
    // 0x6f9c0c: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x6f9c0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6f9c10:
    // 0x6f9c10: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f9c10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6f9c14:
    // 0x6f9c14: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f9c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f9c18:
    // 0x6f9c18: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x6f9c18u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_6f9c1c:
    // 0x6f9c1c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f9c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f9c20:
    // 0x6f9c20: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x6f9c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_6f9c24:
    // 0x6f9c24: 0x40f809  jalr        $v0
label_6f9c28:
    if (ctx->pc == 0x6F9C28u) {
        ctx->pc = 0x6F9C2Cu;
        goto label_6f9c2c;
    }
    ctx->pc = 0x6F9C24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F9C2Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9C24u, 0x6F9C2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9C2Cu;
label_6f9c2c:
    // 0x6f9c2c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f9c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_6f9c30:
    // 0x6f9c30: 0x3e00008  jr          $ra
label_6f9c34:
    if (ctx->pc == 0x6F9C34u) {
        ctx->pc = 0x6F9C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9C30u;
        // 0x6f9c34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9C38u;
        goto label_fallthrough_0x6f9c30;
    }
    ctx->pc = 0x6F9C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9C30u;
        // 0x6f9c34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6f9c30:
    ctx->pc = 0x6F9C38u;
}
