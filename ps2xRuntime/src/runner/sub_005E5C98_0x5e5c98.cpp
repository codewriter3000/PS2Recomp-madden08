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

// Function: sub_005E5C98
// Address: 0x5e5c98 - 0x5e6120
void sub_005E5C98_0x5e5c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E5C98_0x5e5c98");
#endif

    switch (ctx->pc) {
        case 0x5e5cd4u: goto label_5e5cd4;
        case 0x5e5ce4u: goto label_5e5ce4;
        case 0x5e5d00u: goto label_5e5d00;
        case 0x5e5d08u: goto label_5e5d08;
        case 0x5e5d10u: goto label_5e5d10;
        case 0x5e5d3cu: goto label_5e5d3c;
        case 0x5e5dbcu: goto label_5e5dbc;
        case 0x5e5dd4u: goto label_5e5dd4;
        case 0x5e5df8u: goto label_5e5df8;
        case 0x5e5e0cu: goto label_5e5e0c;
        case 0x5e5e44u: goto label_5e5e44;
        case 0x5e5e6cu: goto label_5e5e6c;
        case 0x5e5e88u: goto label_5e5e88;
        case 0x5e5ebcu: goto label_5e5ebc;
        case 0x5e5ed8u: goto label_5e5ed8;
        case 0x5e5efcu: goto label_5e5efc;
        case 0x5e5f34u: goto label_5e5f34;
        case 0x5e5f78u: goto label_5e5f78;
        case 0x5e5fa8u: goto label_5e5fa8;
        case 0x5e5fc4u: goto label_5e5fc4;
        case 0x5e5ff0u: goto label_5e5ff0;
        case 0x5e6008u: goto label_5e6008;
        case 0x5e6024u: goto label_5e6024;
        case 0x5e6048u: goto label_5e6048;
        case 0x5e6068u: goto label_5e6068;
        case 0x5e6070u: goto label_5e6070;
        case 0x5e6094u: goto label_5e6094;
        case 0x5e60b8u: goto label_5e60b8;
        case 0x5e60d4u: goto label_5e60d4;
        case 0x5e60e8u: goto label_5e60e8;
        default: break;
    }

    ctx->pc = 0x5e5c98u;

    // 0x5e5c98: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5e5c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5e5c9c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5e5c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5e5ca0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5e5ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5e5ca4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5e5ca4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5ca8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5e5ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5e5cac: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5e5cacu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5cb0: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x5e5cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x5e5cb4: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x5e5cb4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x5e5cb8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5e5cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5e5cbc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5e5cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5e5cc0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5e5cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5e5cc4: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5e5cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5e5cc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5e5cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5e5ccc: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x5E5CCCu;
    SET_GPR_U32(ctx, 31, 0x5E5CD4u);
    ctx->pc = 0x5E5CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5CCCu;
    // 0x5e5cd0: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x5E5CCCu, 0x5E5CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5CD4u;
label_5e5cd4:
    // 0x5e5cd4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5e5cd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5e5cd8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5e5cd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5e5cdc: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x5E5CDCu;
    SET_GPR_U32(ctx, 31, 0x5E5CE4u);
    ctx->pc = 0x5E5CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5CDCu;
    // 0x5e5ce0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x5E5CDCu, 0x5E5CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5CE4u;
label_5e5ce4:
    // 0x5e5ce4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x5e5ce4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5ce8: 0x92830018  lbu         $v1, 0x18($s4)
    ctx->pc = 0x5e5ce8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x5e5cec: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5e5cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5e5cf0: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x5E5CF0u;
    {
        const bool branch_taken_0x5e5cf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5e5cf0) {
            ctx->pc = 0x5E5CF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E5CF0u;
            // 0x5e5cf4: 0xc6950008  lwc1        $f21, 0x8($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E5CF8u;
            goto label_5e5cf8;
        }
    }
    ctx->pc = 0x5E5CF8u;
label_5e5cf8:
    // 0x5e5cf8: 0xc17817a  jal         func_5E05E8
    ctx->pc = 0x5E5CF8u;
    SET_GPR_U32(ctx, 31, 0x5E5D00u);
    ctx->pc = 0x5E05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05E8u, 0x5E5CF8u, 0x5E5D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5D00u;
label_5e5d00:
    // 0x5e5d00: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x5E5D00u;
    SET_GPR_U32(ctx, 31, 0x5E5D08u);
    ctx->pc = 0x5E5D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5D00u;
    // 0x5e5d04: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x5E5D00u, 0x5E5D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5D08u;
label_5e5d08:
    // 0x5e5d08: 0xc1781b0  jal         func_5E06C0
    ctx->pc = 0x5E5D08u;
    SET_GPR_U32(ctx, 31, 0x5E5D10u);
    ctx->pc = 0x5E5D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5D08u;
    // 0x5e5d0c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x5E5D08u, 0x5E5D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5D10u;
