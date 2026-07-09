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

// Function: sub_00464A38
// Address: 0x464a38 - 0x464cb8
void sub_00464A38_0x464a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00464A38_0x464a38");
#endif

    switch (ctx->pc) {
        case 0x464a38u: goto label_464a38;
        case 0x464a3cu: goto label_464a3c;
        case 0x464a40u: goto label_464a40;
        case 0x464a44u: goto label_464a44;
        case 0x464a48u: goto label_464a48;
        case 0x464a4cu: goto label_464a4c;
        case 0x464a50u: goto label_464a50;
        case 0x464a54u: goto label_464a54;
        case 0x464a58u: goto label_464a58;
        case 0x464a5cu: goto label_464a5c;
        case 0x464a60u: goto label_464a60;
        case 0x464a64u: goto label_464a64;
        case 0x464a68u: goto label_464a68;
        case 0x464a6cu: goto label_464a6c;
        case 0x464a70u: goto label_464a70;
        case 0x464a74u: goto label_464a74;
        case 0x464a78u: goto label_464a78;
        case 0x464a7cu: goto label_464a7c;
        case 0x464a80u: goto label_464a80;
        case 0x464a84u: goto label_464a84;
        case 0x464a88u: goto label_464a88;
        case 0x464a8cu: goto label_464a8c;
        case 0x464a90u: goto label_464a90;
        case 0x464a94u: goto label_464a94;
        case 0x464a98u: goto label_464a98;
        case 0x464a9cu: goto label_464a9c;
        case 0x464aa0u: goto label_464aa0;
        case 0x464aa4u: goto label_464aa4;
        case 0x464aa8u: goto label_464aa8;
        case 0x464aacu: goto label_464aac;
        case 0x464ab0u: goto label_464ab0;
        case 0x464ab4u: goto label_464ab4;
        case 0x464ab8u: goto label_464ab8;
        case 0x464abcu: goto label_464abc;
        case 0x464ac0u: goto label_464ac0;
        case 0x464ac4u: goto label_464ac4;
        case 0x464ac8u: goto label_464ac8;
        case 0x464accu: goto label_464acc;
        case 0x464ad0u: goto label_464ad0;
        case 0x464ad4u: goto label_464ad4;
        case 0x464ad8u: goto label_464ad8;
        case 0x464adcu: goto label_464adc;
        case 0x464ae0u: goto label_464ae0;
        case 0x464ae4u: goto label_464ae4;
        case 0x464ae8u: goto label_464ae8;
        case 0x464aecu: goto label_464aec;
        case 0x464af0u: goto label_464af0;
        case 0x464af4u: goto label_464af4;
        case 0x464af8u: goto label_464af8;
        case 0x464afcu: goto label_464afc;
        case 0x464b00u: goto label_464b00;
        case 0x464b04u: goto label_464b04;
        case 0x464b08u: goto label_464b08;
        case 0x464b0cu: goto label_464b0c;
        case 0x464b10u: goto label_464b10;
        case 0x464b14u: goto label_464b14;
        case 0x464b18u: goto label_464b18;
        case 0x464b1cu: goto label_464b1c;
        case 0x464b20u: goto label_464b20;
        case 0x464b24u: goto label_464b24;
        case 0x464b28u: goto label_464b28;
        case 0x464b2cu: goto label_464b2c;
        case 0x464b30u: goto label_464b30;
        case 0x464b34u: goto label_464b34;
        case 0x464b38u: goto label_464b38;
        case 0x464b3cu: goto label_464b3c;
        case 0x464b40u: goto label_464b40;
        case 0x464b44u: goto label_464b44;
        case 0x464b48u: goto label_464b48;
        case 0x464b4cu: goto label_464b4c;
        case 0x464b50u: goto label_464b50;
        case 0x464b54u: goto label_464b54;
        case 0x464b58u: goto label_464b58;
        case 0x464b5cu: goto label_464b5c;
        case 0x464b60u: goto label_464b60;
        case 0x464b64u: goto label_464b64;
        case 0x464b68u: goto label_464b68;
        case 0x464b6cu: goto label_464b6c;
        case 0x464b70u: goto label_464b70;
        case 0x464b74u: goto label_464b74;
        case 0x464b78u: goto label_464b78;
        case 0x464b7cu: goto label_464b7c;
        case 0x464b80u: goto label_464b80;
        case 0x464b84u: goto label_464b84;
        case 0x464b88u: goto label_464b88;
        case 0x464b8cu: goto label_464b8c;
        case 0x464b90u: goto label_464b90;
        case 0x464b94u: goto label_464b94;
        case 0x464b98u: goto label_464b98;
        case 0x464b9cu: goto label_464b9c;
        case 0x464ba0u: goto label_464ba0;
        case 0x464ba4u: goto label_464ba4;
        case 0x464ba8u: goto label_464ba8;
        case 0x464bacu: goto label_464bac;
        case 0x464bb0u: goto label_464bb0;
        case 0x464bb4u: goto label_464bb4;
        case 0x464bb8u: goto label_464bb8;
        case 0x464bbcu: goto label_464bbc;
        case 0x464bc0u: goto label_464bc0;
        case 0x464bc4u: goto label_464bc4;
        case 0x464bc8u: goto label_464bc8;
        case 0x464bccu: goto label_464bcc;
        case 0x464bd0u: goto label_464bd0;
        case 0x464bd4u: goto label_464bd4;
        case 0x464bd8u: goto label_464bd8;
        case 0x464bdcu: goto label_464bdc;
        case 0x464be0u: goto label_464be0;
        case 0x464be4u: goto label_464be4;
        case 0x464be8u: goto label_464be8;
        case 0x464becu: goto label_464bec;
        case 0x464bf0u: goto label_464bf0;
        case 0x464bf4u: goto label_464bf4;
        case 0x464bf8u: goto label_464bf8;
        case 0x464bfcu: goto label_464bfc;
        case 0x464c00u: goto label_464c00;
        case 0x464c04u: goto label_464c04;
        case 0x464c08u: goto label_464c08;
        case 0x464c0cu: goto label_464c0c;
        case 0x464c10u: goto label_464c10;
        case 0x464c14u: goto label_464c14;
        case 0x464c18u: goto label_464c18;
        case 0x464c1cu: goto label_464c1c;
        case 0x464c20u: goto label_464c20;
        case 0x464c24u: goto label_464c24;
        case 0x464c28u: goto label_464c28;
        case 0x464c2cu: goto label_464c2c;
        case 0x464c30u: goto label_464c30;
        case 0x464c34u: goto label_464c34;
        case 0x464c38u: goto label_464c38;
        case 0x464c3cu: goto label_464c3c;
        case 0x464c40u: goto label_464c40;
        case 0x464c44u: goto label_464c44;
        case 0x464c48u: goto label_464c48;
        case 0x464c4cu: goto label_464c4c;
        case 0x464c50u: goto label_464c50;
        case 0x464c54u: goto label_464c54;
        case 0x464c58u: goto label_464c58;
        case 0x464c5cu: goto label_464c5c;
        case 0x464c60u: goto label_464c60;
        case 0x464c64u: goto label_464c64;
        case 0x464c68u: goto label_464c68;
        case 0x464c6cu: goto label_464c6c;
        case 0x464c70u: goto label_464c70;
        case 0x464c74u: goto label_464c74;
        case 0x464c78u: goto label_464c78;
        case 0x464c7cu: goto label_464c7c;
        case 0x464c80u: goto label_464c80;
        case 0x464c84u: goto label_464c84;
        case 0x464c88u: goto label_464c88;
        case 0x464c8cu: goto label_464c8c;
        case 0x464c90u: goto label_464c90;
        case 0x464c94u: goto label_464c94;
        case 0x464c98u: goto label_464c98;
        case 0x464c9cu: goto label_464c9c;
        case 0x464ca0u: goto label_464ca0;
        case 0x464ca4u: goto label_464ca4;
        case 0x464ca8u: goto label_464ca8;
        case 0x464cacu: goto label_464cac;
        case 0x464cb0u: goto label_464cb0;
        case 0x464cb4u: goto label_464cb4;
        default: break;
    }

    ctx->pc = 0x464a38u;

