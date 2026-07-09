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

// Function: sub_0062AFF8
// Address: 0x62aff8 - 0x62b120
void sub_0062AFF8_0x62aff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0062AFF8_0x62aff8");
#endif

    ctx->pc = 0x62aff8u;

    // 0x62aff8: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x62aff8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62affc: 0xc4e30004  lwc1        $f3, 0x4($a3)
    ctx->pc = 0x62affcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x62b000: 0xc4c40004  lwc1        $f4, 0x4($a2)
    ctx->pc = 0x62b000u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x62b004: 0xc4eb0000  lwc1        $f11, 0x0($a3)
    ctx->pc = 0x62b004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x62b008: 0x46030a81  sub.s       $f10, $f1, $f3
    ctx->pc = 0x62b008u;
    ctx->f[10] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x62b00c: 0x46012341  sub.s       $f13, $f4, $f1
    ctx->pc = 0x62b00cu;
    ctx->f[13] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x62b010: 0xc4890000  lwc1        $f9, 0x0($a0)
    ctx->pc = 0x62b010u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x62b014: 0x46041881  sub.s       $f2, $f3, $f4
    ctx->pc = 0x62b014u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x62b018: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x62b018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62b01c: 0xc4c50000  lwc1        $f5, 0x0($a2)
    ctx->pc = 0x62b01cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x62b020: 0x46032201  sub.s       $f8, $f4, $f3
    ctx->pc = 0x62b020u;
    ctx->f[8] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x62b024: 0x460d5b02  mul.s       $f12, $f11, $f13
    ctx->pc = 0x62b024u;
    ctx->f[12] = FPU_MUL_S(ctx->f[11], ctx->f[13]);
    // 0x62b028: 0xc4a70000  lwc1        $f7, 0x0($a1)
    ctx->pc = 0x62b028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x62b02c: 0x46024882  mul.s       $f2, $f9, $f2
    ctx->pc = 0x62b02cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[9], ctx->f[2]);
    // 0x62b030: 0x46010181  sub.s       $f6, $f0, $f1
    ctx->pc = 0x62b030u;
    ctx->f[6] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x62b034: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x62b034u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x62b038: 0x46040101  sub.s       $f4, $f0, $f4
    ctx->pc = 0x62b038u;
    ctx->f[4] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x62b03c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x62b03cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x62b040: 0x460a2802  mul.s       $f0, $f5, $f10
    ctx->pc = 0x62b040u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[10]);
    // 0x62b044: 0x460c1080  add.s       $f2, $f2, $f12
    ctx->pc = 0x62b044u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[12]);
    // 0x62b048: 0x46012842  mul.s       $f1, $f5, $f1
    ctx->pc = 0x62b048u;
    ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[1]);
    // 0x62b04c: 0x46065982  mul.s       $f6, $f11, $f6
    ctx->pc = 0x62b04cu;
    ctx->f[6] = FPU_MUL_S(ctx->f[11], ctx->f[6]);
    // 0x62b050: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x62b050u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x62b054: 0x460a3a82  mul.s       $f10, $f7, $f10
    ctx->pc = 0x62b054u;
    ctx->f[10] = FPU_MUL_S(ctx->f[7], ctx->f[10]);
    // 0x62b058: 0x46083a02  mul.s       $f8, $f7, $f8
    ctx->pc = 0x62b058u;
    ctx->f[8] = FPU_MUL_S(ctx->f[7], ctx->f[8]);
    // 0x62b05c: 0x46044802  mul.s       $f0, $f9, $f4
    ctx->pc = 0x62b05cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[4]);
    // 0x62b060: 0x46032942  mul.s       $f5, $f5, $f3
    ctx->pc = 0x62b060u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[3]);
    // 0x62b064: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x62b064u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x62b068: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x62b068u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x62b06c: 0x46054200  add.s       $f8, $f8, $f5
    ctx->pc = 0x62b06cu;
    ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[5]);
    // 0x62b070: 0x460a3180  add.s       $f6, $f6, $f10
    ctx->pc = 0x62b070u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[10]);
    // 0x62b074: 0x46034a42  mul.s       $f9, $f9, $f3
    ctx->pc = 0x62b074u;
    ctx->f[9] = FPU_MUL_S(ctx->f[9], ctx->f[3]);
    // 0x62b078: 0x460d39c2  mul.s       $f7, $f7, $f13
    ctx->pc = 0x62b078u;
    ctx->f[7] = FPU_MUL_S(ctx->f[7], ctx->f[13]);
    // 0x62b07c: 0x46045ac2  mul.s       $f11, $f11, $f4
    ctx->pc = 0x62b07cu;
    ctx->f[11] = FPU_MUL_S(ctx->f[11], ctx->f[4]);
    // 0x62b080: 0x46026036  c.le.s      $f12, $f2
    ctx->pc = 0x62b080u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62b084: 0x46093180  add.s       $f6, $f6, $f9
    ctx->pc = 0x62b084u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[9]);
    // 0x62b088: 0x46070840  add.s       $f1, $f1, $f7
    ctx->pc = 0x62b088u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[7]);
    // 0x62b08c: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x62B08Cu;
    {
        const bool branch_taken_0x62b08c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62B090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62B08Cu;
        // 0x62b090: 0x460b4200  add.s       $f8, $f8, $f11 (Delay Slot)
        ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[11]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62b08c) {
            ctx->pc = 0x62B0C4u;
            goto label_62b0c4;
        }
    }
    ctx->pc = 0x62B094u;
    // 0x62b094: 0x46016036  c.le.s      $f12, $f1
    ctx->pc = 0x62b094u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62b098: 0x0  nop
    ctx->pc = 0x62b098u;
    // NOP
    // 0x62b09c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x62B09Cu;
    {
        const bool branch_taken_0x62b09c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62b09c) {
            ctx->pc = 0x62B0C4u;
            goto label_62b0c4;
        }
    }
    ctx->pc = 0x62B0A4u;
    // 0x62b0a4: 0x46086036  c.le.s      $f12, $f8
    ctx->pc = 0x62b0a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[8])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62b0a8: 0x0  nop
    ctx->pc = 0x62b0a8u;
    // NOP
    // 0x62b0ac: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x62B0ACu;
    {
        const bool branch_taken_0x62b0ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62b0ac) {
            ctx->pc = 0x62B0C4u;
            goto label_62b0c4;
        }
    }
    ctx->pc = 0x62B0B4u;
    // 0x62b0b4: 0x46066036  c.le.s      $f12, $f6
    ctx->pc = 0x62b0b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62b0b8: 0x0  nop
    ctx->pc = 0x62b0b8u;
    // NOP
    // 0x62b0bc: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x62B0BCu;
    {
        const bool branch_taken_0x62b0bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x62b0bc) {
            ctx->pc = 0x62B10Cu;
            goto label_62b10c;
        }
    }
    ctx->pc = 0x62B0C4u;
