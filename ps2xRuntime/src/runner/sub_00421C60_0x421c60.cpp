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

// Function: sub_00421C60
// Address: 0x421c60 - 0x421fc0
void sub_00421C60_0x421c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00421C60_0x421c60");
#endif

    switch (ctx->pc) {
        case 0x421cb8u: goto label_421cb8;
        case 0x421cc0u: goto label_421cc0;
        case 0x421cccu: goto label_421ccc;
        case 0x421ce8u: goto label_421ce8;
        case 0x421d04u: goto label_421d04;
        case 0x421d20u: goto label_421d20;
        case 0x421d48u: goto label_421d48;
        case 0x421d58u: goto label_421d58;
        case 0x421e5cu: goto label_421e5c;
        case 0x421e74u: goto label_421e74;
        case 0x421e9cu: goto label_421e9c;
        case 0x421f7cu: goto label_421f7c;
        default: break;
    }

    ctx->pc = 0x421c60u;

    // 0x421c60: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x421c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x421c64: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x421c64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x421c68: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x421c68u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x421c6c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x421c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x421c70: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x421c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x421c74: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x421c74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421c78: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x421c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x421c7c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x421c7cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421c80: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x421c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x421c84: 0x24763a00  addiu       $s6, $v1, 0x3A00
    ctx->pc = 0x421c84u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 14848));
    // 0x421c88: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x421c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x421c8c: 0x2417007f  addiu       $s7, $zero, 0x7F
    ctx->pc = 0x421c8cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x421c90: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x421c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x421c94: 0x241e001f  addiu       $fp, $zero, 0x1F
    ctx->pc = 0x421c94u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x421c98: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x421c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x421c9c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x421c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x421ca0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x421ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x421ca4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x421ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x421ca8: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x421ca8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x421cac: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x421cacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x421cb0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x421cb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x421cb4: 0x0  nop
    ctx->pc = 0x421cb4u;
    // NOP
label_421cb8:
    // 0x421cb8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x421CB8u;
    SET_GPR_U32(ctx, 31, 0x421CC0u);
    ctx->pc = 0x421CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421CB8u;
    // 0x421cbc: 0x26140001  addiu       $s4, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x421CB8u, 0x421CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421CC0u;
label_421cc0:
    // 0x421cc0: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x421cc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x421cc4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x421CC4u;
    SET_GPR_U32(ctx, 31, 0x421CCCu);
    ctx->pc = 0x421CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421CC4u;
    // 0x421cc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x421CC4u, 0x421CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421CCCu;
label_421ccc:
    // 0x421ccc: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x421cccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x421cd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x421cd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421cd4: 0x8c627f78  lw          $v0, 0x7F78($v1)
    ctx->pc = 0x421cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x887F78u));
    // 0x421cd8: 0x24717f78  addiu       $s1, $v1, 0x7F78
    ctx->pc = 0x421cd8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 32632));
    // 0x421cdc: 0x105e000b  beq         $v0, $fp, . + 4 + (0xB << 2)
    ctx->pc = 0x421CDCu;
    {
        const bool branch_taken_0x421cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 30));
        ctx->pc = 0x421CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421CDCu;
        // 0x421ce0: 0x92120b30  lbu         $s2, 0xB30($s0) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421cdc) {
            ctx->pc = 0x421D0Cu;
            goto label_421d0c;
        }
    }
    ctx->pc = 0x421CE4u;
    // 0x421ce4: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x421ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_421ce8:
    // 0x421ce8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x421ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x421cec: 0x1242004d  beq         $s2, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x421CECu;
    {
        const bool branch_taken_0x421cec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x421CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421CECu;
        // 0x421cf0: 0x240200b2  addiu       $v0, $zero, 0xB2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 178));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421cec) {
            ctx->pc = 0x421E24u;
            goto label_421e24;
        }
    }
    ctx->pc = 0x421CF4u;
    // 0x421cf4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x421cf4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x421cf8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x421cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x421cfc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x421CFCu;
    {
        const bool branch_taken_0x421cfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x421cfc) {
            ctx->pc = 0x421CE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_421ce8;
        }
    }
    ctx->pc = 0x421D04u;
label_421d04:
    // 0x421d04: 0x545e009e  bnel        $v0, $fp, . + 4 + (0x9E << 2)
    ctx->pc = 0x421D04u;
    {
        const bool branch_taken_0x421d04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        if (branch_taken_0x421d04) {
            ctx->pc = 0x421D08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x421D04u;
            // 0x421d08: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x421F80u;
            goto label_421f80;
        }
    }
    ctx->pc = 0x421D0Cu;