label_5e5d10:
    // 0x5e5d10: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5e5d10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5e5d14: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5e5d14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5e5d18: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5e5d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5e5d1c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5e5d1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5e5d20: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5e5d20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5e5d24: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5e5d24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e5d28: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x5e5d28u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x5e5d2c: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e5d2cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5e5d30: 0x44160000  mfc1        $s6, $f0
    ctx->pc = 0x5e5d30u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 22, bits); }
    // 0x5e5d34: 0xc1781b0  jal         func_5E06C0
    ctx->pc = 0x5E5D34u;
    SET_GPR_U32(ctx, 31, 0x5E5D3Cu);
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x5E5D34u, 0x5E5D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5D3Cu;
label_5e5d3c:
    // 0x5e5d3c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5e5d3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5e5d40: 0x2664ffff  addiu       $a0, $s3, -0x1
    ctx->pc = 0x5e5d40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x5e5d44: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5e5d44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5e5d48: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5e5d48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5e5d4c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5e5d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5e5d50: 0x2c840002  sltiu       $a0, $a0, 0x2
    ctx->pc = 0x5e5d50u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5e5d54: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5e5d54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5e5d58: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5e5d58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e5d5c: 0x4600a801  sub.s       $f0, $f21, $f0
    ctx->pc = 0x5e5d5cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x5e5d60: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e5d60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5e5d64: 0x44150800  mfc1        $s5, $f1
    ctx->pc = 0x5e5d64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 21, bits); }
    // 0x5e5d68: 0x108000ca  beqz        $a0, . + 4 + (0xCA << 2)
    ctx->pc = 0x5E5D68u;
    {
        const bool branch_taken_0x5e5d68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5D68u;
        // 0x5e5d6c: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5d68) {
            ctx->pc = 0x5E6094u;
            goto label_5e6094;
        }
    }
    ctx->pc = 0x5E5D70u;
    // 0x5e5d70: 0x12320028  beq         $s1, $s2, . + 4 + (0x28 << 2)
    ctx->pc = 0x5E5D70u;
    {
        const bool branch_taken_0x5e5d70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        ctx->pc = 0x5E5D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5D70u;
        // 0x5e5d74: 0x2e220003  sltiu       $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5d70) {
            ctx->pc = 0x5E5E14u;
            goto label_5e5e14;
        }
    }
    ctx->pc = 0x5E5D78u;
    // 0x5e5d78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E5D78u;
    {
        const bool branch_taken_0x5e5d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5D78u;
        // 0x5e5d7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5d78) {
            ctx->pc = 0x5E5D90u;
            goto label_5e5d90;
        }
    }
    ctx->pc = 0x5E5D80u;
    // 0x5e5d80: 0x1222000a  beq         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5E5D80u;
    {
        const bool branch_taken_0x5e5d80 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E5D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5D80u;
        // 0x5e5d84: 0x3c056c31  lui         $a1, 0x6C31 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27697 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5d80) {
            ctx->pc = 0x5E5DACu;
            goto label_5e5dac;
        }
    }
    ctx->pc = 0x5E5D88u;
    // 0x5e5d88: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x5E5D88u;
    {
        const bool branch_taken_0x5e5d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5D88u;
        // 0x5e5d8c: 0x92830018  lbu         $v1, 0x18($s4) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5d88) {
            ctx->pc = 0x5E5F00u;
            goto label_5e5f00;
        }
    }
    ctx->pc = 0x5E5D90u;
label_5e5d90:
    // 0x5e5d90: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5e5d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e5d94: 0x12220026  beq         $s1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x5E5D94u;
    {
        const bool branch_taken_0x5e5d94 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E5D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5D94u;
        // 0x5e5d98: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5d94) {
            ctx->pc = 0x5E5E30u;
            goto label_5e5e30;
        }
    }
    ctx->pc = 0x5E5D9Cu;
    // 0x5e5d9c: 0x12220043  beq         $s1, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x5E5D9Cu;
    {
        const bool branch_taken_0x5e5d9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E5DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5D9Cu;
        // 0x5e5da0: 0x3c056434  lui         $a1, 0x6434 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25652 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5d9c) {
            ctx->pc = 0x5E5EACu;
            goto label_5e5eac;
        }
    }
    ctx->pc = 0x5E5DA4u;
    // 0x5e5da4: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x5E5DA4u;
    {
        const bool branch_taken_0x5e5da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5DA4u;
        // 0x5e5da8: 0x92830018  lbu         $v1, 0x18($s4) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5da4) {
            ctx->pc = 0x5E5F00u;
            goto label_5e5f00;
        }
    }
    ctx->pc = 0x5E5DACu;