label_62b0c4:
    // 0x62b0c4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x62b0c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62b0c8: 0x0  nop
    ctx->pc = 0x62b0c8u;
    // NOP
    // 0x62b0cc: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x62b0ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62b0d0: 0x0  nop
    ctx->pc = 0x62b0d0u;
    // NOP
    // 0x62b0d4: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x62B0D4u;
    {
        const bool branch_taken_0x62b0d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62b0d4) {
            ctx->pc = 0x62B114u;
            goto label_62b114;
        }
    }
    ctx->pc = 0x62B0DCu;
    // 0x62b0dc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x62b0dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62b0e0: 0x0  nop
    ctx->pc = 0x62b0e0u;
    // NOP
    // 0x62b0e4: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x62B0E4u;
    {
        const bool branch_taken_0x62b0e4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62b0e4) {
            ctx->pc = 0x62B114u;
            goto label_62b114;
        }
    }
    ctx->pc = 0x62B0ECu;
    // 0x62b0ec: 0x46004036  c.le.s      $f8, $f0
    ctx->pc = 0x62b0ecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[8], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62b0f0: 0x0  nop
    ctx->pc = 0x62b0f0u;
    // NOP
    // 0x62b0f4: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x62B0F4u;
    {
        const bool branch_taken_0x62b0f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62b0f4) {
            ctx->pc = 0x62B114u;
            goto label_62b114;
        }
    }
    ctx->pc = 0x62B0FCu;
    // 0x62b0fc: 0x46003036  c.le.s      $f6, $f0
    ctx->pc = 0x62b0fcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62b100: 0x0  nop
    ctx->pc = 0x62b100u;
    // NOP
    // 0x62b104: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x62B104u;
    {
        const bool branch_taken_0x62b104 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62b104) {
            ctx->pc = 0x62B114u;
            goto label_62b114;
        }
    }
    ctx->pc = 0x62B10Cu;
label_62b10c:
    // 0x62b10c: 0x3e00008  jr          $ra
    ctx->pc = 0x62B10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62B110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62B10Cu;
        // 0x62b110: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62B10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62B114u;
label_62b114:
    // 0x62b114: 0x3e00008  jr          $ra
    ctx->pc = 0x62B114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62B118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62B114u;
        // 0x62b118: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62B114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62B11Cu;
    // 0x62b11c: 0x0  nop
    ctx->pc = 0x62b11cu;
    // NOP
}