label_421d0c:
    // 0x421d0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x421d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x421d10: 0x16420054  bne         $s2, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x421D10u;
    {
        const bool branch_taken_0x421d10 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x421D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421D10u;
        // 0x421d14: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421d10) {
            ctx->pc = 0x421E64u;
            goto label_421e64;
        }
    }
    ctx->pc = 0x421D18u;
    // 0x421d18: 0xc1059ca  jal         func_416728
    ctx->pc = 0x421D18u;
    SET_GPR_U32(ctx, 31, 0x421D20u);
    ctx->pc = 0x421D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421D18u;
    // 0x421d1c: 0x24130028  addiu       $s3, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x421D18u, 0x421D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421D20u;
label_421d20:
    // 0x421d20: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x421d20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x421d24: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x421d24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x421d28: 0x246398e8  addiu       $v1, $v1, -0x6718
    ctx->pc = 0x421d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940904));
    // 0x421d2c: 0x24710008  addiu       $s1, $v1, 0x8
    ctx->pc = 0x421d2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x421d30: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x421d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x421d34: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x421d34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x421d38: 0x1060004a  beqz        $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x421D38u;
    {
        const bool branch_taken_0x421d38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x421D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421D38u;
        // 0x421d3c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421d38) {
            ctx->pc = 0x421E64u;
            goto label_421e64;
        }
    }
    ctx->pc = 0x421D40u;
    // 0x421d40: 0xc1059ca  jal         func_416728
    ctx->pc = 0x421D40u;
    SET_GPR_U32(ctx, 31, 0x421D48u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x421D40u, 0x421D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421D48u;
label_421d48:
    // 0x421d48: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x421d48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x421d4c: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x421d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x421d50: 0xc105778  jal         func_415DE0
    ctx->pc = 0x421D50u;
    SET_GPR_U32(ctx, 31, 0x421D58u);
    ctx->pc = 0x421D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421D50u;
    // 0x421d54: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x415DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DE0u, 0x421D50u, 0x421D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421D58u;
label_421d58:
    // 0x421d58: 0x54520089  bnel        $v0, $s2, . + 4 + (0x89 << 2)
    ctx->pc = 0x421D58u;
    {
        const bool branch_taken_0x421d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x421d58) {
            ctx->pc = 0x421D5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x421D58u;
            // 0x421d5c: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x421F80u;
            goto label_421f80;
        }
    }
    ctx->pc = 0x421D60u;
    // 0x421d60: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x421d60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x421d64: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x421d64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x421d68: 0x0  nop
    ctx->pc = 0x421d68u;
    // NOP
    // 0x421d6c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x421d6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x421d70: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x421d70u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x421d74: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x421d74u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x421d78: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x421d78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x421d7c: 0xa6020b9c  sh          $v0, 0xB9C($s0)
    ctx->pc = 0x421d7cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2972), (uint16_t)GPR_U32(ctx, 2));
    // 0x421d80: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x421d80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x421d84: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x421d84u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x421d88: 0x0  nop
    ctx->pc = 0x421d88u;
    // NOP
    // 0x421d8c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x421d8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x421d90: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x421d90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x421d94: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x421d94u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x421d98: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x421d98u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x421d9c: 0xa6020b9a  sh          $v0, 0xB9A($s0)
    ctx->pc = 0x421d9cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2970), (uint16_t)GPR_U32(ctx, 2));
    // 0x421da0: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x421da0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x421da4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x421da4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x421da8: 0x0  nop
    ctx->pc = 0x421da8u;
    // NOP
    // 0x421dac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x421dacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x421db0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x421db0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x421db4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x421db4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x421db8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x421db8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x421dbc: 0xa6020b98  sh          $v0, 0xB98($s0)
    ctx->pc = 0x421dbcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2968), (uint16_t)GPR_U32(ctx, 2));
    // 0x421dc0: 0x92230003  lbu         $v1, 0x3($s1)
    ctx->pc = 0x421dc0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x421dc4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x421dc4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x421dc8: 0x0  nop
    ctx->pc = 0x421dc8u;
    // NOP
    // 0x421dcc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x421dccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x421dd0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x421dd0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x421dd4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x421dd4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x421dd8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x421dd8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x421ddc: 0xa6020bae  sh          $v0, 0xBAE($s0)
    ctx->pc = 0x421ddcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2990), (uint16_t)GPR_U32(ctx, 2));
    // 0x421de0: 0x92230004  lbu         $v1, 0x4($s1)
    ctx->pc = 0x421de0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x421de4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x421de4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x421de8: 0x0  nop
    ctx->pc = 0x421de8u;
    // NOP
    // 0x421dec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x421decu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x421df0: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x421df0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x421df4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x421df4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x421df8: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x421df8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x421dfc: 0xa6020b9e  sh          $v0, 0xB9E($s0)
    ctx->pc = 0x421dfcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2974), (uint16_t)GPR_U32(ctx, 2));
    // 0x421e00: 0x92230005  lbu         $v1, 0x5($s1)
    ctx->pc = 0x421e00u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x421e04: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x421e04u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x421e08: 0x0  nop
    ctx->pc = 0x421e08u;
    // NOP
    // 0x421e0c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x421e0cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x421e10: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x421e10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x421e14: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x421e14u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x421e18: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x421e18u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x421e1c: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x421E1Cu;
    {
        const bool branch_taken_0x421e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x421E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421E1Cu;
        // 0x421e20: 0xa6020ba4  sh          $v0, 0xBA4($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2980), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421e1c) {
            ctx->pc = 0x421F7Cu;
            goto label_421f7c;
        }
    }
    ctx->pc = 0x421E24u;