label_5e5dac:
    // 0x5e5dac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e5dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5db0: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e5db0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e5db4: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E5DB4u;
    SET_GPR_U32(ctx, 31, 0x5E5DBCu);
    ctx->pc = 0x5E5DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5DB4u;
    // 0x5e5db8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E5DB4u, 0x5E5DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5DBCu;
label_5e5dbc:
    // 0x5e5dbc: 0x16710007  bne         $s3, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E5DBCu;
    {
        const bool branch_taken_0x5e5dbc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 17));
        ctx->pc = 0x5E5DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5DBCu;
        // 0x5e5dc0: 0x3c057031  lui         $a1, 0x7031 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28721 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5dbc) {
            ctx->pc = 0x5E5DDCu;
            goto label_5e5ddc;
        }
    }
    ctx->pc = 0x5E5DC4u;
    // 0x5e5dc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e5dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5dc8: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e5dc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e5dcc: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E5DCCu;
    SET_GPR_U32(ctx, 31, 0x5E5DD4u);
    ctx->pc = 0x5E5DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5DCCu;
    // 0x5e5dd0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E5DCCu, 0x5E5DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5DD4u;
label_5e5dd4:
    // 0x5e5dd4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5E5DD4u;
    {
        const bool branch_taken_0x5e5dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5DD4u;
        // 0x5e5dd8: 0x3c057931  lui         $a1, 0x7931 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31025 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5dd4) {
            ctx->pc = 0x5E5DFCu;
            goto label_5e5dfc;
        }
    }
    ctx->pc = 0x5E5DDCu;
label_5e5ddc:
    // 0x5e5ddc: 0x16720007  bne         $s3, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E5DDCu;
    {
        const bool branch_taken_0x5e5ddc = (GPR_U64(ctx, 19) != GPR_U64(ctx, 18));
        ctx->pc = 0x5E5DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5DDCu;
        // 0x5e5de0: 0x3c057931  lui         $a1, 0x7931 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31025 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5ddc) {
            ctx->pc = 0x5E5DFCu;
            goto label_5e5dfc;
        }
    }
    ctx->pc = 0x5E5DE4u;
    // 0x5e5de4: 0x3c057231  lui         $a1, 0x7231
    ctx->pc = 0x5e5de4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29233 << 16));
    // 0x5e5de8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e5de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5dec: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e5decu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e5df0: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E5DF0u;
    SET_GPR_U32(ctx, 31, 0x5E5DF8u);
    ctx->pc = 0x5E5DF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5DF0u;
    // 0x5e5df4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E5DF0u, 0x5E5DF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5DF8u;
label_5e5df8:
    // 0x5e5df8: 0x3c057931  lui         $a1, 0x7931
    ctx->pc = 0x5e5df8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31025 << 16));
label_5e5dfc:
    // 0x5e5dfc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x5e5dfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5e00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e5e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5e04: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E5E04u;
    SET_GPR_U32(ctx, 31, 0x5E5E0Cu);
    ctx->pc = 0x5E5E08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5E04u;
    // 0x5e5e08: 0x34a57374  ori         $a1, $a1, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E5E04u, 0x5E5E0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5E0Cu;
label_5e5e0c:
    // 0x5e5e0c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x5E5E0Cu;
    {
        const bool branch_taken_0x5e5e0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5E0Cu;
        // 0x5e5e10: 0x92830018  lbu         $v1, 0x18($s4) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5e0c) {
            ctx->pc = 0x5E5F00u;
            goto label_5e5f00;
        }
    }
    ctx->pc = 0x5E5E14u;
label_5e5e14:
    // 0x5e5e14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5e5e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e5e18: 0x1262002b  beq         $s3, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x5E5E18u;
    {
        const bool branch_taken_0x5e5e18 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E5E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5E18u;
        // 0x5e5e1c: 0x3c057032  lui         $a1, 0x7032 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28722 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5e18) {
            ctx->pc = 0x5E5EC8u;
            goto label_5e5ec8;
        }
    }
    ctx->pc = 0x5E5E20u;
    // 0x5e5e20: 0x56710037  bnel        $s3, $s1, . + 4 + (0x37 << 2)
    ctx->pc = 0x5E5E20u;
    {
        const bool branch_taken_0x5e5e20 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 17));
        if (branch_taken_0x5e5e20) {
            ctx->pc = 0x5E5E24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E5E20u;
            // 0x5e5e24: 0x92830018  lbu         $v1, 0x18($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E5F00u;
            goto label_5e5f00;
        }
    }
    ctx->pc = 0x5E5E28u;
    // 0x5e5e28: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x5E5E28u;
    {
        const bool branch_taken_0x5e5e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5E28u;
        // 0x5e5e2c: 0x3c057232  lui         $a1, 0x7232 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29234 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5e28) {
            ctx->pc = 0x5E5EC8u;
            goto label_5e5ec8;
        }
    }
    ctx->pc = 0x5E5E30u;
