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

// Function: FUN_0057bbf8
// Address: 0x57bbf8 - 0x57bc98
void FUN_0057bbf8_0x57bbf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057bbf8_0x57bbf8");
#endif

    switch (ctx->pc) {
        case 0x57bc1cu: goto label_57bc1c;
        case 0x57bc58u: goto label_57bc58;
        case 0x57bc78u: goto label_57bc78;
        case 0x57bc84u: goto label_57bc84;
        default: break;
    }

    ctx->pc = 0x57bbf8u;

    // 0x57bbf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57bbf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57bbfc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57bbfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bc00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57bc00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57bc04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57bc04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57bc08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x57bc08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bc0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57bc0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57bc10: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x57bc10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bc14: 0xc16077a  jal         func_581DE8
    ctx->pc = 0x57BC14u;
    SET_GPR_U32(ctx, 31, 0x57BC1Cu);
    ctx->pc = 0x57BC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BC14u;
    // 0x57bc18: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581DE8u, 0x57BC14u, 0x57BC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BC1Cu;
label_57bc1c:
    // 0x57bc1c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x57bc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x57bc20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57bc20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bc24: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x57bc24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
    // 0x57bc28: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x57bc28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x57bc2c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x57bc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x57bc30: 0xae030028  sw          $v1, 0x28($s0)
    ctx->pc = 0x57bc30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    // 0x57bc34: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x57bc34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57bc38: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x57bc38u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x57bc3c: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x57bc3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57bc40: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x57bc40u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x57bc44: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x57bc44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x57bc48: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x57bc48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x57bc4c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x57bc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x57bc50: 0xc1606b4  jal         func_581AD0
    ctx->pc = 0x57BC50u;
    SET_GPR_U32(ctx, 31, 0x57BC58u);
    ctx->pc = 0x57BC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BC50u;
    // 0x57bc54: 0xae020024  sw          $v0, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581AD0u, 0x57BC50u, 0x57BC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BC58u;
label_57bc58:
    // 0x57bc58: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x57bc58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x57bc5c: 0x2603002c  addiu       $v1, $s0, 0x2C
    ctx->pc = 0x57bc5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x57bc60: 0x2442d398  addiu       $v0, $v0, -0x2C68
    ctx->pc = 0x57bc60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955928));
    // 0x57bc64: 0xae0301b0  sw          $v1, 0x1B0($s0)
    ctx->pc = 0x57bc64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 432), GPR_U32(ctx, 3));
    // 0x57bc68: 0xae0201b4  sw          $v0, 0x1B4($s0)
    ctx->pc = 0x57bc68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 436), GPR_U32(ctx, 2));
    // 0x57bc6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57bc6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bc70: 0xc1daf6c  jal         func_76BDB0
    ctx->pc = 0x57BC70u;
    SET_GPR_U32(ctx, 31, 0x57BC78u);
    ctx->pc = 0x57BC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BC70u;
    // 0x57bc74: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76BDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76BDB0u, 0x57BC70u, 0x57BC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BC78u;
label_57bc78:
    // 0x57bc78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57bc78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57bc7c: 0xc15ee7a  jal         func_57B9E8
    ctx->pc = 0x57BC7Cu;
    SET_GPR_U32(ctx, 31, 0x57BC84u);
    ctx->pc = 0x57BC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57BC7Cu;
    // 0x57bc80: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57B9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B9E8u, 0x57BC7Cu, 0x57BC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57BC84u;
label_57bc84:
    // 0x57bc84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57bc84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57bc88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57bc88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57bc8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57bc8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57bc90: 0x3e00008  jr          $ra
    ctx->pc = 0x57BC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57BC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57BC90u;
        // 0x57bc94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57BC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57BC98u;
}
