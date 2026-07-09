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

// Function: sub_0041BEB8
// Address: 0x41beb8 - 0x41bf30
void sub_0041BEB8_0x41beb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041BEB8_0x41beb8");
#endif

    switch (ctx->pc) {
        case 0x41bee4u: goto label_41bee4;
        case 0x41bef8u: goto label_41bef8;
        case 0x41bf00u: goto label_41bf00;
        case 0x41bf0cu: goto label_41bf0c;
        case 0x41bf14u: goto label_41bf14;
        case 0x41bf20u: goto label_41bf20;
        default: break;
    }

    ctx->pc = 0x41beb8u;

    // 0x41beb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41beb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41bebc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41bebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41bec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41bec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41bec4: 0x24433874  addiu       $v1, $v0, 0x3874
    ctx->pc = 0x41bec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 14452));
    // 0x41bec8: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x41bec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41becc: 0xe4413874  swc1        $f1, 0x3874($v0)
    ctx->pc = 0x41beccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x943874u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943874u, _value); } while (0); }
    // 0x41bed0: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x41bed0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41bed4: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x41bed4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x943878u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943878u, _value); } while (0); }
    // 0x41bed8: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x41bed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41bedc: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x41BEDCu;
    SET_GPR_U32(ctx, 31, 0x41BEE4u);
    ctx->pc = 0x41BEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BEDCu;
    // 0x41bee0: 0xe4610008  swc1        $f1, 0x8($v1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x41BEDCu, 0x41BEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BEE4u;
label_41bee4:
    // 0x41bee4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x41bee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x41bee8: 0x2c430003  sltiu       $v1, $v0, 0x3
    ctx->pc = 0x41bee8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x41beec: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x41beecu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x41bef0: 0xc1472be  jal         func_51CAF8
    ctx->pc = 0x41BEF0u;
    SET_GPR_U32(ctx, 31, 0x41BEF8u);
    ctx->pc = 0x41BEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BEF0u;
    // 0x41bef4: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CAF8u, 0x41BEF0u, 0x41BEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BEF8u;
label_41bef8:
    // 0x41bef8: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x41BEF8u;
    SET_GPR_U32(ctx, 31, 0x41BF00u);
    ctx->pc = 0x41BEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BEF8u;
    // 0x41befc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x41BEF8u, 0x41BF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BF00u;
label_41bf00:
    // 0x41bf00: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x41bf00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x41bf04: 0xc106f8a  jal         func_41BE28
    ctx->pc = 0x41BF04u;
    SET_GPR_U32(ctx, 31, 0x41BF0Cu);
    ctx->pc = 0x41BF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BF04u;
    // 0x41bf08: 0xac4300fc  sw          $v1, 0xFC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 252), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41BE28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41BE28u, 0x41BF04u, 0x41BF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BF0Cu;
label_41bf0c:
    // 0x41bf0c: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x41BF0Cu;
    SET_GPR_U32(ctx, 31, 0x41BF14u);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x41BF0Cu, 0x41BF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BF14u;
label_41bf14:
    // 0x41bf14: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x41bf14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41bf18: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x41BF18u;
    SET_GPR_U32(ctx, 31, 0x41BF20u);
    ctx->pc = 0x41BF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41BF18u;
    // 0x41bf1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x41BF18u, 0x41BF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41BF20u;
label_41bf20:
    // 0x41bf20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41bf20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41bf24: 0x3e00008  jr          $ra
    ctx->pc = 0x41BF24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41BF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41BF24u;
        // 0x41bf28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41BF24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41BF2Cu;
    // 0x41bf2c: 0x0  nop
    ctx->pc = 0x41bf2cu;
    // NOP
}