label_5e5e30:
    // 0x5e5e30: 0x3c056433  lui         $a1, 0x6433
    ctx->pc = 0x5e5e30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25651 << 16));
    // 0x5e5e34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e5e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5e38: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e5e38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e5e3c: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E5E3Cu;
    SET_GPR_U32(ctx, 31, 0x5E5E44u);
    ctx->pc = 0x5E5E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5E3Cu;
    // 0x5e5e40: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E5E3Cu, 0x5E5E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5E44u;
label_5e5e44:
    // 0x5e5e44: 0x2ac2000a  slti        $v0, $s6, 0xA
    ctx->pc = 0x5e5e44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x5e5e48: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5E5E48u;
    {
        const bool branch_taken_0x5e5e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5E48u;
        // 0x5e5e4c: 0x2ac20004  slti        $v0, $s6, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5e48) {
            ctx->pc = 0x5E5E74u;
            goto label_5e5e74;
        }
    }
    ctx->pc = 0x5E5E50u;
    // 0x5e5e50: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5E5E50u;
    {
        const bool branch_taken_0x5e5e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5E50u;
        // 0x5e5e54: 0x3c057934  lui         $a1, 0x7934 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31028 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5e50) {
            ctx->pc = 0x5E5E5Cu;
            goto label_5e5e5c;
        }
    }
    ctx->pc = 0x5E5E58u;
    // 0x5e5e58: 0x3c057933  lui         $a1, 0x7933
    ctx->pc = 0x5e5e58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31027 << 16));
label_5e5e5c:
    // 0x5e5e5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e5e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5e60: 0x34a53374  ori         $a1, $a1, 0x3374
    ctx->pc = 0x5e5e60u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)13172);
    // 0x5e5e64: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E5E64u;
    SET_GPR_U32(ctx, 31, 0x5E5E6Cu);
    ctx->pc = 0x5E5E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5E64u;
    // 0x5e5e68: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E5E64u, 0x5E5E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5E6Cu;
label_5e5e6c:
    // 0x5e5e6c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5E5E6Cu;
    {
        const bool branch_taken_0x5e5e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5E6Cu;
        // 0x5e5e70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5e6c) {
            ctx->pc = 0x5E5E8Cu;
            goto label_5e5e8c;
        }
    }
    ctx->pc = 0x5E5E74u;
label_5e5e74:
    // 0x5e5e74: 0x3c057931  lui         $a1, 0x7931
    ctx->pc = 0x5e5e74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31025 << 16));
    // 0x5e5e78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e5e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5e7c: 0x34a53374  ori         $a1, $a1, 0x3374
    ctx->pc = 0x5e5e7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)13172);
    // 0x5e5e80: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E5E80u;
    SET_GPR_U32(ctx, 31, 0x5E5E88u);
    ctx->pc = 0x5E5E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5E80u;
    // 0x5e5e84: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E5E80u, 0x5E5E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5E88u;
label_5e5e88:
    // 0x5e5e88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5e5e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5e5e8c:
    // 0x5e5e8c: 0x16620003  bne         $s3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E5E8Cu;
    {
        const bool branch_taken_0x5e5e8c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x5E5E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5E8Cu;
        // 0x5e5e90: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5e8c) {
            ctx->pc = 0x5E5E9Cu;
            goto label_5e5e9c;
        }
    }
    ctx->pc = 0x5E5E94u;
    // 0x5e5e94: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5E5E94u;
    {
        const bool branch_taken_0x5e5e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5E94u;
        // 0x5e5e98: 0x3c057033  lui         $a1, 0x7033 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28723 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5e94) {
            ctx->pc = 0x5E5EC8u;
            goto label_5e5ec8;
        }
    }
    ctx->pc = 0x5E5E9Cu;
label_5e5e9c:
    // 0x5e5e9c: 0x56620018  bnel        $s3, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5E5E9Cu;
    {
        const bool branch_taken_0x5e5e9c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x5e5e9c) {
            ctx->pc = 0x5E5EA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E5E9Cu;
            // 0x5e5ea0: 0x92830018  lbu         $v1, 0x18($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E5F00u;
            goto label_5e5f00;
        }
    }
    ctx->pc = 0x5E5EA4u;
    // 0x5e5ea4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5E5EA4u;
    {
        const bool branch_taken_0x5e5ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5EA4u;
        // 0x5e5ea8: 0x3c057233  lui         $a1, 0x7233 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29235 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5ea4) {
            ctx->pc = 0x5E5EC8u;
            goto label_5e5ec8;
        }
    }
    ctx->pc = 0x5E5EACu;