label_464a38:
    // 0x464a38: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x464a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_464a3c:
    // 0x464a3c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x464a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_464a40:
    // 0x464a40: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x464a40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_464a44:
    // 0x464a44: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x464a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_464a48:
    // 0x464a48: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x464a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_464a4c:
    // 0x464a4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x464a4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_464a50:
    // 0x464a50: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x464a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_464a54:
    // 0x464a54: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x464a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_464a58:
    // 0x464a58: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x464a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_464a5c:
    // 0x464a5c: 0xc11940a  jal         func_465028
label_464a60:
    if (ctx->pc == 0x464A60u) {
        ctx->pc = 0x464A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464A5Cu;
        // 0x464a60: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464A64u;
        goto label_464a64;
    }
    ctx->pc = 0x464A5Cu;
    SET_GPR_U32(ctx, 31, 0x464A64u);
    ctx->pc = 0x464A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464A5Cu;
    // 0x464a60: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465028u, 0x464A5Cu, 0x464A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464A64u;
label_464a64:
    // 0x464a64: 0xc119818  jal         func_466060
label_464a68:
    if (ctx->pc == 0x464A68u) {
        ctx->pc = 0x464A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464A64u;
        // 0x464a68: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464A6Cu;
        goto label_464a6c;
    }
    ctx->pc = 0x464A64u;
    SET_GPR_U32(ctx, 31, 0x464A6Cu);
    ctx->pc = 0x464A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464A64u;
    // 0x464a68: 0x26640008  addiu       $a0, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x466060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x466060u, 0x464A64u, 0x464A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464A6Cu;
