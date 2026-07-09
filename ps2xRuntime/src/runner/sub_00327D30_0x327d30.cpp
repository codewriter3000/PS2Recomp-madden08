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

// Function: sub_00327D30
// Address: 0x327d30 - 0x327f78
void sub_00327D30_0x327d30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00327D30_0x327d30");
#endif

    switch (ctx->pc) {
        case 0x327d30u: goto label_327d30;
        case 0x327d34u: goto label_327d34;
        case 0x327d38u: goto label_327d38;
        case 0x327d3cu: goto label_327d3c;
        case 0x327d40u: goto label_327d40;
        case 0x327d44u: goto label_327d44;
        case 0x327d48u: goto label_327d48;
        case 0x327d4cu: goto label_327d4c;
        case 0x327d50u: goto label_327d50;
        case 0x327d54u: goto label_327d54;
        case 0x327d58u: goto label_327d58;
        case 0x327d5cu: goto label_327d5c;
        case 0x327d60u: goto label_327d60;
        case 0x327d64u: goto label_327d64;
        case 0x327d68u: goto label_327d68;
        case 0x327d6cu: goto label_327d6c;
        case 0x327d70u: goto label_327d70;
        case 0x327d74u: goto label_327d74;
        case 0x327d78u: goto label_327d78;
        case 0x327d7cu: goto label_327d7c;
        case 0x327d80u: goto label_327d80;
        case 0x327d84u: goto label_327d84;
        case 0x327d88u: goto label_327d88;
        case 0x327d8cu: goto label_327d8c;
        case 0x327d90u: goto label_327d90;
        case 0x327d94u: goto label_327d94;
        case 0x327d98u: goto label_327d98;
        case 0x327d9cu: goto label_327d9c;
        case 0x327da0u: goto label_327da0;
        case 0x327da4u: goto label_327da4;
        case 0x327da8u: goto label_327da8;
        case 0x327dacu: goto label_327dac;
        case 0x327db0u: goto label_327db0;
        case 0x327db4u: goto label_327db4;
        case 0x327db8u: goto label_327db8;
        case 0x327dbcu: goto label_327dbc;
        case 0x327dc0u: goto label_327dc0;
        case 0x327dc4u: goto label_327dc4;
        case 0x327dc8u: goto label_327dc8;
        case 0x327dccu: goto label_327dcc;
        case 0x327dd0u: goto label_327dd0;
        case 0x327dd4u: goto label_327dd4;
        case 0x327dd8u: goto label_327dd8;
        case 0x327ddcu: goto label_327ddc;
        case 0x327de0u: goto label_327de0;
        case 0x327de4u: goto label_327de4;
        case 0x327de8u: goto label_327de8;
        case 0x327decu: goto label_327dec;
        case 0x327df0u: goto label_327df0;
        case 0x327df4u: goto label_327df4;
        case 0x327df8u: goto label_327df8;
        case 0x327dfcu: goto label_327dfc;
        case 0x327e00u: goto label_327e00;
        case 0x327e04u: goto label_327e04;
        case 0x327e08u: goto label_327e08;
        case 0x327e0cu: goto label_327e0c;
        case 0x327e10u: goto label_327e10;
        case 0x327e14u: goto label_327e14;
        case 0x327e18u: goto label_327e18;
        case 0x327e1cu: goto label_327e1c;
        case 0x327e20u: goto label_327e20;
        case 0x327e24u: goto label_327e24;
        case 0x327e28u: goto label_327e28;
        case 0x327e2cu: goto label_327e2c;
        case 0x327e30u: goto label_327e30;
        case 0x327e34u: goto label_327e34;
        case 0x327e38u: goto label_327e38;
        case 0x327e3cu: goto label_327e3c;
        case 0x327e40u: goto label_327e40;
        case 0x327e44u: goto label_327e44;
        case 0x327e48u: goto label_327e48;
        case 0x327e4cu: goto label_327e4c;
        case 0x327e50u: goto label_327e50;
        case 0x327e54u: goto label_327e54;
        case 0x327e58u: goto label_327e58;
        case 0x327e5cu: goto label_327e5c;
        case 0x327e60u: goto label_327e60;
        case 0x327e64u: goto label_327e64;
        case 0x327e68u: goto label_327e68;
        case 0x327e6cu: goto label_327e6c;
        case 0x327e70u: goto label_327e70;
        case 0x327e74u: goto label_327e74;
        case 0x327e78u: goto label_327e78;
        case 0x327e7cu: goto label_327e7c;
        case 0x327e80u: goto label_327e80;
        case 0x327e84u: goto label_327e84;
        case 0x327e88u: goto label_327e88;
        case 0x327e8cu: goto label_327e8c;
        case 0x327e90u: goto label_327e90;
        case 0x327e94u: goto label_327e94;
        case 0x327e98u: goto label_327e98;
        case 0x327e9cu: goto label_327e9c;
        case 0x327ea0u: goto label_327ea0;
        case 0x327ea4u: goto label_327ea4;
        case 0x327ea8u: goto label_327ea8;
        case 0x327eacu: goto label_327eac;
        case 0x327eb0u: goto label_327eb0;
        case 0x327eb4u: goto label_327eb4;
        case 0x327eb8u: goto label_327eb8;
        case 0x327ebcu: goto label_327ebc;
        case 0x327ec0u: goto label_327ec0;
        case 0x327ec4u: goto label_327ec4;
        case 0x327ec8u: goto label_327ec8;
        case 0x327eccu: goto label_327ecc;
        case 0x327ed0u: goto label_327ed0;
        case 0x327ed4u: goto label_327ed4;
        case 0x327ed8u: goto label_327ed8;
        case 0x327edcu: goto label_327edc;
        case 0x327ee0u: goto label_327ee0;
        case 0x327ee4u: goto label_327ee4;
        case 0x327ee8u: goto label_327ee8;
        case 0x327eecu: goto label_327eec;
        case 0x327ef0u: goto label_327ef0;
        case 0x327ef4u: goto label_327ef4;
        case 0x327ef8u: goto label_327ef8;
        case 0x327efcu: goto label_327efc;
        case 0x327f00u: goto label_327f00;
        case 0x327f04u: goto label_327f04;
        case 0x327f08u: goto label_327f08;
        case 0x327f0cu: goto label_327f0c;
        case 0x327f10u: goto label_327f10;
        case 0x327f14u: goto label_327f14;
        case 0x327f18u: goto label_327f18;
        case 0x327f1cu: goto label_327f1c;
        case 0x327f20u: goto label_327f20;
        case 0x327f24u: goto label_327f24;
        case 0x327f28u: goto label_327f28;
        case 0x327f2cu: goto label_327f2c;
        case 0x327f30u: goto label_327f30;
        case 0x327f34u: goto label_327f34;
        case 0x327f38u: goto label_327f38;
        case 0x327f3cu: goto label_327f3c;
        case 0x327f40u: goto label_327f40;
        case 0x327f44u: goto label_327f44;
        case 0x327f48u: goto label_327f48;
        case 0x327f4cu: goto label_327f4c;
        case 0x327f50u: goto label_327f50;
        case 0x327f54u: goto label_327f54;
        case 0x327f58u: goto label_327f58;
        case 0x327f5cu: goto label_327f5c;
        case 0x327f60u: goto label_327f60;
        case 0x327f64u: goto label_327f64;
        case 0x327f68u: goto label_327f68;
        case 0x327f6cu: goto label_327f6c;
        case 0x327f70u: goto label_327f70;
        case 0x327f74u: goto label_327f74;
        default: break;
    }

    ctx->pc = 0x327d30u;