label_5e5eac:
    // 0x5e5eac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e5eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5eb0: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e5eb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e5eb4: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E5EB4u;
    SET_GPR_U32(ctx, 31, 0x5E5EBCu);
    ctx->pc = 0x5E5EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5EB4u;
    // 0x5e5eb8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E5EB4u, 0x5E5EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5EBCu;
label_5e5ebc:
    // 0x5e5ebc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5e5ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e5ec0: 0x16620007  bne         $s3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E5EC0u;
    {
        const bool branch_taken_0x5e5ec0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x5E5EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5EC0u;
        // 0x5e5ec4: 0x3c057034  lui         $a1, 0x7034 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28724 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5ec0) {
            ctx->pc = 0x5E5EE0u;
            goto label_5e5ee0;
        }
    }
    ctx->pc = 0x5E5EC8u;
label_5e5ec8:
    // 0x5e5ec8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e5ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5ecc: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e5eccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e5ed0: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E5ED0u;
    SET_GPR_U32(ctx, 31, 0x5E5ED8u);
    ctx->pc = 0x5E5ED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5ED0u;
    // 0x5e5ed4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E5ED0u, 0x5E5ED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5ED8u;
label_5e5ed8:
    // 0x5e5ed8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5E5ED8u;
    {
        const bool branch_taken_0x5e5ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5ED8u;
        // 0x5e5edc: 0x92830018  lbu         $v1, 0x18($s4) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5ed8) {
            ctx->pc = 0x5E5F00u;
            goto label_5e5f00;
        }
    }
    ctx->pc = 0x5E5EE0u;
label_5e5ee0:
    // 0x5e5ee0: 0x56720007  bnel        $s3, $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E5EE0u;
    {
        const bool branch_taken_0x5e5ee0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 18));
        if (branch_taken_0x5e5ee0) {
            ctx->pc = 0x5E5EE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E5EE0u;
            // 0x5e5ee4: 0x92830018  lbu         $v1, 0x18($s4) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E5F00u;
            goto label_5e5f00;
        }
    }
    ctx->pc = 0x5E5EE8u;
    // 0x5e5ee8: 0x3c057234  lui         $a1, 0x7234
    ctx->pc = 0x5e5ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29236 << 16));
    // 0x5e5eec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e5eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5ef0: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e5ef0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e5ef4: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E5EF4u;
    SET_GPR_U32(ctx, 31, 0x5E5EFCu);
    ctx->pc = 0x5E5EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5EF4u;
    // 0x5e5ef8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E5EF4u, 0x5E5EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5EFCu;
label_5e5efc:
    // 0x5e5efc: 0x92830018  lbu         $v1, 0x18($s4)
    ctx->pc = 0x5e5efcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 24)));
label_5e5f00:
    // 0x5e5f00: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5e5f00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e5f04: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E5F04u;
    {
        const bool branch_taken_0x5e5f04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x5E5F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5F04u;
        // 0x5e5f08: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5f04) {
            ctx->pc = 0x5E5F14u;
            goto label_5e5f14;
        }
    }
    ctx->pc = 0x5E5F0Cu;
    // 0x5e5f0c: 0x14620046  bne         $v1, $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x5E5F0Cu;
    {
        const bool branch_taken_0x5e5f0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5e5f0c) {
            ctx->pc = 0x5E6028u;
            goto label_5e6028;
        }
    }
    ctx->pc = 0x5E5F14u;
label_5e5f14:
    // 0x5e5f14: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x5e5f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x5e5f18: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x5e5f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x5e5f1c: 0x10440041  beq         $v0, $a0, . + 4 + (0x41 << 2)
    ctx->pc = 0x5E5F1Cu;
    {
        const bool branch_taken_0x5e5f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x5E5F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5F1Cu;
        // 0x5e5f20: 0x30620080  andi        $v0, $v1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5f1c) {
            ctx->pc = 0x5E6024u;
            goto label_5e6024;
        }
    }
    ctx->pc = 0x5E5F24u;
    // 0x5e5f24: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x5E5F24u;
    {
        const bool branch_taken_0x5e5f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E5F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5F24u;
        // 0x5e5f28: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5f24) {
            ctx->pc = 0x5E6028u;
            goto label_5e6028;
        }
    }
    ctx->pc = 0x5E5F2Cu;
    // 0x5e5f2c: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x5E5F2Cu;
    SET_GPR_U32(ctx, 31, 0x5E5F34u);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5E5F2Cu, 0x5E5F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5F34u;