label_464a6c:
    // 0x464a6c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x464a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_464a70:
    // 0x464a70: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x464a70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_464a74:
    // 0x464a74: 0x24634330  addiu       $v1, $v1, 0x4330
    ctx->pc = 0x464a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17200));
label_464a78:
    // 0x464a78: 0x2665000c  addiu       $a1, $s3, 0xC
    ctx->pc = 0x464a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 12));
label_464a7c:
    // 0x464a7c: 0x24844350  addiu       $a0, $a0, 0x4350
    ctx->pc = 0x464a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17232));
label_464a80:
    // 0x464a80: 0x2051025  or          $v0, $s0, $a1
    ctx->pc = 0x464a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 5));
label_464a84:
    // 0x464a84: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x464a84u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
label_464a88:
    // 0x464a88: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x464a88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_464a8c:
    // 0x464a8c: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x464a8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_464a90:
    // 0x464a90: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_464a94:
    if (ctx->pc == 0x464A94u) {
        ctx->pc = 0x464A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464A90u;
        // 0x464a94: 0xae640004  sw          $a0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464A98u;
        goto label_464a98;
    }
    ctx->pc = 0x464A90u;
    {
        const bool branch_taken_0x464a90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x464A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464A90u;
        // 0x464a94: 0xae640004  sw          $a0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x464a90) {
            ctx->pc = 0x464AF4u;
            goto label_464af4;
        }
    }
    ctx->pc = 0x464A98u;
label_464a98:
    // 0x464a98: 0x26020080  addiu       $v0, $s0, 0x80
    ctx->pc = 0x464a98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
label_464a9c:
    // 0x464a9c: 0x26110068  addiu       $s1, $s0, 0x68
    ctx->pc = 0x464a9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