label_327d30:
    // 0x327d30: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x327d30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_327d34:
    // 0x327d34: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x327d34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_327d38:
    // 0x327d38: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x327d38u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_327d3c:
    // 0x327d3c: 0x0  nop
    ctx->pc = 0x327d3cu;
    // NOP
label_327d40:
    // 0x327d40: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
label_327d44:
    if (ctx->pc == 0x327D44u) {
        ctx->pc = 0x327D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327D40u;
        // 0x327d44: 0xc4810004  lwc1        $f1, 0x4($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x327D48u;
        goto label_327d48;
    }
    ctx->pc = 0x327D40u;
    {
        const bool branch_taken_0x327d40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x327d40) {
            ctx->pc = 0x327D44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327D40u;
            // 0x327d44: 0xc4810004  lwc1        $f1, 0x4($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x327D64u;
            goto label_327d64;
        }
    }
    ctx->pc = 0x327D48u;
label_327d48:
    // 0x327d48: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x327d48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_327d4c:
    // 0x327d4c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x327d4cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_327d50:
    // 0x327d50: 0x0  nop
    ctx->pc = 0x327d50u;
    // NOP
label_327d54:
    // 0x327d54: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
label_327d58:
    if (ctx->pc == 0x327D58u) {
        ctx->pc = 0x327D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327D54u;
        // 0x327d58: 0xc4810004  lwc1        $f1, 0x4($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x327D5Cu;
        goto label_327d5c;
    }
    ctx->pc = 0x327D54u;
    {
        const bool branch_taken_0x327d54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x327d54) {
            ctx->pc = 0x327D58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327D54u;
            // 0x327d58: 0xc4810004  lwc1        $f1, 0x4($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x327D64u;
            goto label_327d64;
        }
    }
    ctx->pc = 0x327D5Cu;