label_5e5f34:
    // 0x5e5f34: 0x1440003c  bnez        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x5E5F34u;
    {
        const bool branch_taken_0x5e5f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E5F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5F34u;
        // 0x5e5f38: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5f34) {
            ctx->pc = 0x5E6028u;
            goto label_5e6028;
        }
    }
    ctx->pc = 0x5E5F3Cu;
    // 0x5e5f3c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5e5f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5e5f40: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5E5F40u;
    {
        const bool branch_taken_0x5e5f40 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E5F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5F40u;
        // 0x5e5f44: 0x2e220004  sltiu       $v0, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5f40) {
            ctx->pc = 0x5E5F64u;
            goto label_5e5f64;
        }
    }
    ctx->pc = 0x5E5F48u;
    // 0x5e5f48: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5E5F48u;
    {
        const bool branch_taken_0x5e5f48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E5F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5F48u;
        // 0x5e5f4c: 0x2622ffff  addiu       $v0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5f48) {
            ctx->pc = 0x5E5FC8u;
            goto label_5e5fc8;
        }
    }
    ctx->pc = 0x5E5F50u;
    // 0x5e5f50: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5e5f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5e5f54: 0x12220016  beq         $s1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5E5F54u;
    {
        const bool branch_taken_0x5e5f54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E5F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5F54u;
        // 0x5e5f58: 0x2622ffff  addiu       $v0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5f54) {
            ctx->pc = 0x5E5FB0u;
            goto label_5e5fb0;
        }
    }
    ctx->pc = 0x5E5F5Cu;
    // 0x5e5f5c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x5E5F5Cu;
    {
        const bool branch_taken_0x5e5f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5F5Cu;
        // 0x5e5f60: 0x2c420005  sltiu       $v0, $v0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5f5c) {
            ctx->pc = 0x5E5FCCu;
            goto label_5e5fcc;
        }
    }
    ctx->pc = 0x5E5F64u;
label_5e5f64:
    // 0x5e5f64: 0x3c056333  lui         $a1, 0x6333
    ctx->pc = 0x5e5f64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25395 << 16));
    // 0x5e5f68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e5f68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5f6c: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e5f6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e5f70: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E5F70u;
    SET_GPR_U32(ctx, 31, 0x5E5F78u);
    ctx->pc = 0x5E5F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5F70u;
    // 0x5e5f74: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E5F70u, 0x5E5F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5F78u;
label_5e5f78:
    // 0x5e5f78: 0x2ac2000a  slti        $v0, $s6, 0xA
    ctx->pc = 0x5e5f78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x5e5f7c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E5F7Cu;
    {
        const bool branch_taken_0x5e5f7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5F7Cu;
        // 0x5e5f80: 0x2ac20004  slti        $v0, $s6, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5f7c) {
            ctx->pc = 0x5E5F94u;
            goto label_5e5f94;
        }
    }
    ctx->pc = 0x5E5F84u;
    // 0x5e5f84: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E5F84u;
    {
        const bool branch_taken_0x5e5f84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E5F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5F84u;
        // 0x5e5f88: 0x3c056333  lui         $a1, 0x6333 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25395 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5f84) {
            ctx->pc = 0x5E5F98u;
            goto label_5e5f98;
        }
    }
    ctx->pc = 0x5E5F8Cu;
    // 0x5e5f8c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E5F8Cu;
    {
        const bool branch_taken_0x5e5f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5F8Cu;
        // 0x5e5f90: 0x3c056334  lui         $a1, 0x6334 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25396 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5f8c) {
            ctx->pc = 0x5E5F98u;
            goto label_5e5f98;
        }
    }
    ctx->pc = 0x5E5F94u;
label_5e5f94:
    // 0x5e5f94: 0x3c056331  lui         $a1, 0x6331
    ctx->pc = 0x5e5f94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25393 << 16));
label_5e5f98:
    // 0x5e5f98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e5f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5f9c: 0x34a53374  ori         $a1, $a1, 0x3374
    ctx->pc = 0x5e5f9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)13172);
    // 0x5e5fa0: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E5FA0u;
    SET_GPR_U32(ctx, 31, 0x5E5FA8u);
    ctx->pc = 0x5E5FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5FA0u;
    // 0x5e5fa4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E5FA0u, 0x5E5FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5FA8u;
label_5e5fa8:
    // 0x5e5fa8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5E5FA8u;
    {
        const bool branch_taken_0x5e5fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5FA8u;
        // 0x5e5fac: 0x2622ffff  addiu       $v0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5fa8) {
            ctx->pc = 0x5E5FC8u;
            goto label_5e5fc8;
        }
    }
    ctx->pc = 0x5E5FB0u;
label_5e5fb0:
    // 0x5e5fb0: 0x3c056334  lui         $a1, 0x6334
    ctx->pc = 0x5e5fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25396 << 16));
    // 0x5e5fb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e5fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5fb8: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e5fb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e5fbc: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E5FBCu;
    SET_GPR_U32(ctx, 31, 0x5E5FC4u);
    ctx->pc = 0x5E5FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5FBCu;
    // 0x5e5fc0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E5FBCu, 0x5E5FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5FC4u;