label_464aa0:
    // 0x464aa0: 0x68640007  ldl         $a0, 0x7($v1)
    ctx->pc = 0x464aa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_464aa4:
    // 0x464aa4: 0x6c640000  ldr         $a0, 0x0($v1)
    ctx->pc = 0x464aa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_464aa8:
    // 0x464aa8: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x464aa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_464aac:
    // 0x464aac: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x464aacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_464ab0:
    // 0x464ab0: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x464ab0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_464ab4:
    // 0x464ab4: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x464ab4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_464ab8:
    // 0x464ab8: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x464ab8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_464abc:
    // 0x464abc: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x464abcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_464ac0:
    // 0x464ac0: 0xb0a40007  sdl         $a0, 0x7($a1)
    ctx->pc = 0x464ac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_464ac4:
    // 0x464ac4: 0xb4a40000  sdr         $a0, 0x0($a1)
    ctx->pc = 0x464ac4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_464ac8:
    // 0x464ac8: 0xb0a6000f  sdl         $a2, 0xF($a1)
    ctx->pc = 0x464ac8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_464acc:
    // 0x464acc: 0xb4a60008  sdr         $a2, 0x8($a1)
    ctx->pc = 0x464accu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_464ad0:
    // 0x464ad0: 0xb0a70017  sdl         $a3, 0x17($a1)
    ctx->pc = 0x464ad0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_464ad4:
    // 0x464ad4: 0xb4a70010  sdr         $a3, 0x10($a1)
    ctx->pc = 0x464ad4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_464ad8:
    // 0x464ad8: 0xb0a8001f  sdl         $t0, 0x1F($a1)
    ctx->pc = 0x464ad8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_464adc:
    // 0x464adc: 0xb4a80018  sdr         $t0, 0x18($a1)
    ctx->pc = 0x464adcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_464ae0:
    // 0x464ae0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x464ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_464ae4:
    // 0x464ae4: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
label_464ae8:
    if (ctx->pc == 0x464AE8u) {
        ctx->pc = 0x464AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464AE4u;
        // 0x464ae8: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464AECu;
        goto label_464aec;
    }
    ctx->pc = 0x464AE4u;
    {
        const bool branch_taken_0x464ae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x464AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464AE4u;
        // 0x464ae8: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x464ae4) {
            ctx->pc = 0x464AA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_464aa0;
        }
    }
    ctx->pc = 0x464AECu;
label_464aec:
    // 0x464aec: 0x1000000e  b           . + 4 + (0xE << 2)
label_464af0:
    if (ctx->pc == 0x464AF0u) {
        ctx->pc = 0x464AF4u;
        goto label_464af4;
    }
    ctx->pc = 0x464AECu;
    {
        const bool branch_taken_0x464aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x464aec) {
            ctx->pc = 0x464B28u;
            goto label_464b28;
        }
    }
    ctx->pc = 0x464AF4u;
label_464af4:
    // 0x464af4: 0x26020080  addiu       $v0, $s0, 0x80
    ctx->pc = 0x464af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
label_464af8:
    // 0x464af8: 0x26110068  addiu       $s1, $s0, 0x68
    ctx->pc = 0x464af8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 104));
label_464afc:
    // 0x464afc: 0xdc640000  ld          $a0, 0x0($v1)
    ctx->pc = 0x464afcu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 3), 0)));
label_464b00:
    // 0x464b00: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x464b00u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
label_464b04:
    // 0x464b04: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x464b04u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
label_464b08:
    // 0x464b08: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x464b08u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
label_464b0c:
    // 0x464b0c: 0xfca40000  sd          $a0, 0x0($a1)
    ctx->pc = 0x464b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 4));
label_464b10:
    // 0x464b10: 0xfca60008  sd          $a2, 0x8($a1)
    ctx->pc = 0x464b10u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 6));
label_464b14:
    // 0x464b14: 0xfca70010  sd          $a3, 0x10($a1)
    ctx->pc = 0x464b14u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 7));
label_464b18:
    // 0x464b18: 0xfca80018  sd          $t0, 0x18($a1)
    ctx->pc = 0x464b18u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 8));
label_464b1c:
    // 0x464b1c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x464b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_464b20:
    // 0x464b20: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
label_464b24:
    if (ctx->pc == 0x464B24u) {
        ctx->pc = 0x464B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464B20u;
        // 0x464b24: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464B28u;
        goto label_464b28;
    }
    ctx->pc = 0x464B20u;
    {
        const bool branch_taken_0x464b20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x464B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464B20u;
        // 0x464b24: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x464b20) {
            ctx->pc = 0x464AFCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_464afc;
        }
    }
    ctx->pc = 0x464B28u;