label_327d5c:
    // 0x327d5c: 0x3e00008  jr          $ra
label_327d60:
    if (ctx->pc == 0x327D60u) {
        ctx->pc = 0x327D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327D5Cu;
        // 0x327d60: 0xc4800000  lwc1        $f0, 0x0($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x327D64u;
        goto label_327d64;
    }
    ctx->pc = 0x327D5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327D5Cu;
        // 0x327d60: 0xc4800000  lwc1        $f0, 0x0($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327D5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327D64u;
label_327d64:
    // 0x327d64: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x327d64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_327d68:
    // 0x327d68: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x327d68u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
label_327d6c:
    // 0x327d6c: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x327d6cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
label_327d70:
    // 0x327d70: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x327d70u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_327d74:
    // 0x327d74: 0x46000004  c1          0x4
    ctx->pc = 0x327d74u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
label_327d78:
    // 0x327d78: 0x3e00008  jr          $ra
label_327d7c:
    if (ctx->pc == 0x327D7Cu) {
        ctx->pc = 0x327D80u;
        goto label_327d80;
    }
    ctx->pc = 0x327D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327D80u;
label_327d80:
    // 0x327d80: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x327d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
label_327d84:
    // 0x327d84: 0x0  nop
    ctx->pc = 0x327d84u;
    // NOP
label_327d88:
    // 0x327d88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x327d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_327d8c:
    // 0x327d8c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x327d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_327d90:
    // 0x327d90: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x327d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_327d94:
    // 0x327d94: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x327d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
label_327d98:
    // 0x327d98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x327d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_327d9c:
    // 0x327d9c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x327d9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_327da0:
    // 0x327da0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_327da4:
    // 0x327da4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x327da4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_327da8:
    // 0x327da8: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x327da8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_327dac:
    // 0x327dac: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x327dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_327db0:
    // 0x327db0: 0xc0c4480  jal         func_311200
label_327db4:
    if (ctx->pc == 0x327DB4u) {
        ctx->pc = 0x327DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327DB0u;
        // 0x327db4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327DB8u;
        goto label_327db8;
    }
    ctx->pc = 0x327DB0u;
    SET_GPR_U32(ctx, 31, 0x327DB8u);
    ctx->pc = 0x327DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327DB0u;
    // 0x327db4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x327DB0u, 0x327DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327DB8u;
label_327db8:
    // 0x327db8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x327db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_327dbc:
    // 0x327dbc: 0xc0ca372  jal         func_328DC8
label_327dc0:
    if (ctx->pc == 0x327DC0u) {
        ctx->pc = 0x327DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327DBCu;
        // 0x327dc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327DC4u;
        goto label_327dc4;
    }
    ctx->pc = 0x327DBCu;
    SET_GPR_U32(ctx, 31, 0x327DC4u);
    ctx->pc = 0x327DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327DBCu;
    // 0x327dc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x327DBCu, 0x327DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327DC4u;
label_327dc4:
    // 0x327dc4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x327dc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_327dc8:
    // 0x327dc8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_327dcc:
    if (ctx->pc == 0x327DCCu) {
        ctx->pc = 0x327DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327DC8u;
        // 0x327dcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327DD0u;
        goto label_327dd0;
    }
    ctx->pc = 0x327DC8u;
    {
        const bool branch_taken_0x327dc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x327DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327DC8u;
        // 0x327dcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327dc8) {
            ctx->pc = 0x327DD8u;
            goto label_327dd8;
        }
    }
    ctx->pc = 0x327DD0u;
label_327dd0:
    // 0x327dd0: 0xc0b615a  jal         func_2D8568
label_327dd4:
    if (ctx->pc == 0x327DD4u) {
        ctx->pc = 0x327DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327DD0u;
        // 0x327dd4: 0x24050060  addiu       $a1, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327DD8u;
        goto label_327dd8;
    }
    ctx->pc = 0x327DD0u;
    SET_GPR_U32(ctx, 31, 0x327DD8u);
    ctx->pc = 0x327DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327DD0u;
    // 0x327dd4: 0x24050060  addiu       $a1, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x327DD0u, 0x327DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327DD8u;