label_421e24:
    // 0x421e24: 0xa6170b9c  sh          $s7, 0xB9C($s0)
    ctx->pc = 0x421e24u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2972), (uint16_t)GPR_U32(ctx, 23));
    // 0x421e28: 0xa6020b9a  sh          $v0, 0xB9A($s0)
    ctx->pc = 0x421e28u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2970), (uint16_t)GPR_U32(ctx, 2));
    // 0x421e2c: 0x2406fffe  addiu       $a2, $zero, -0x2
    ctx->pc = 0x421e2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x421e30: 0xa6170b9e  sh          $s7, 0xB9E($s0)
    ctx->pc = 0x421e30u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2974), (uint16_t)GPR_U32(ctx, 23));
    // 0x421e34: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x421e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421e38: 0xaed00000  sw          $s0, 0x0($s6)
    ctx->pc = 0x421e38u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 16));
    // 0x421e3c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x421e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x421e40: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x421e40u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x421e44: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x421e44u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x421e48: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x421e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x421e4c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x421e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x421e50: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x421e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x421e54: 0xc10d3f6  jal         func_434FD8
    ctx->pc = 0x421E54u;
    SET_GPR_U32(ctx, 31, 0x421E5Cu);
    ctx->pc = 0x421E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421E54u;
    // 0x421e58: 0xac620014  sw          $v0, 0x14($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x434FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x434FD8u, 0x421E54u, 0x421E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421E5Cu;
label_421e5c:
    // 0x421e5c: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
    ctx->pc = 0x421E5Cu;
    {
        const bool branch_taken_0x421e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x421E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421E5Cu;
        // 0x421e60: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421e5c) {
            ctx->pc = 0x421D04u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_421d04;
        }
    }
    ctx->pc = 0x421E64u;
label_421e64:
    // 0x421e64: 0x16420041  bne         $s2, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x421E64u;
    {
        const bool branch_taken_0x421e64 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x421e64) {
            ctx->pc = 0x421F6Cu;
            goto label_421f6c;
        }
    }
    ctx->pc = 0x421E6Cu;
    // 0x421e6c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x421E6Cu;
    SET_GPR_U32(ctx, 31, 0x421E74u);
    ctx->pc = 0x421E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421E6Cu;
    // 0x421e70: 0x24130028  addiu       $s3, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x421E6Cu, 0x421E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421E74u;
label_421e74:
    // 0x421e74: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x421e74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x421e78: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x421e78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x421e7c: 0x246398e8  addiu       $v1, $v1, -0x6718
    ctx->pc = 0x421e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940904));
    // 0x421e80: 0x2471000c  addiu       $s1, $v1, 0xC
    ctx->pc = 0x421e80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x421e84: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x421e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x421e88: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x421e88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x421e8c: 0x10600037  beqz        $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x421E8Cu;
    {
        const bool branch_taken_0x421e8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x421e8c) {
            ctx->pc = 0x421F6Cu;
            goto label_421f6c;
        }
    }
    ctx->pc = 0x421E94u;
    // 0x421e94: 0xc1059ca  jal         func_416728
    ctx->pc = 0x421E94u;
    SET_GPR_U32(ctx, 31, 0x421E9Cu);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x421E94u, 0x421E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421E9Cu;
