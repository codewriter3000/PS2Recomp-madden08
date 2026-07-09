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

// Function: FUN_00421088
// Address: 0x421088 - 0x4210fc
void FUN_00421088_0x421088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00421088_0x421088");
#endif

    switch (ctx->pc) {
        case 0x421098u: goto label_421098;
        case 0x4210b8u: goto label_4210b8;
        case 0x4210c4u: goto label_4210c4;
        case 0x4210d8u: goto label_4210d8;
        case 0x4210e0u: goto label_4210e0;
        case 0x4210e8u: goto label_4210e8;
        case 0x4210f0u: goto label_4210f0;
        default: break;
    }

    ctx->pc = 0x421088u;

    // 0x421088: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x421088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42108c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42108cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x421090: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x421090u;
    SET_GPR_U32(ctx, 31, 0x421098u);
    ctx->pc = 0x421094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421090u;
    // 0x421094: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x421090u, 0x421098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421098u;
label_421098:
    // 0x421098: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x421098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x42109c: 0x24423938  addiu       $v0, $v0, 0x3938
    ctx->pc = 0x42109cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14648));
    // 0x4210a0: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x4210a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x94394Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x94394Cu, _value); } while (0);
    // 0x4210a4: 0xa0400020  sb          $zero, 0x20($v0)
    ctx->pc = 0x4210a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943958u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943958u, _value); } while (0);
    // 0x4210a8: 0xa0400021  sb          $zero, 0x21($v0)
    ctx->pc = 0x4210a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943959u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943959u, _value); } while (0);
    // 0x4210ac: 0xa0400022  sb          $zero, 0x22($v0)
    ctx->pc = 0x4210acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x94395Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x94395Au, _value); } while (0);
    // 0x4210b0: 0xc108052  jal         func_420148
    ctx->pc = 0x4210B0u;
    SET_GPR_U32(ctx, 31, 0x4210B8u);
    ctx->pc = 0x4210B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4210B0u;
    // 0x4210b4: 0xac400010  sw          $zero, 0x10($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x420148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x420148u, 0x4210B0u, 0x4210B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4210B8u;
label_4210b8:
    // 0x4210b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4210b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4210bc: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x4210BCu;
    SET_GPR_U32(ctx, 31, 0x4210C4u);
    ctx->pc = 0x4210C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4210BCu;
    // 0x4210c0: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x4210BCu, 0x4210C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4210C4u;
label_4210c4:
    // 0x4210c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4210c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4210c8: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4210C8u;
    {
        const bool branch_taken_0x4210c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4210c8) {
            ctx->pc = 0x4210E0u;
            goto label_4210e0;
        }
    }
    ctx->pc = 0x4210D0u;
    // 0x4210d0: 0xc15486a  jal         func_5521A8
    ctx->pc = 0x4210D0u;
    SET_GPR_U32(ctx, 31, 0x4210D8u);
    ctx->pc = 0x4210D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4210D0u;
    // 0x4210d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5521A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5521A8u, 0x4210D0u, 0x4210D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4210D8u;
label_4210d8:
    // 0x4210d8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x4210D8u;
    SET_GPR_U32(ctx, 31, 0x4210E0u);
    ctx->pc = 0x4210DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4210D8u;
    // 0x4210dc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x4210D8u, 0x4210E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4210E0u;
label_4210e0:
    // 0x4210e0: 0xc108012  jal         func_420048
    ctx->pc = 0x4210E0u;
    SET_GPR_U32(ctx, 31, 0x4210E8u);
    ctx->pc = 0x420048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x420048u, 0x4210E0u, 0x4210E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4210E8u;
label_4210e8:
    // 0x4210e8: 0xc1081b6  jal         func_4206D8
    ctx->pc = 0x4210E8u;
    SET_GPR_U32(ctx, 31, 0x4210F0u);
    ctx->pc = 0x4206D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4206D8u, 0x4210E8u, 0x4210F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4210F0u;
label_4210f0:
    // 0x4210f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4210f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4210f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4210F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4210F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4210F4u;
        // 0x4210f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4210F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4210FCu;
}