label_327dd8:
    // 0x327dd8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x327dd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_327ddc:
    // 0x327ddc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x327ddcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_327de0:
    // 0x327de0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_327de4:
    // 0x327de4: 0x3e00008  jr          $ra
label_327de8:
    if (ctx->pc == 0x327DE8u) {
        ctx->pc = 0x327DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327DE4u;
        // 0x327de8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327DECu;
        goto label_327dec;
    }
    ctx->pc = 0x327DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327DE4u;
        // 0x327de8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327DE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327DECu;
label_327dec:
    // 0x327dec: 0x0  nop
    ctx->pc = 0x327decu;
    // NOP
label_327df0:
    // 0x327df0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x327df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_327df4:
    // 0x327df4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x327df4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_327df8:
    // 0x327df8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x327df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_327dfc:
    // 0x327dfc: 0x24426d88  addiu       $v0, $v0, 0x6D88
    ctx->pc = 0x327dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28040));
label_327e00:
    // 0x327e00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x327e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_327e04:
    // 0x327e04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x327e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_327e08:
    // 0x327e08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_327e0c:
    // 0x327e0c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x327e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_327e10:
    // 0x327e10: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x327e10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_327e14:
    // 0x327e14: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_327e18:
    if (ctx->pc == 0x327E18u) {
        ctx->pc = 0x327E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E14u;
        // 0x327e18: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327E1Cu;
        goto label_327e1c;
    }
    ctx->pc = 0x327E14u;
    {
        const bool branch_taken_0x327e14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x327E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E14u;
        // 0x327e18: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327e14) {
            ctx->pc = 0x327E24u;
            goto label_327e24;
        }
    }
    ctx->pc = 0x327E1Cu;
label_327e1c:
    // 0x327e1c: 0xc0c4480  jal         func_311200
label_327e20:
    if (ctx->pc == 0x327E20u) {
        ctx->pc = 0x327E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E1Cu;
        // 0x327e20: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327E24u;
        goto label_327e24;
    }
    ctx->pc = 0x327E1Cu;
    SET_GPR_U32(ctx, 31, 0x327E24u);
    ctx->pc = 0x327E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327E1Cu;
    // 0x327e20: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x327E1Cu, 0x327E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327E24u;
label_327e24:
    // 0x327e24: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x327e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_327e28:
    // 0x327e28: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_327e2c:
    if (ctx->pc == 0x327E2Cu) {
        ctx->pc = 0x327E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E28u;
        // 0x327e2c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327E30u;
        goto label_327e30;
    }
    ctx->pc = 0x327E28u;
    {
        const bool branch_taken_0x327e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x327E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E28u;
        // 0x327e2c: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327e28) {
            ctx->pc = 0x327E40u;
            goto label_327e40;
        }
    }
    ctx->pc = 0x327E30u;
label_327e30:
    // 0x327e30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x327e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_327e34:
    // 0x327e34: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x327e34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_327e38:
    // 0x327e38: 0x60f809  jalr        $v1
label_327e3c:
    if (ctx->pc == 0x327E3Cu) {
        ctx->pc = 0x327E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E38u;
        // 0x327e3c: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327E40u;
        goto label_327e40;
    }
    ctx->pc = 0x327E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x327E40u);
        ctx->pc = 0x327E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E38u;
        // 0x327e3c: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327E38u, 0x327E40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x327E40u;
label_327e40:
    // 0x327e40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x327e40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_327e44:
    // 0x327e44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x327e44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_327e48:
    // 0x327e48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_327e4c:
    // 0x327e4c: 0x3e00008  jr          $ra
label_327e50:
    if (ctx->pc == 0x327E50u) {
        ctx->pc = 0x327E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E4Cu;
        // 0x327e50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327E54u;
        goto label_327e54;
    }
    ctx->pc = 0x327E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E4Cu;
        // 0x327e50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327E54u;
label_327e54:
    // 0x327e54: 0x0  nop
    ctx->pc = 0x327e54u;
    // NOP
label_327e58:
    // 0x327e58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x327e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_327e5c:
    // 0x327e5c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x327e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_327e60:
    // 0x327e60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x327e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_327e64:
    // 0x327e64: 0x24426d88  addiu       $v0, $v0, 0x6D88
    ctx->pc = 0x327e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28040));