label_5e5fc4:
    // 0x5e5fc4: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x5e5fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_5e5fc8:
    // 0x5e5fc8: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x5e5fc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_5e5fcc:
    // 0x5e5fcc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5E5FCCu;
    {
        const bool branch_taken_0x5e5fcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5FCCu;
        // 0x5e5fd0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5fcc) {
            ctx->pc = 0x5E5FF0u;
            goto label_5e5ff0;
        }
    }
    ctx->pc = 0x5E5FD4u;
    // 0x5e5fd4: 0x92830018  lbu         $v1, 0x18($s4)
    ctx->pc = 0x5e5fd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x5e5fd8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E5FD8u;
    {
        const bool branch_taken_0x5e5fd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E5FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5FD8u;
        // 0x5e5fdc: 0x3c056431  lui         $a1, 0x6431 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25649 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5fd8) {
            ctx->pc = 0x5E5FF0u;
            goto label_5e5ff0;
        }
    }
    ctx->pc = 0x5E5FE0u;
    // 0x5e5fe0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e5fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e5fe4: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e5fe4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e5fe8: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E5FE8u;
    SET_GPR_U32(ctx, 31, 0x5E5FF0u);
    ctx->pc = 0x5E5FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E5FE8u;
    // 0x5e5fec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E5FE8u, 0x5E5FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E5FF0u;
label_5e5ff0:
    // 0x5e5ff0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e5ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e5ff4: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x5e5ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x5e5ff8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E5FF8u;
    {
        const bool branch_taken_0x5e5ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E5FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E5FF8u;
        // 0x5e5ffc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e5ff8) {
            ctx->pc = 0x5E6010u;
            goto label_5e6010;
        }
    }
    ctx->pc = 0x5E6000u;
    // 0x5e6000: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E6000u;
    SET_GPR_U32(ctx, 31, 0x5E6008u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E6000u, 0x5E6008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6008u;
label_5e6008:
    // 0x5e6008: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E6008u;
    {
        const bool branch_taken_0x5e6008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6008u;
        // 0x5e600c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6008) {
            ctx->pc = 0x5E6014u;
            goto label_5e6014;
        }
    }
    ctx->pc = 0x5E6010u;
label_5e6010:
    // 0x5e6010: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e6010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e6014:
    // 0x5e6014: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E6014u;
    {
        const bool branch_taken_0x5e6014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6014u;
        // 0x5e6018: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6014) {
            ctx->pc = 0x5E6024u;
            goto label_5e6024;
        }
    }
    ctx->pc = 0x5E601Cu;
    // 0x5e601c: 0xc1047ca  jal         func_411F28
    ctx->pc = 0x5E601Cu;
    SET_GPR_U32(ctx, 31, 0x5E6024u);
    ctx->pc = 0x5E6020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E601Cu;
    // 0x5e6020: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x411F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x411F28u, 0x5E601Cu, 0x5E6024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6024u;
label_5e6024:
    // 0x5e6024: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5e6024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_5e6028:
    // 0x5e6028: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5E6028u;
    {
        const bool branch_taken_0x5e6028 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5E602Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6028u;
        // 0x5e602c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6028) {
            ctx->pc = 0x5E6068u;
            goto label_5e6068;
        }
    }
    ctx->pc = 0x5E6030u;
    // 0x5e6030: 0x1262000d  beq         $s3, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5E6030u;
    {
        const bool branch_taken_0x5e6030 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E6034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6030u;
        // 0x5e6034: 0x3c056132  lui         $a1, 0x6132 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24882 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6030) {
            ctx->pc = 0x5E6068u;
            goto label_5e6068;
        }
    }
    ctx->pc = 0x5E6038u;
    // 0x5e6038: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e6038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e603c: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e603cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e6040: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E6040u;
    SET_GPR_U32(ctx, 31, 0x5E6048u);
    ctx->pc = 0x5E6044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6040u;
    // 0x5e6044: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E6040u, 0x5E6048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6048u;
label_5e6048:
    // 0x5e6048: 0x8283001a  lb          $v1, 0x1A($s4)
    ctx->pc = 0x5e6048u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 26)));
    // 0x5e604c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5e604cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5e6050: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E6050u;
    {
        const bool branch_taken_0x5e6050 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5E6054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6050u;
        // 0x5e6054: 0x3c056332  lui         $a1, 0x6332 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25394 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6050) {
            ctx->pc = 0x5E6068u;
            goto label_5e6068;
        }
    }
    ctx->pc = 0x5E6058u;
    // 0x5e6058: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e6058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e605c: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e605cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e6060: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E6060u;
    SET_GPR_U32(ctx, 31, 0x5E6068u);
    ctx->pc = 0x5E6064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6060u;
    // 0x5e6064: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E6060u, 0x5E6068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6068u;
