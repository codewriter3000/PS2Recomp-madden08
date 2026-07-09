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

// Function: sub_0079EEA0
// Address: 0x79eea0 - 0x79ef70
void sub_0079EEA0_0x79eea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079EEA0_0x79eea0");
#endif

    switch (ctx->pc) {
        case 0x79ef18u: goto label_79ef18;
        default: break;
    }

    ctx->pc = 0x79eea0u;

    // 0x79eea0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x79eea0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79eea4: 0x8ce6000c  lw          $a2, 0xC($a3)
    ctx->pc = 0x79eea4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x79eea8: 0x240300ee  addiu       $v1, $zero, 0xEE
    ctx->pc = 0x79eea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 238));
    // 0x79eeac: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x79eeacu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x79eeb0: 0x1443002c  bne         $v0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x79EEB0u;
    {
        const bool branch_taken_0x79eeb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x79EEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79EEB0u;
        // 0x79eeb4: 0x27bdfff0  addiu       $sp, $sp, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79eeb0) {
            ctx->pc = 0x79EF64u;
            goto label_79ef64;
        }
    }
    ctx->pc = 0x79EEB8u;
    // 0x79eeb8: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x79eeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x79eebc: 0x24c40003  addiu       $a0, $a2, 0x3
    ctx->pc = 0x79eebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
    // 0x79eec0: 0xace3000c  sw          $v1, 0xC($a3)
    ctx->pc = 0x79eec0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 3));
    // 0x79eec4: 0x24c50005  addiu       $a1, $a2, 0x5
    ctx->pc = 0x79eec4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 5));
    // 0x79eec8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x79eec8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79eecc: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x79eeccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x79eed0: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x79eed0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x79eed4: 0x90c30001  lbu         $v1, 0x1($a2)
    ctx->pc = 0x79eed4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x79eed8: 0xace4000c  sw          $a0, 0xC($a3)
    ctx->pc = 0x79eed8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 4));
    // 0x79eedc: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x79eedcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x79eee0: 0x87a20000  lh          $v0, 0x0($sp)
    ctx->pc = 0x79eee0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79eee4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x79eee4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x79eee8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x79eee8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x79eeec: 0xe4e00004  swc1        $f0, 0x4($a3)
    ctx->pc = 0x79eeecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
    // 0x79eef0: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x79eef0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x79eef4: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x79eef4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x79eef8: 0x90c30003  lbu         $v1, 0x3($a2)
    ctx->pc = 0x79eef8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x79eefc: 0xace5000c  sw          $a1, 0xC($a3)
    ctx->pc = 0x79eefcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 5));
    // 0x79ef00: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x79ef00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x79ef04: 0x87a20000  lh          $v0, 0x0($sp)
    ctx->pc = 0x79ef04u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79ef08: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x79ef08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x79ef0c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x79ef0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x79ef10: 0xe4e00008  swc1        $f0, 0x8($a3)
    ctx->pc = 0x79ef10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
    // 0x79ef14: 0x0  nop
    ctx->pc = 0x79ef14u;
    // NOP
label_79ef18:
    // 0x79ef18: 0x8ce4000c  lw          $a0, 0xC($a3)
    ctx->pc = 0x79ef18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x79ef1c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x79ef1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x79ef20: 0x8ce50010  lw          $a1, 0x10($a3)
    ctx->pc = 0x79ef20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x79ef24: 0x2d06001c  sltiu       $a2, $t0, 0x1C
    ctx->pc = 0x79ef24u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x79ef28: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x79ef28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x79ef2c: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x79ef2cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x79ef30: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x79ef30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x79ef34: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x79ef34u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x79ef38: 0x87a20000  lh          $v0, 0x0($sp)
    ctx->pc = 0x79ef38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79ef3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x79ef3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x79ef40: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x79ef40u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x79ef44: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x79ef44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x79ef48: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x79ef48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x79ef4c: 0x8ce3000c  lw          $v1, 0xC($a3)
    ctx->pc = 0x79ef4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x79ef50: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x79ef50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x79ef54: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x79ef54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x79ef58: 0xace20010  sw          $v0, 0x10($a3)
    ctx->pc = 0x79ef58u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 2));
    // 0x79ef5c: 0x14c0ffee  bnez        $a2, . + 4 + (-0x12 << 2)
    ctx->pc = 0x79EF5Cu;
    {
        const bool branch_taken_0x79ef5c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x79EF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79EF5Cu;
        // 0x79ef60: 0xace3000c  sw          $v1, 0xC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ef5c) {
            ctx->pc = 0x79EF18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79ef18;
        }
    }
    ctx->pc = 0x79EF64u;
label_79ef64:
    // 0x79ef64: 0x3e00008  jr          $ra
    ctx->pc = 0x79EF64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79EF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79EF64u;
        // 0x79ef68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79EF64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79EF6Cu;
    // 0x79ef6c: 0x0  nop
    ctx->pc = 0x79ef6cu;
    // NOP
}