label_327e68:
    // 0x327e68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x327e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_327e6c:
    // 0x327e6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x327e6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_327e70:
    // 0x327e70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327e70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_327e74:
    // 0x327e74: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x327e74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_327e78:
    // 0x327e78: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x327e78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_327e7c:
    // 0x327e7c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_327e80:
    if (ctx->pc == 0x327E80u) {
        ctx->pc = 0x327E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E7Cu;
        // 0x327e80: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327E84u;
        goto label_327e84;
    }
    ctx->pc = 0x327E7Cu;
    {
        const bool branch_taken_0x327e7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x327E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E7Cu;
        // 0x327e80: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327e7c) {
            ctx->pc = 0x327E8Cu;
            goto label_327e8c;
        }
    }
    ctx->pc = 0x327E84u;
label_327e84:
    // 0x327e84: 0xc0c4480  jal         func_311200
label_327e88:
    if (ctx->pc == 0x327E88u) {
        ctx->pc = 0x327E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E84u;
        // 0x327e88: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327E8Cu;
        goto label_327e8c;
    }
    ctx->pc = 0x327E84u;
    SET_GPR_U32(ctx, 31, 0x327E8Cu);
    ctx->pc = 0x327E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327E84u;
    // 0x327e88: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x327E84u, 0x327E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327E8Cu;
label_327e8c:
    // 0x327e8c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x327e8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_327e90:
    // 0x327e90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_327e94:
    if (ctx->pc == 0x327E94u) {
        ctx->pc = 0x327E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E90u;
        // 0x327e94: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327E98u;
        goto label_327e98;
    }
    ctx->pc = 0x327E90u;
    {
        const bool branch_taken_0x327e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x327E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327E90u;
        // 0x327e94: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327e90) {
            ctx->pc = 0x327EA8u;
            goto label_327ea8;
        }
    }
    ctx->pc = 0x327E98u;
label_327e98:
    // 0x327e98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x327e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_327e9c:
    // 0x327e9c: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x327e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_327ea0:
    // 0x327ea0: 0x60f809  jalr        $v1
label_327ea4:
    if (ctx->pc == 0x327EA4u) {
        ctx->pc = 0x327EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327EA0u;
        // 0x327ea4: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327EA8u;
        goto label_327ea8;
    }
    ctx->pc = 0x327EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x327EA8u);
        ctx->pc = 0x327EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327EA0u;
        // 0x327ea4: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327EA0u, 0x327EA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x327EA8u;
label_327ea8:
    // 0x327ea8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x327ea8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_327eac:
    // 0x327eac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x327eacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_327eb0:
    // 0x327eb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327eb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_327eb4:
    // 0x327eb4: 0x3e00008  jr          $ra
label_327eb8:
    if (ctx->pc == 0x327EB8u) {
        ctx->pc = 0x327EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327EB4u;
        // 0x327eb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327EBCu;
        goto label_327ebc;
    }
    ctx->pc = 0x327EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327EB4u;
        // 0x327eb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327EBCu;
label_327ebc:
    // 0x327ebc: 0x0  nop
    ctx->pc = 0x327ebcu;
    // NOP
label_327ec0:
    // 0x327ec0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x327ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_327ec4:
    // 0x327ec4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x327ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_327ec8:
    // 0x327ec8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x327ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_327ecc:
    // 0x327ecc: 0x24426d88  addiu       $v0, $v0, 0x6D88
    ctx->pc = 0x327eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28040));
label_327ed0:
    // 0x327ed0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x327ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_327ed4:
    // 0x327ed4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x327ed4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_327ed8:
    // 0x327ed8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_327edc:
    // 0x327edc: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x327edcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_327ee0:
    // 0x327ee0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x327ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_327ee4:
    // 0x327ee4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_327ee8:
    if (ctx->pc == 0x327EE8u) {
        ctx->pc = 0x327EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327EE4u;
        // 0x327ee8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327EECu;
        goto label_327eec;
    }
    ctx->pc = 0x327EE4u;
    {
        const bool branch_taken_0x327ee4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x327EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327EE4u;
        // 0x327ee8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327ee4) {
            ctx->pc = 0x327EF4u;
            goto label_327ef4;
        }
    }
    ctx->pc = 0x327EECu;
label_327eec:
    // 0x327eec: 0xc0c4480  jal         func_311200
label_327ef0:
    if (ctx->pc == 0x327EF0u) {
        ctx->pc = 0x327EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327EECu;
        // 0x327ef0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327EF4u;
        goto label_327ef4;
    }
    ctx->pc = 0x327EECu;
    SET_GPR_U32(ctx, 31, 0x327EF4u);
    ctx->pc = 0x327EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327EECu;
    // 0x327ef0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x327EECu, 0x327EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327EF4u;