label_5e6068:
    // 0x5e6068: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5E6068u;
    SET_GPR_U32(ctx, 31, 0x5E6070u);
    ctx->pc = 0x5E606Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6068u;
    // 0x5e606c: 0x32e400ff  andi        $a0, $s7, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5E6068u, 0x5E6070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6070u;
label_5e6070:
    // 0x5e6070: 0x8c4301e0  lw          $v1, 0x1E0($v0)
    ctx->pc = 0x5e6070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x5e6074: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x5e6074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x5e6078: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E6078u;
    {
        const bool branch_taken_0x5e6078 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5e6078) {
            ctx->pc = 0x5E607Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E6078u;
            // 0x5e607c: 0x8283001a  lb          $v1, 0x1A($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 26)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E6098u;
            goto label_5e6098;
        }
    }
    ctx->pc = 0x5E6080u;
    // 0x5e6080: 0x3c057a62  lui         $a1, 0x7A62
    ctx->pc = 0x5e6080u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31330 << 16));
    // 0x5e6084: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x5e6084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6088: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x5e6088u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x5e608c: 0xc178896  jal         func_5E2258
    ctx->pc = 0x5E608Cu;
    SET_GPR_U32(ctx, 31, 0x5E6094u);
    ctx->pc = 0x5E6090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E608Cu;
    // 0x5e6090: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E2258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E2258u, 0x5E608Cu, 0x5E6094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6094u;
label_5e6094:
    // 0x5e6094: 0x8283001a  lb          $v1, 0x1A($s4)
    ctx->pc = 0x5e6094u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 20), 26)));
label_5e6098:
    // 0x5e6098: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x5e6098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5e609c: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5E609Cu;
    {
        const bool branch_taken_0x5e609c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5E60A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E609Cu;
        // 0x5e60a0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e609c) {
            ctx->pc = 0x5E60ECu;
            goto label_5e60ec;
        }
    }
    ctx->pc = 0x5E60A4u;
    // 0x5e60a4: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x5e60a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x5e60a8: 0x14c0000c  bnez        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x5E60A8u;
    {
        const bool branch_taken_0x5e60a8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E60ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E60A8u;
        // 0x5e60ac: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e60a8) {
            ctx->pc = 0x5E60DCu;
            goto label_5e60dc;
        }
    }
    ctx->pc = 0x5E60B0u;
    // 0x5e60b0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E60B0u;
    SET_GPR_U32(ctx, 31, 0x5E60B8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E60B0u, 0x5E60B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E60B8u;
label_5e60b8:
    // 0x5e60b8: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x5e60b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x5e60bc: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x5e60bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5e60c0: 0x3042ff00  andi        $v0, $v0, 0xFF00
    ctx->pc = 0x5e60c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
    // 0x5e60c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e60c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e60c8: 0x34460001  ori         $a2, $v0, 0x1
    ctx->pc = 0x5e60c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x5e60cc: 0xc177d90  jal         func_5DF640
    ctx->pc = 0x5E60CCu;
    SET_GPR_U32(ctx, 31, 0x5E60D4u);
    ctx->pc = 0x5E60D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E60CCu;
    // 0x5e60d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF640u, 0x5E60CCu, 0x5E60D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E60D4u;
label_5e60d4:
    // 0x5e60d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5E60D4u;
    {
        const bool branch_taken_0x5e60d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E60D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E60D4u;
        // 0x5e60d8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e60d4) {
            ctx->pc = 0x5E60ECu;
            goto label_5e60ec;
        }
    }
    ctx->pc = 0x5E60DCu;
label_5e60dc:
    // 0x5e60dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e60dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e60e0: 0xc177d90  jal         func_5DF640
    ctx->pc = 0x5E60E0u;
    SET_GPR_U32(ctx, 31, 0x5E60E8u);
    ctx->pc = 0x5E60E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E60E0u;
    // 0x5e60e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF640u, 0x5E60E0u, 0x5E60E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E60E8u;
label_5e60e8:
    // 0x5e60e8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5e60e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_5e60ec:
    // 0x5e60ec: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5e60ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5e60f0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5e60f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5e60f4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5e60f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5e60f8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5e60f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5e60fc: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5e60fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e6100: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x5e6100u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e6104: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x5e6104u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e6108: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5e6108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e610c: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x5e610cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5e6110: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x5e6110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e6114: 0x3e00008  jr          $ra
    ctx->pc = 0x5E6114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E6118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6114u;
        // 0x5e6118: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E6114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E611Cu;
    // 0x5e611c: 0x0  nop
    ctx->pc = 0x5e611cu;
    // NOP
}