label_464b28:
    // 0x464b28: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x464b28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_464b2c:
    // 0x464b2c: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x464b2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_464b30:
    // 0x464b30: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x464b30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_464b34:
    // 0x464b34: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x464b34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_464b38:
    // 0x464b38: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x464b38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_464b3c:
    // 0x464b3c: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x464b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
label_464b40:
    // 0x464b40: 0xae600098  sw          $zero, 0x98($s3)
    ctx->pc = 0x464b40u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 152), GPR_U32(ctx, 0));
label_464b44:
    // 0x464b44: 0x2403005e  addiu       $v1, $zero, 0x5E
    ctx->pc = 0x464b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
label_464b48:
    // 0x464b48: 0xae60009c  sw          $zero, 0x9C($s3)
    ctx->pc = 0x464b48u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 156), GPR_U32(ctx, 0));
label_464b4c:
    // 0x464b4c: 0xae6000a0  sw          $zero, 0xA0($s3)
    ctx->pc = 0x464b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 160), GPR_U32(ctx, 0));
label_464b50:
    // 0x464b50: 0xae6000a4  sw          $zero, 0xA4($s3)
    ctx->pc = 0x464b50u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 164), GPR_U32(ctx, 0));
label_464b54:
    // 0x464b54: 0xae6000a8  sw          $zero, 0xA8($s3)
    ctx->pc = 0x464b54u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 168), GPR_U32(ctx, 0));
label_464b58:
    // 0x464b58: 0x82020068  lb          $v0, 0x68($s0)
    ctx->pc = 0x464b58u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 104)));
label_464b5c:
    // 0x464b5c: 0x10430016  beq         $v0, $v1, . + 4 + (0x16 << 2)
label_464b60:
    if (ctx->pc == 0x464B60u) {
        ctx->pc = 0x464B64u;
        goto label_464b64;
    }
    ctx->pc = 0x464B5Cu;
    {
        const bool branch_taken_0x464b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x464b5c) {
            ctx->pc = 0x464BB8u;
            goto label_464bb8;
        }
    }
    ctx->pc = 0x464B64u;
label_464b64:
    // 0x464b64: 0xc117a02  jal         func_45E808
label_464b68:
    if (ctx->pc == 0x464B68u) {
        ctx->pc = 0x464B6Cu;
        goto label_464b6c;
    }
    ctx->pc = 0x464B64u;
    SET_GPR_U32(ctx, 31, 0x464B6Cu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x464B64u, 0x464B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464B6Cu;
label_464b6c:
    // 0x464b6c: 0xc117170  jal         func_45C5C0
label_464b70:
    if (ctx->pc == 0x464B70u) {
        ctx->pc = 0x464B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464B6Cu;
        // 0x464b70: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464B74u;
        goto label_464b74;
    }
    ctx->pc = 0x464B6Cu;
    SET_GPR_U32(ctx, 31, 0x464B74u);
    ctx->pc = 0x464B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464B6Cu;
    // 0x464b70: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x464B6Cu, 0x464B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464B74u;
label_464b74:
    // 0x464b74: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x464b74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_464b78:
    // 0x464b78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x464b78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_464b7c:
    // 0x464b7c: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x464b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_464b80:
    // 0x464b80: 0xc115ce6  jal         func_457398
label_464b84:
    if (ctx->pc == 0x464B84u) {
        ctx->pc = 0x464B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464B80u;
        // 0x464b84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464B88u;
        goto label_464b88;
    }
    ctx->pc = 0x464B80u;
    SET_GPR_U32(ctx, 31, 0x464B88u);
    ctx->pc = 0x464B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464B80u;
    // 0x464b84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x464B80u, 0x464B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464B88u;
label_464b88:
    // 0x464b88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x464b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_464b8c:
    // 0x464b8c: 0xc116050  jal         func_458140
label_464b90:
    if (ctx->pc == 0x464B90u) {
        ctx->pc = 0x464B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464B8Cu;
        // 0x464b90: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464B94u;
        goto label_464b94;
    }
    ctx->pc = 0x464B8Cu;
    SET_GPR_U32(ctx, 31, 0x464B94u);
    ctx->pc = 0x464B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464B8Cu;
    // 0x464b90: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458140u, 0x464B8Cu, 0x464B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464B94u;
label_464b94:
    // 0x464b94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x464b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_464b98:
    // 0x464b98: 0xc117a4c  jal         func_45E930
label_464b9c:
    if (ctx->pc == 0x464B9Cu) {
        ctx->pc = 0x464B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464B98u;
        // 0x464b9c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464BA0u;
        goto label_464ba0;
    }
    ctx->pc = 0x464B98u;
    SET_GPR_U32(ctx, 31, 0x464BA0u);
    ctx->pc = 0x464B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464B98u;
    // 0x464b9c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x464B98u, 0x464BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464BA0u;
label_464ba0:
    // 0x464ba0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x464ba0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_464ba4:
    // 0x464ba4: 0x8e640098  lw          $a0, 0x98($s3)
    ctx->pc = 0x464ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 152)));