label_327ef4:
    // 0x327ef4: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x327ef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_327ef8:
    // 0x327ef8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_327efc:
    if (ctx->pc == 0x327EFCu) {
        ctx->pc = 0x327EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327EF8u;
        // 0x327efc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327F00u;
        goto label_327f00;
    }
    ctx->pc = 0x327EF8u;
    {
        const bool branch_taken_0x327ef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x327EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327EF8u;
        // 0x327efc: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327ef8) {
            ctx->pc = 0x327F10u;
            goto label_327f10;
        }
    }
    ctx->pc = 0x327F00u;
label_327f00:
    // 0x327f00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x327f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_327f04:
    // 0x327f04: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x327f04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_327f08:
    // 0x327f08: 0x60f809  jalr        $v1
label_327f0c:
    if (ctx->pc == 0x327F0Cu) {
        ctx->pc = 0x327F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327F08u;
        // 0x327f0c: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327F10u;
        goto label_327f10;
    }
    ctx->pc = 0x327F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x327F10u);
        ctx->pc = 0x327F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327F08u;
        // 0x327f0c: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327F08u, 0x327F10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x327F10u;
label_327f10:
    // 0x327f10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x327f10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_327f14:
    // 0x327f14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x327f14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_327f18:
    // 0x327f18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327f18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_327f1c:
    // 0x327f1c: 0x3e00008  jr          $ra
label_327f20:
    if (ctx->pc == 0x327F20u) {
        ctx->pc = 0x327F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327F1Cu;
        // 0x327f20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327F24u;
        goto label_327f24;
    }
    ctx->pc = 0x327F1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327F1Cu;
        // 0x327f20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327F1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327F24u;
label_327f24:
    // 0x327f24: 0x0  nop
    ctx->pc = 0x327f24u;
    // NOP
label_327f28:
    // 0x327f28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x327f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_327f2c:
    // 0x327f2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x327f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_327f30:
    // 0x327f30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x327f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_327f34:
    // 0x327f34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x327f34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_327f38:
    // 0x327f38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x327f38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_327f3c:
    // 0x327f3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_327f40:
    // 0x327f40: 0xc0bcdb2  jal         func_2F36C8
label_327f44:
    if (ctx->pc == 0x327F44u) {
        ctx->pc = 0x327F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327F40u;
        // 0x327f44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327F48u;
        goto label_327f48;
    }
    ctx->pc = 0x327F40u;
    SET_GPR_U32(ctx, 31, 0x327F48u);
    ctx->pc = 0x327F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327F40u;
    // 0x327f44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F36C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F36C8u, 0x327F40u, 0x327F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327F48u;
label_327f48:
    // 0x327f48: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x327f48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_327f4c:
    // 0x327f4c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_327f50:
    if (ctx->pc == 0x327F50u) {
        ctx->pc = 0x327F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327F4Cu;
        // 0x327f50: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327F54u;
        goto label_327f54;
    }
    ctx->pc = 0x327F4Cu;
    {
        const bool branch_taken_0x327f4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x327F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327F4Cu;
        // 0x327f50: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327f4c) {
            ctx->pc = 0x327F64u;
            goto label_327f64;
        }
    }
    ctx->pc = 0x327F54u;
label_327f54:
    // 0x327f54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x327f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_327f58:
    // 0x327f58: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x327f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_327f5c:
    // 0x327f5c: 0x60f809  jalr        $v1
label_327f60:
    if (ctx->pc == 0x327F60u) {
        ctx->pc = 0x327F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327F5Cu;
        // 0x327f60: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327F64u;
        goto label_327f64;
    }
    ctx->pc = 0x327F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x327F64u);
        ctx->pc = 0x327F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327F5Cu;
        // 0x327f60: 0x24050030  addiu       $a1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327F5Cu, 0x327F64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x327F64u;
label_327f64:
    // 0x327f64: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x327f64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_327f68:
    // 0x327f68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x327f68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_327f6c:
    // 0x327f6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327f6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_327f70:
    // 0x327f70: 0x3e00008  jr          $ra
label_327f74:
    if (ctx->pc == 0x327F74u) {
        ctx->pc = 0x327F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327F70u;
        // 0x327f74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327F78u;
        goto label_fallthrough_0x327f70;
    }
    ctx->pc = 0x327F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327F70u;
        // 0x327f74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x327f70:
    ctx->pc = 0x327F78u;
}