label_421e9c:
    // 0x421e9c: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x421e9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x421ea0: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x421ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x421ea4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x421ea4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x421ea8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x421ea8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x421eac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x421eacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x421eb0: 0x0  nop
    ctx->pc = 0x421eb0u;
    // NOP
    // 0x421eb4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x421eb4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x421eb8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x421eb8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x421ebc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x421ebcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x421ec0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x421ec0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x421ec4: 0xa6020b9c  sh          $v0, 0xB9C($s0)
    ctx->pc = 0x421ec4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2972), (uint16_t)GPR_U32(ctx, 2));
    // 0x421ec8: 0x90830001  lbu         $v1, 0x1($a0)
    ctx->pc = 0x421ec8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x421ecc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x421eccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x421ed0: 0x0  nop
    ctx->pc = 0x421ed0u;
    // NOP
    // 0x421ed4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x421ed4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x421ed8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x421ed8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x421edc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x421edcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x421ee0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x421ee0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x421ee4: 0xa6020b98  sh          $v0, 0xB98($s0)
    ctx->pc = 0x421ee4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2968), (uint16_t)GPR_U32(ctx, 2));
    // 0x421ee8: 0x90830002  lbu         $v1, 0x2($a0)
    ctx->pc = 0x421ee8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x421eec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x421eecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x421ef0: 0x0  nop
    ctx->pc = 0x421ef0u;
    // NOP
    // 0x421ef4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x421ef4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x421ef8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x421ef8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x421efc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x421efcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x421f00: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x421f00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x421f04: 0xa6020ba0  sh          $v0, 0xBA0($s0)
    ctx->pc = 0x421f04u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2976), (uint16_t)GPR_U32(ctx, 2));
    // 0x421f08: 0x90830003  lbu         $v1, 0x3($a0)
    ctx->pc = 0x421f08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x421f0c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x421f0cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x421f10: 0x0  nop
    ctx->pc = 0x421f10u;
    // NOP
    // 0x421f14: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x421f14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x421f18: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x421f18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x421f1c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x421f1cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x421f20: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x421f20u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x421f24: 0xa6020b9a  sh          $v0, 0xB9A($s0)
    ctx->pc = 0x421f24u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2970), (uint16_t)GPR_U32(ctx, 2));
    // 0x421f28: 0x90830004  lbu         $v1, 0x4($a0)
    ctx->pc = 0x421f28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x421f2c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x421f2cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x421f30: 0x0  nop
    ctx->pc = 0x421f30u;
    // NOP
    // 0x421f34: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x421f34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x421f38: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x421f38u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x421f3c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x421f3cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x421f40: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x421f40u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x421f44: 0xa6020b9e  sh          $v0, 0xB9E($s0)
    ctx->pc = 0x421f44u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2974), (uint16_t)GPR_U32(ctx, 2));
    // 0x421f48: 0x90830005  lbu         $v1, 0x5($a0)
    ctx->pc = 0x421f48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x421f4c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x421f4cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x421f50: 0x0  nop
    ctx->pc = 0x421f50u;
    // NOP
    // 0x421f54: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x421f54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x421f58: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x421f58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x421f5c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x421f5cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x421f60: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x421f60u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x421f64: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x421F64u;
    {
        const bool branch_taken_0x421f64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x421F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421F64u;
        // 0x421f68: 0xa6020bb4  sh          $v0, 0xBB4($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 2996), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421f64) {
            ctx->pc = 0x421F7Cu;
            goto label_421f7c;
        }
    }
    ctx->pc = 0x421F6Cu;
label_421f6c:
    // 0x421f6c: 0x52400004  beql        $s2, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x421F6Cu;
    {
        const bool branch_taken_0x421f6c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x421f6c) {
            ctx->pc = 0x421F70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x421F6Cu;
            // 0x421f70: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x421F80u;
            goto label_421f80;
        }
    }
    ctx->pc = 0x421F74u;
    // 0x421f74: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x421F74u;
    SET_GPR_U32(ctx, 31, 0x421F7Cu);
    ctx->pc = 0x421F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421F74u;
    // 0x421f78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x421F74u, 0x421F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421F7Cu;
label_421f7c:
    // 0x421f7c: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x421f7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_421f80:
    // 0x421f80: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x421f80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x421f84: 0x1440ff4c  bnez        $v0, . + 4 + (-0xB4 << 2)
    ctx->pc = 0x421F84u;
    {
        const bool branch_taken_0x421f84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x421F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421F84u;
        // 0x421f88: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421f84) {
            ctx->pc = 0x421CB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_421cb8;
        }
    }
    ctx->pc = 0x421F8Cu;
    // 0x421f8c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x421f8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x421f90: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x421f90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x421f94: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x421f94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x421f98: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x421f98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x421f9c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x421f9cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x421fa0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x421fa0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x421fa4: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x421fa4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x421fa8: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x421fa8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x421fac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x421facu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x421fb0: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x421fb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x421fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x421FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x421FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421FB4u;
        // 0x421fb8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x421FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x421FBCu;
    // 0x421fbc: 0x0  nop
    ctx->pc = 0x421fbcu;
    // NOP
}