label_464ba8:
    // 0x464ba8: 0xc115d5a  jal         func_457568
label_464bac:
    if (ctx->pc == 0x464BACu) {
        ctx->pc = 0x464BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464BA8u;
        // 0x464bac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464BB0u;
        goto label_464bb0;
    }
    ctx->pc = 0x464BA8u;
    SET_GPR_U32(ctx, 31, 0x464BB0u);
    ctx->pc = 0x464BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464BA8u;
    // 0x464bac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x464BA8u, 0x464BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464BB0u;
label_464bb0:
    // 0x464bb0: 0x10000037  b           . + 4 + (0x37 << 2)
label_464bb4:
    if (ctx->pc == 0x464BB4u) {
        ctx->pc = 0x464BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464BB0u;
        // 0x464bb4: 0xae700098  sw          $s0, 0x98($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 152), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464BB8u;
        goto label_464bb8;
    }
    ctx->pc = 0x464BB0u;
    {
        const bool branch_taken_0x464bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x464BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464BB0u;
        // 0x464bb4: 0xae700098  sw          $s0, 0x98($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 152), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x464bb0) {
            ctx->pc = 0x464C90u;
            goto label_464c90;
        }
    }
    ctx->pc = 0x464BB8u;
label_464bb8:
    // 0x464bb8: 0xc117170  jal         func_45C5C0
label_464bbc:
    if (ctx->pc == 0x464BBCu) {
        ctx->pc = 0x464BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464BB8u;
        // 0x464bbc: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464BC0u;
        goto label_464bc0;
    }
    ctx->pc = 0x464BB8u;
    SET_GPR_U32(ctx, 31, 0x464BC0u);
    ctx->pc = 0x464BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464BB8u;
    // 0x464bbc: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x464BB8u, 0x464BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464BC0u;
label_464bc0:
    // 0x464bc0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x464bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_464bc4:
    // 0x464bc4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x464bc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_464bc8:
    // 0x464bc8: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x464bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_464bcc:
    // 0x464bcc: 0xc11600c  jal         func_458030
label_464bd0:
    if (ctx->pc == 0x464BD0u) {
        ctx->pc = 0x464BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464BCCu;
        // 0x464bd0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464BD4u;
        goto label_464bd4;
    }
    ctx->pc = 0x464BCCu;
    SET_GPR_U32(ctx, 31, 0x464BD4u);
    ctx->pc = 0x464BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464BCCu;
    // 0x464bd0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x464BCCu, 0x464BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464BD4u;
label_464bd4:
    // 0x464bd4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x464bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_464bd8:
    // 0x464bd8: 0x26102be0  addiu       $s0, $s0, 0x2BE0
    ctx->pc = 0x464bd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11232));
label_464bdc:
    // 0x464bdc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x464bdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_464be0:
    // 0x464be0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x464be0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_464be4:
    // 0x464be4: 0xc116468  jal         func_4591A0
