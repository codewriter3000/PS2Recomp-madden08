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

// Function: sub_0069DD40
// Address: 0x69dd40 - 0x69ddf8
void sub_0069DD40_0x69dd40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069DD40_0x69dd40");
#endif

    switch (ctx->pc) {
        case 0x69dd94u: goto label_69dd94;
        case 0x69ddd4u: goto label_69ddd4;
        default: break;
    }

    ctx->pc = 0x69dd40u;

    // 0x69dd40: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x69dd40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x69dd44: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x69dd44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x69dd48: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x69dd48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x69dd4c: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x69dd4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x69dd50: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x69DD50u;
    {
        const bool branch_taken_0x69dd50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DD50u;
        // 0x69dd54: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69dd50) {
            ctx->pc = 0x69DDDCu;
            goto label_69dddc;
        }
    }
    ctx->pc = 0x69DD58u;
    // 0x69dd58: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x69dd58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x69dd5c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x69dd5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x69dd60: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x69dd60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x69dd64: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x69dd64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x69dd68: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x69dd68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69dd6c: 0x800008  jr          $a0
    ctx->pc = 0x69DD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x69DD74u: goto label_69dd74;
            case 0x69DD7Cu: goto label_69dd7c;
            case 0x69DD8Cu: goto label_69dd8c;
            case 0x69DD9Cu: goto label_69dd9c;
            case 0x69DDB0u: goto label_69ddb0;
            case 0x69DDDCu: goto label_69dddc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69DD6Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x69DD74u;
label_69dd74:
    // 0x69dd74: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x69DD74u;
    {
        const bool branch_taken_0x69dd74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DD74u;
        // 0x69dd78: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69dd74) {
            ctx->pc = 0x69DDE4u;
            goto label_69dde4;
        }
    }
    ctx->pc = 0x69DD7Cu;
label_69dd7c:
    // 0x69dd7c: 0x9382b311  lbu         $v0, -0x4CEF($gp)
    ctx->pc = 0x69dd7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947601)));
    // 0x69dd80: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x69dd80u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x69dd84: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x69DD84u;
    {
        const bool branch_taken_0x69dd84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DD84u;
        // 0x69dd88: 0xa380b311  sb          $zero, -0x4CEF($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294947601), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69dd84) {
            ctx->pc = 0x69DDE4u;
            goto label_69dde4;
        }
    }
    ctx->pc = 0x69DD8Cu;
label_69dd8c:
    // 0x69dd8c: 0xc1c43d6  jal         func_710F58
    ctx->pc = 0x69DD8Cu;
    SET_GPR_U32(ctx, 31, 0x69DD94u);
    ctx->pc = 0x710F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710F58u, 0x69DD8Cu, 0x69DD94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DD94u;
label_69dd94:
    // 0x69dd94: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x69DD94u;
    {
        const bool branch_taken_0x69dd94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DD94u;
        // 0x69dd98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69dd94) {
            ctx->pc = 0x69DDE8u;
            goto label_69dde8;
        }
    }
    ctx->pc = 0x69DD9Cu;
label_69dd9c:
    // 0x69dd9c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x69dd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x69dda0: 0x9042b610  lbu         $v0, -0x49F0($v0)
    ctx->pc = 0x69dda0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90B610u));
    // 0x69dda4: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x69dda4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x69dda8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x69DDA8u;
    {
        const bool branch_taken_0x69dda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DDA8u;
        // 0x69ddac: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69dda8) {
            ctx->pc = 0x69DDE4u;
            goto label_69dde4;
        }
    }
    ctx->pc = 0x69DDB0u;
label_69ddb0:
    // 0x69ddb0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x69ddb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x69ddb4: 0x8c42a500  lw          $v0, -0x5B00($v0)
    ctx->pc = 0x69ddb4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A500u));
    // 0x69ddb8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x69DDB8u;
    {
        const bool branch_taken_0x69ddb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DDB8u;
        // 0x69ddbc: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ddb8) {
            ctx->pc = 0x69DDE4u;
            goto label_69dde4;
        }
    }
    ctx->pc = 0x69DDC0u;
    // 0x69ddc0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x69ddc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x69ddc4: 0xac20a500  sw          $zero, -0x5B00($at)
    ctx->pc = 0x69ddc4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x90A500u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90A500u, _value); } while (0);
    // 0x69ddc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x69ddc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69ddcc: 0xc08eb56  jal         func_23AD58
    ctx->pc = 0x69DDCCu;
    SET_GPR_U32(ctx, 31, 0x69DDD4u);
    ctx->pc = 0x69DDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DDCCu;
    // 0x69ddd0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AD58u, 0x69DDCCu, 0x69DDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DDD4u;
label_69ddd4:
    // 0x69ddd4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x69DDD4u;
    {
        const bool branch_taken_0x69ddd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DDD4u;
        // 0x69ddd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69ddd4) {
            ctx->pc = 0x69DDE8u;
            goto label_69dde8;
        }
    }
    ctx->pc = 0x69DDDCu;
label_69dddc:
    // 0x69dddc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x69DDDCu;
    {
        const bool branch_taken_0x69dddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DDDCu;
        // 0x69dde0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69dddc) {
            ctx->pc = 0x69DDE8u;
            goto label_69dde8;
        }
    }
    ctx->pc = 0x69DDE4u;
label_69dde4:
    // 0x69dde4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69dde4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69dde8:
    // 0x69dde8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69dde8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69ddec: 0x3e00008  jr          $ra
    ctx->pc = 0x69DDECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69DDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DDECu;
        // 0x69ddf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69DDECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69DDF4u;
    // 0x69ddf4: 0x0  nop
    ctx->pc = 0x69ddf4u;
    // NOP
}