label_464be8:
    if (ctx->pc == 0x464BE8u) {
        ctx->pc = 0x464BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464BE4u;
        // 0x464be8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464BECu;
        goto label_464bec;
    }
    ctx->pc = 0x464BE4u;
    SET_GPR_U32(ctx, 31, 0x464BECu);
    ctx->pc = 0x464BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464BE4u;
    // 0x464be8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4591A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4591A0u, 0x464BE4u, 0x464BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464BECu;
label_464bec:
    // 0x464bec: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x464becu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_464bf0:
    // 0x464bf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x464bf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_464bf4:
    // 0x464bf4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x464bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_464bf8:
    // 0x464bf8: 0xc1eb53a  jal         func_7AD4E8
label_464bfc:
    if (ctx->pc == 0x464BFCu) {
        ctx->pc = 0x464BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464BF8u;
        // 0x464bfc: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464C00u;
        goto label_464c00;
    }
    ctx->pc = 0x464BF8u;
    SET_GPR_U32(ctx, 31, 0x464C00u);
    ctx->pc = 0x464BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464BF8u;
    // 0x464bfc: 0x2406001c  addiu       $a2, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x464BF8u, 0x464C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464C00u;
label_464c00:
    // 0x464c00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x464c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_464c04:
    // 0x464c04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x464c04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_464c08:
    // 0x464c08: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x464c08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_464c0c:
    // 0x464c0c: 0xc11656e  jal         func_4595B8
label_464c10:
    if (ctx->pc == 0x464C10u) {
        ctx->pc = 0x464C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464C0Cu;
        // 0x464c10: 0x2407001c  addiu       $a3, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464C14u;
        goto label_464c14;
    }
    ctx->pc = 0x464C0Cu;
    SET_GPR_U32(ctx, 31, 0x464C14u);
    ctx->pc = 0x464C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464C0Cu;
    // 0x464c10: 0x2407001c  addiu       $a3, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4595B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4595B8u, 0x464C0Cu, 0x464C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464C14u;
label_464c14:
    // 0x464c14: 0xc117a02  jal         func_45E808
label_464c18:
    if (ctx->pc == 0x464C18u) {
        ctx->pc = 0x464C1Cu;
        goto label_464c1c;
    }
    ctx->pc = 0x464C14u;
    SET_GPR_U32(ctx, 31, 0x464C1Cu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x464C14u, 0x464C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464C1Cu;
label_464c1c:
    // 0x464c1c: 0xc117170  jal         func_45C5C0
label_464c20:
    if (ctx->pc == 0x464C20u) {
        ctx->pc = 0x464C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464C1Cu;
        // 0x464c20: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464C24u;
        goto label_464c24;
    }
    ctx->pc = 0x464C1Cu;
    SET_GPR_U32(ctx, 31, 0x464C24u);
    ctx->pc = 0x464C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464C1Cu;
    // 0x464c20: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x464C1Cu, 0x464C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464C24u;
label_464c24:
    // 0x464c24: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x464c24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_464c28:
    // 0x464c28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x464c28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_464c2c:
    // 0x464c2c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x464c2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_464c30:
    // 0x464c30: 0xc115ce6  jal         func_457398
label_464c34:
    if (ctx->pc == 0x464C34u) {
        ctx->pc = 0x464C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464C30u;
        // 0x464c34: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464C38u;
        goto label_464c38;
    }
    ctx->pc = 0x464C30u;
    SET_GPR_U32(ctx, 31, 0x464C38u);
    ctx->pc = 0x464C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464C30u;
    // 0x464c34: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x464C30u, 0x464C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464C38u;
label_464c38:
    // 0x464c38: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x464c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_464c3c:
    // 0x464c3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x464c3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_464c40:
    // 0x464c40: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x464c40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_464c44:
    // 0x464c44: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x464c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_464c48:
    // 0x464c48: 0x40f809  jalr        $v0
label_464c4c:
    if (ctx->pc == 0x464C4Cu) {
        ctx->pc = 0x464C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464C48u;
        // 0x464c4c: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464C50u;
        goto label_464c50;
    }
    ctx->pc = 0x464C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x464C50u);
        ctx->pc = 0x464C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464C48u;
        // 0x464c4c: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464C48u, 0x464C50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x464C50u;
label_464c50:
    // 0x464c50: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x464c50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_464c54:
    // 0x464c54: 0x23840  sll         $a3, $v0, 1
    ctx->pc = 0x464c54u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_464c58:
    // 0x464c58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x464c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_464c5c:
    // 0x464c5c: 0xc11649c  jal         func_459270
label_464c60:
    if (ctx->pc == 0x464C60u) {
        ctx->pc = 0x464C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464C5Cu;
        // 0x464c60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464C64u;
        goto label_464c64;
    }
    ctx->pc = 0x464C5Cu;
    SET_GPR_U32(ctx, 31, 0x464C64u);
    ctx->pc = 0x464C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464C5Cu;
    // 0x464c60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459270u, 0x464C5Cu, 0x464C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464C64u;
label_464c64:
    // 0x464c64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x464c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_464c68:
    // 0x464c68: 0xc117a4c  jal         func_45E930
label_464c6c:
    if (ctx->pc == 0x464C6Cu) {
        ctx->pc = 0x464C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464C68u;
        // 0x464c6c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464C70u;
        goto label_464c70;
    }
    ctx->pc = 0x464C68u;
    SET_GPR_U32(ctx, 31, 0x464C70u);
    ctx->pc = 0x464C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464C68u;
    // 0x464c6c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x464C68u, 0x464C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464C70u;
label_464c70:
    // 0x464c70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x464c70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_464c74:
    // 0x464c74: 0x8e640098  lw          $a0, 0x98($s3)
    ctx->pc = 0x464c74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 152)));
label_464c78:
    // 0x464c78: 0xc115d5a  jal         func_457568
label_464c7c:
    if (ctx->pc == 0x464C7Cu) {
        ctx->pc = 0x464C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464C78u;
        // 0x464c7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464C80u;
        goto label_464c80;
    }
    ctx->pc = 0x464C78u;
    SET_GPR_U32(ctx, 31, 0x464C80u);
    ctx->pc = 0x464C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464C78u;
    // 0x464c7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x464C78u, 0x464C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464C80u;
label_464c80:
    // 0x464c80: 0xae700098  sw          $s0, 0x98($s3)
    ctx->pc = 0x464c80u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 152), GPR_U32(ctx, 16));
label_464c84:
    // 0x464c84: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x464c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_464c88:
    // 0x464c88: 0xc11608c  jal         func_458230
label_464c8c:
    if (ctx->pc == 0x464C8Cu) {
        ctx->pc = 0x464C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464C88u;
        // 0x464c8c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464C90u;
        goto label_464c90;
    }
    ctx->pc = 0x464C88u;
    SET_GPR_U32(ctx, 31, 0x464C90u);
    ctx->pc = 0x464C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x464C88u;
    // 0x464c8c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x464C88u, 0x464C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464C90u;
label_464c90:
    // 0x464c90: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x464c90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_464c94:
    // 0x464c94: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x464c94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_464c98:
    // 0x464c98: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x464c98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_464c9c:
    // 0x464c9c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x464c9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_464ca0:
    // 0x464ca0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x464ca0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_464ca4:
    // 0x464ca4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x464ca4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_464ca8:
    // 0x464ca8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x464ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_464cac:
    // 0x464cac: 0x3e00008  jr          $ra
label_464cb0:
    if (ctx->pc == 0x464CB0u) {
        ctx->pc = 0x464CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464CACu;
        // 0x464cb0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x464CB4u;
        goto label_464cb4;
    }
    ctx->pc = 0x464CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x464CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464CACu;
        // 0x464cb0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x464CB4u;
label_464cb4:
    // 0x464cb4: 0x0  nop
    ctx->pc = 0x464cb4u;
    // NOP
}
