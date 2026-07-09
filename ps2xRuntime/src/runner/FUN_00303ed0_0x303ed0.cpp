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

// Function: FUN_00303ed0
// Address: 0x303ed0 - 0x304170
void FUN_00303ed0_0x303ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00303ed0_0x303ed0");
#endif

    switch (ctx->pc) {
        case 0x303ed0u: goto label_303ed0;
        case 0x303ed4u: goto label_303ed4;
        case 0x303ed8u: goto label_303ed8;
        case 0x303edcu: goto label_303edc;
        case 0x303ee0u: goto label_303ee0;
        case 0x303ee4u: goto label_303ee4;
        case 0x303ee8u: goto label_303ee8;
        case 0x303eecu: goto label_303eec;
        case 0x303ef0u: goto label_303ef0;
        case 0x303ef4u: goto label_303ef4;
        case 0x303ef8u: goto label_303ef8;
        case 0x303efcu: goto label_303efc;
        case 0x303f00u: goto label_303f00;
        case 0x303f04u: goto label_303f04;
        case 0x303f08u: goto label_303f08;
        case 0x303f0cu: goto label_303f0c;
        case 0x303f10u: goto label_303f10;
        case 0x303f14u: goto label_303f14;
        case 0x303f18u: goto label_303f18;
        case 0x303f1cu: goto label_303f1c;
        case 0x303f20u: goto label_303f20;
        case 0x303f24u: goto label_303f24;
        case 0x303f28u: goto label_303f28;
        case 0x303f2cu: goto label_303f2c;
        case 0x303f30u: goto label_303f30;
        case 0x303f34u: goto label_303f34;
        case 0x303f38u: goto label_303f38;
        case 0x303f3cu: goto label_303f3c;
        case 0x303f40u: goto label_303f40;
        case 0x303f44u: goto label_303f44;
        case 0x303f48u: goto label_303f48;
        case 0x303f4cu: goto label_303f4c;
        case 0x303f50u: goto label_303f50;
        case 0x303f54u: goto label_303f54;
        case 0x303f58u: goto label_303f58;
        case 0x303f5cu: goto label_303f5c;
        case 0x303f60u: goto label_303f60;
        case 0x303f64u: goto label_303f64;
        case 0x303f68u: goto label_303f68;
        case 0x303f6cu: goto label_303f6c;
        case 0x303f70u: goto label_303f70;
        case 0x303f74u: goto label_303f74;
        case 0x303f78u: goto label_303f78;
        case 0x303f7cu: goto label_303f7c;
        case 0x303f80u: goto label_303f80;
        case 0x303f84u: goto label_303f84;
        case 0x303f88u: goto label_303f88;
        case 0x303f8cu: goto label_303f8c;
        case 0x303f90u: goto label_303f90;
        case 0x303f94u: goto label_303f94;
        case 0x303f98u: goto label_303f98;
        case 0x303f9cu: goto label_303f9c;
        case 0x303fa0u: goto label_303fa0;
        case 0x303fa4u: goto label_303fa4;
        case 0x303fa8u: goto label_303fa8;
        case 0x303facu: goto label_303fac;
        case 0x303fb0u: goto label_303fb0;
        case 0x303fb4u: goto label_303fb4;
        case 0x303fb8u: goto label_303fb8;
        case 0x303fbcu: goto label_303fbc;
        case 0x303fc0u: goto label_303fc0;
        case 0x303fc4u: goto label_303fc4;
        case 0x303fc8u: goto label_303fc8;
        case 0x303fccu: goto label_303fcc;
        case 0x303fd0u: goto label_303fd0;
        case 0x303fd4u: goto label_303fd4;
        case 0x303fd8u: goto label_303fd8;
        case 0x303fdcu: goto label_303fdc;
        case 0x303fe0u: goto label_303fe0;
        case 0x303fe4u: goto label_303fe4;
        case 0x303fe8u: goto label_303fe8;
        case 0x303fecu: goto label_303fec;
        case 0x303ff0u: goto label_303ff0;
        case 0x303ff4u: goto label_303ff4;
        case 0x303ff8u: goto label_303ff8;
        case 0x303ffcu: goto label_303ffc;
        case 0x304000u: goto label_304000;
        case 0x304004u: goto label_304004;
        case 0x304008u: goto label_304008;
        case 0x30400cu: goto label_30400c;
        case 0x304010u: goto label_304010;
        case 0x304014u: goto label_304014;
        case 0x304018u: goto label_304018;
        case 0x30401cu: goto label_30401c;
        case 0x304020u: goto label_304020;
        case 0x304024u: goto label_304024;
        case 0x304028u: goto label_304028;
        case 0x30402cu: goto label_30402c;
        case 0x304030u: goto label_304030;
        case 0x304034u: goto label_304034;
        case 0x304038u: goto label_304038;
        case 0x30403cu: goto label_30403c;
        case 0x304040u: goto label_304040;
        case 0x304044u: goto label_304044;
        case 0x304048u: goto label_304048;
        case 0x30404cu: goto label_30404c;
        case 0x304050u: goto label_304050;
        case 0x304054u: goto label_304054;
        case 0x304058u: goto label_304058;
        case 0x30405cu: goto label_30405c;
        case 0x304060u: goto label_304060;
        case 0x304064u: goto label_304064;
        case 0x304068u: goto label_304068;
        case 0x30406cu: goto label_30406c;
        case 0x304070u: goto label_304070;
        case 0x304074u: goto label_304074;
        case 0x304078u: goto label_304078;
        case 0x30407cu: goto label_30407c;
        case 0x304080u: goto label_304080;
        case 0x304084u: goto label_304084;
        case 0x304088u: goto label_304088;
        case 0x30408cu: goto label_30408c;
        case 0x304090u: goto label_304090;
        case 0x304094u: goto label_304094;
        case 0x304098u: goto label_304098;
        case 0x30409cu: goto label_30409c;
        case 0x3040a0u: goto label_3040a0;
        case 0x3040a4u: goto label_3040a4;
        case 0x3040a8u: goto label_3040a8;
        case 0x3040acu: goto label_3040ac;
        case 0x3040b0u: goto label_3040b0;
        case 0x3040b4u: goto label_3040b4;
        case 0x3040b8u: goto label_3040b8;
        case 0x3040bcu: goto label_3040bc;
        case 0x3040c0u: goto label_3040c0;
        case 0x3040c4u: goto label_3040c4;
        case 0x3040c8u: goto label_3040c8;
        case 0x3040ccu: goto label_3040cc;
        case 0x3040d0u: goto label_3040d0;
        case 0x3040d4u: goto label_3040d4;
        case 0x3040d8u: goto label_3040d8;
        case 0x3040dcu: goto label_3040dc;
        case 0x3040e0u: goto label_3040e0;
        case 0x3040e4u: goto label_3040e4;
        case 0x3040e8u: goto label_3040e8;
        case 0x3040ecu: goto label_3040ec;
        case 0x3040f0u: goto label_3040f0;
        case 0x3040f4u: goto label_3040f4;
        case 0x3040f8u: goto label_3040f8;
        case 0x3040fcu: goto label_3040fc;
        case 0x304100u: goto label_304100;
        case 0x304104u: goto label_304104;
        case 0x304108u: goto label_304108;
        case 0x30410cu: goto label_30410c;
        case 0x304110u: goto label_304110;
        case 0x304114u: goto label_304114;
        case 0x304118u: goto label_304118;
        case 0x30411cu: goto label_30411c;
        case 0x304120u: goto label_304120;
        case 0x304124u: goto label_304124;
        case 0x304128u: goto label_304128;
        case 0x30412cu: goto label_30412c;
        case 0x304130u: goto label_304130;
        case 0x304134u: goto label_304134;
        case 0x304138u: goto label_304138;
        case 0x30413cu: goto label_30413c;
        case 0x304140u: goto label_304140;
        case 0x304144u: goto label_304144;
        case 0x304148u: goto label_304148;
        case 0x30414cu: goto label_30414c;
        case 0x304150u: goto label_304150;
        case 0x304154u: goto label_304154;
        case 0x304158u: goto label_304158;
        case 0x30415cu: goto label_30415c;
        case 0x304160u: goto label_304160;
        case 0x304164u: goto label_304164;
        case 0x304168u: goto label_304168;
        case 0x30416cu: goto label_30416c;
        default: break;
    }

    ctx->pc = 0x303ed0u;

label_303ed0:
    // 0x303ed0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x303ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_303ed4:
    // 0x303ed4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x303ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_303ed8:
    // 0x303ed8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x303ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_303edc:
    // 0x303edc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x303edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_303ee0:
    // 0x303ee0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x303ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_303ee4:
    // 0x303ee4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x303ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_303ee8:
    // 0x303ee8: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x303ee8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
label_303eec:
    // 0x303eec: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x303eecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_303ef0:
    // 0x303ef0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x303ef0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_303ef4:
    // 0x303ef4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x303ef4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
label_303ef8:
    // 0x303ef8: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x303ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
label_303efc:
    // 0x303efc: 0x8fb00090  lw          $s0, 0x90($sp)
    ctx->pc = 0x303efcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_303f00:
    // 0x303f00: 0x8fb10098  lw          $s1, 0x98($sp)
    ctx->pc = 0x303f00u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_303f04:
    // 0x303f04: 0x8fb200a0  lw          $s2, 0xA0($sp)
    ctx->pc = 0x303f04u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_303f08:
    // 0x303f08: 0x8fb300a8  lw          $s3, 0xA8($sp)
    ctx->pc = 0x303f08u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
label_303f0c:
    // 0x303f0c: 0x14a0000e  bnez        $a1, . + 4 + (0xE << 2)
label_303f10:
    if (ctx->pc == 0x303F10u) {
        ctx->pc = 0x303F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303F0Cu;
        // 0x303f10: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303F14u;
        goto label_303f14;
    }
    ctx->pc = 0x303F0Cu;
    {
        const bool branch_taken_0x303f0c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x303F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303F0Cu;
        // 0x303f10: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303f0c) {
            ctx->pc = 0x303F48u;
            goto label_303f48;
        }
    }
    ctx->pc = 0x303F14u;
label_303f14:
    // 0x303f14: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x303f14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_303f18:
    // 0x303f18: 0x27a20014  addiu       $v0, $sp, 0x14
    ctx->pc = 0x303f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_303f1c:
    // 0x303f1c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x303f1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_303f20:
    // 0x303f20: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x303f20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_303f24:
    // 0x303f24: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x303f24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_303f28:
    // 0x303f28: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x303f28u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_303f2c:
    // 0x303f2c: 0x140482d  daddu       $t1, $t2, $zero
    ctx->pc = 0x303f2cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_303f30:
    // 0x303f30: 0x160502d  daddu       $t2, $t3, $zero
    ctx->pc = 0x303f30u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_303f34:
    // 0x303f34: 0xc0c0c84  jal         func_303210
label_303f38:
    if (ctx->pc == 0x303F38u) {
        ctx->pc = 0x303F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303F34u;
        // 0x303f38: 0x27ab0010  addiu       $t3, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303F3Cu;
        goto label_303f3c;
    }
    ctx->pc = 0x303F34u;
    SET_GPR_U32(ctx, 31, 0x303F3Cu);
    ctx->pc = 0x303F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303F34u;
    // 0x303f38: 0x27ab0010  addiu       $t3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303210u, 0x303F34u, 0x303F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303F3Cu;
label_303f3c:
    // 0x303f3c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x303f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_303f40:
    // 0x303f40: 0x50400083  beql        $v0, $zero, . + 4 + (0x83 << 2)
label_303f44:
    if (ctx->pc == 0x303F44u) {
        ctx->pc = 0x303F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303F40u;
        // 0x303f44: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303F48u;
        goto label_303f48;
    }
    ctx->pc = 0x303F40u;
    {
        const bool branch_taken_0x303f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x303f40) {
            ctx->pc = 0x303F44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x303F40u;
            // 0x303f44: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x304150u;
            goto label_304150;
        }
    }
    ctx->pc = 0x303F48u;
label_303f48:
    // 0x303f48: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
label_303f4c:
    if (ctx->pc == 0x303F4Cu) {
        ctx->pc = 0x303F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303F48u;
        // 0x303f4c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303F50u;
        goto label_303f50;
    }
    ctx->pc = 0x303F48u;
    {
        const bool branch_taken_0x303f48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x303F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303F48u;
        // 0x303f4c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303f48) {
            ctx->pc = 0x303F90u;
            goto label_303f90;
        }
    }
    ctx->pc = 0x303F50u;
label_303f50:
    // 0x303f50: 0x6a030007  ldl         $v1, 0x7($s0)
    ctx->pc = 0x303f50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_303f54:
    // 0x303f54: 0x6e030000  ldr         $v1, 0x0($s0)
    ctx->pc = 0x303f54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_303f58:
    // 0x303f58: 0x6a04000f  ldl         $a0, 0xF($s0)
    ctx->pc = 0x303f58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_303f5c:
    // 0x303f5c: 0x6e040008  ldr         $a0, 0x8($s0)
    ctx->pc = 0x303f5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_303f60:
    // 0x303f60: 0x6a050017  ldl         $a1, 0x17($s0)
    ctx->pc = 0x303f60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_303f64:
    // 0x303f64: 0x6e050010  ldr         $a1, 0x10($s0)
    ctx->pc = 0x303f64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_303f68:
    // 0x303f68: 0x6a06001f  ldl         $a2, 0x1F($s0)
    ctx->pc = 0x303f68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_303f6c:
    // 0x303f6c: 0x6e060018  ldr         $a2, 0x18($s0)
    ctx->pc = 0x303f6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_303f70:
    // 0x303f70: 0xb043002b  sdl         $v1, 0x2B($v0)
    ctx->pc = 0x303f70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 43); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_303f74:
    // 0x303f74: 0xb4430024  sdr         $v1, 0x24($v0)
    ctx->pc = 0x303f74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 36); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_303f78:
    // 0x303f78: 0xb0440033  sdl         $a0, 0x33($v0)
    ctx->pc = 0x303f78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 51); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_303f7c:
    // 0x303f7c: 0xb444002c  sdr         $a0, 0x2C($v0)
    ctx->pc = 0x303f7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 44); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_303f80:
    // 0x303f80: 0xb045003b  sdl         $a1, 0x3B($v0)
    ctx->pc = 0x303f80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 59); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_303f84:
    // 0x303f84: 0xb4450034  sdr         $a1, 0x34($v0)
    ctx->pc = 0x303f84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 52); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_303f88:
    // 0x303f88: 0xb0460043  sdl         $a2, 0x43($v0)
    ctx->pc = 0x303f88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 67); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_303f8c:
    // 0x303f8c: 0xb446003c  sdr         $a2, 0x3C($v0)
    ctx->pc = 0x303f8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 60); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_303f90:
    // 0x303f90: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
label_303f94:
    if (ctx->pc == 0x303F94u) {
        ctx->pc = 0x303F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303F90u;
        // 0x303f94: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303F98u;
        goto label_303f98;
    }
    ctx->pc = 0x303F90u;
    {
        const bool branch_taken_0x303f90 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x303F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303F90u;
        // 0x303f94: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303f90) {
            ctx->pc = 0x303FC8u;
            goto label_303fc8;
        }
    }
    ctx->pc = 0x303F98u;
label_303f98:
    // 0x303f98: 0x6a230007  ldl         $v1, 0x7($s1)
    ctx->pc = 0x303f98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_303f9c:
    // 0x303f9c: 0x6e230000  ldr         $v1, 0x0($s1)
    ctx->pc = 0x303f9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_303fa0:
    // 0x303fa0: 0x6a24000f  ldl         $a0, 0xF($s1)
    ctx->pc = 0x303fa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_303fa4:
    // 0x303fa4: 0x6e240008  ldr         $a0, 0x8($s1)
    ctx->pc = 0x303fa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_303fa8:
    // 0x303fa8: 0x6a250017  ldl         $a1, 0x17($s1)
    ctx->pc = 0x303fa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_303fac:
    // 0x303fac: 0x6e250010  ldr         $a1, 0x10($s1)
    ctx->pc = 0x303facu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_303fb0:
    // 0x303fb0: 0xb0430013  sdl         $v1, 0x13($v0)
    ctx->pc = 0x303fb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_303fb4:
    // 0x303fb4: 0xb443000c  sdr         $v1, 0xC($v0)
    ctx->pc = 0x303fb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_303fb8:
    // 0x303fb8: 0xb044001b  sdl         $a0, 0x1B($v0)
    ctx->pc = 0x303fb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_303fbc:
    // 0x303fbc: 0xb4440014  sdr         $a0, 0x14($v0)
    ctx->pc = 0x303fbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_303fc0:
    // 0x303fc0: 0xb0450023  sdl         $a1, 0x23($v0)
    ctx->pc = 0x303fc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 35); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_303fc4:
    // 0x303fc4: 0xb445001c  sdr         $a1, 0x1C($v0)
    ctx->pc = 0x303fc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 28); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_303fc8:
    // 0x303fc8: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
label_303fcc:
    if (ctx->pc == 0x303FCCu) {
        ctx->pc = 0x303FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303FC8u;
        // 0x303fcc: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303FD0u;
        goto label_303fd0;
    }
    ctx->pc = 0x303FC8u;
    {
        const bool branch_taken_0x303fc8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x303FCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303FC8u;
        // 0x303fcc: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x303fc8) {
            ctx->pc = 0x303FD8u;
            goto label_303fd8;
        }
    }
    ctx->pc = 0x303FD0u;
label_303fd0:
    // 0x303fd0: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x303fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
label_303fd4:
    // 0x303fd4: 0xac720020  sw          $s2, 0x20($v1)
    ctx->pc = 0x303fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 18));
label_303fd8:
    // 0x303fd8: 0x8fb00010  lw          $s0, 0x10($sp)
    ctx->pc = 0x303fd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_303fdc:
    // 0x303fdc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x303fdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_303fe0:
    // 0x303fe0: 0xc0ca38c  jal         func_328E30
label_303fe4:
    if (ctx->pc == 0x303FE4u) {
        ctx->pc = 0x303FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303FE0u;
        // 0x303fe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303FE8u;
        goto label_303fe8;
    }
    ctx->pc = 0x303FE0u;
    SET_GPR_U32(ctx, 31, 0x303FE8u);
    ctx->pc = 0x303FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303FE0u;
    // 0x303fe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x303FE0u, 0x303FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303FE8u;
label_303fe8:
    // 0x303fe8: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x303fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_303fec:
    // 0x303fec: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_303ff0:
    if (ctx->pc == 0x303FF0u) {
        ctx->pc = 0x303FF4u;
        goto label_303ff4;
    }
    ctx->pc = 0x303FECu;
    {
        const bool branch_taken_0x303fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x303fec) {
            ctx->pc = 0x304000u;
            goto label_304000;
        }
    }
    ctx->pc = 0x303FF4u;
label_303ff4:
    // 0x303ff4: 0xc0ca3f4  jal         func_328FD0
label_303ff8:
    if (ctx->pc == 0x303FF8u) {
        ctx->pc = 0x303FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x303FF4u;
        // 0x303ff8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x303FFCu;
        goto label_303ffc;
    }
    ctx->pc = 0x303FF4u;
    SET_GPR_U32(ctx, 31, 0x303FFCu);
    ctx->pc = 0x303FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x303FF4u;
    // 0x303ff8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x303FF4u, 0x303FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x303FFCu;
label_303ffc:
    // 0x303ffc: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x303ffcu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_304000:
    // 0x304000: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_304004:
    if (ctx->pc == 0x304004u) {
        ctx->pc = 0x304004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304000u;
        // 0x304004: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304008u;
        goto label_304008;
    }
    ctx->pc = 0x304000u;
    {
        const bool branch_taken_0x304000 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x304004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304000u;
        // 0x304004: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304000) {
            ctx->pc = 0x304010u;
            goto label_304010;
        }
    }
    ctx->pc = 0x304008u;
label_304008:
    // 0x304008: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x304008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
label_30400c:
    // 0x30400c: 0xe4740018  swc1        $f20, 0x18($v1)
    ctx->pc = 0x30400cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 24), bits); }
label_304010:
    // 0x304010: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x304010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_304014:
    // 0x304014: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_304018:
    if (ctx->pc == 0x304018u) {
        ctx->pc = 0x304018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304014u;
        // 0x304018: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30401Cu;
        goto label_30401c;
    }
    ctx->pc = 0x304014u;
    {
        const bool branch_taken_0x304014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x304018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304014u;
        // 0x304018: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304014) {
            ctx->pc = 0x304028u;
            goto label_304028;
        }
    }
    ctx->pc = 0x30401Cu;
label_30401c:
    // 0x30401c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x30401cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_304020:
    // 0x304020: 0xc0c0f18  jal         func_303C60
label_304024:
    if (ctx->pc == 0x304024u) {
        ctx->pc = 0x304024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304020u;
        // 0x304024: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304028u;
        goto label_304028;
    }
    ctx->pc = 0x304020u;
    SET_GPR_U32(ctx, 31, 0x304028u);
    ctx->pc = 0x304024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304020u;
    // 0x304024: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303C60u, 0x304020u, 0x304028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304028u;
label_304028:
    // 0x304028: 0x8fb00010  lw          $s0, 0x10($sp)
    ctx->pc = 0x304028u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_30402c:
    // 0x30402c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x30402cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_304030:
    // 0x304030: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x304030u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_304034:
    // 0x304034: 0xc0ca38c  jal         func_328E30
label_304038:
    if (ctx->pc == 0x304038u) {
        ctx->pc = 0x304038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304034u;
        // 0x304038: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30403Cu;
        goto label_30403c;
    }
    ctx->pc = 0x304034u;
    SET_GPR_U32(ctx, 31, 0x30403Cu);
    ctx->pc = 0x304038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304034u;
    // 0x304038: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x304034u, 0x30403Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30403Cu;
label_30403c:
    // 0x30403c: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x30403cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_304040:
    // 0x304040: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_304044:
    if (ctx->pc == 0x304044u) {
        ctx->pc = 0x304048u;
        goto label_304048;
    }
    ctx->pc = 0x304040u;
    {
        const bool branch_taken_0x304040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x304040) {
            ctx->pc = 0x304054u;
            goto label_304054;
        }
    }
    ctx->pc = 0x304048u;
label_304048:
    // 0x304048: 0xc0ca3f4  jal         func_328FD0
label_30404c:
    if (ctx->pc == 0x30404Cu) {
        ctx->pc = 0x30404Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304048u;
        // 0x30404c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304050u;
        goto label_304050;
    }
    ctx->pc = 0x304048u;
    SET_GPR_U32(ctx, 31, 0x304050u);
    ctx->pc = 0x30404Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304048u;
    // 0x30404c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x304048u, 0x304050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304050u;
label_304050:
    // 0x304050: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x304050u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_304054:
    // 0x304054: 0x5620000c  bnel        $s1, $zero, . + 4 + (0xC << 2)
label_304058:
    if (ctx->pc == 0x304058u) {
        ctx->pc = 0x304058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304054u;
        // 0x304058: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30405Cu;
        goto label_30405c;
    }
    ctx->pc = 0x304054u;
    {
        const bool branch_taken_0x304054 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x304054) {
            ctx->pc = 0x304058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304054u;
            // 0x304058: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x304088u;
            goto label_304088;
        }
    }
    ctx->pc = 0x30405Cu;
label_30405c:
    // 0x30405c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30405cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_304060:
    // 0x304060: 0xc0ca38c  jal         func_328E30
label_304064:
    if (ctx->pc == 0x304064u) {
        ctx->pc = 0x304064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304060u;
        // 0x304064: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304068u;
        goto label_304068;
    }
    ctx->pc = 0x304060u;
    SET_GPR_U32(ctx, 31, 0x304068u);
    ctx->pc = 0x304064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304060u;
    // 0x304064: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x304060u, 0x304068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304068u;
label_304068:
    // 0x304068: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x304068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_30406c:
    // 0x30406c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
label_304070:
    if (ctx->pc == 0x304070u) {
        ctx->pc = 0x304074u;
        goto label_304074;
    }
    ctx->pc = 0x30406Cu;
    {
        const bool branch_taken_0x30406c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x30406c) {
            ctx->pc = 0x304080u;
            goto label_304080;
        }
    }
    ctx->pc = 0x304074u;
label_304074:
    // 0x304074: 0xc0ca3f4  jal         func_328FD0
label_304078:
    if (ctx->pc == 0x304078u) {
        ctx->pc = 0x304078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304074u;
        // 0x304078: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30407Cu;
        goto label_30407c;
    }
    ctx->pc = 0x304074u;
    SET_GPR_U32(ctx, 31, 0x30407Cu);
    ctx->pc = 0x304078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304074u;
    // 0x304078: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x304074u, 0x30407Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30407Cu;
label_30407c:
    // 0x30407c: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x30407cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_304080:
    // 0x304080: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
label_304084:
    if (ctx->pc == 0x304084u) {
        ctx->pc = 0x304084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304080u;
        // 0x304084: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304088u;
        goto label_304088;
    }
    ctx->pc = 0x304080u;
    {
        const bool branch_taken_0x304080 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x304080) {
            ctx->pc = 0x304084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304080u;
            // 0x304084: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x304088u;
            goto label_304088;
        }
    }
    ctx->pc = 0x304088u;
label_304088:
    // 0x304088: 0x12400030  beqz        $s2, . + 4 + (0x30 << 2)
label_30408c:
    if (ctx->pc == 0x30408Cu) {
        ctx->pc = 0x30408Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304088u;
        // 0x30408c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304090u;
        goto label_304090;
    }
    ctx->pc = 0x304088u;
    {
        const bool branch_taken_0x304088 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x30408Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304088u;
        // 0x30408c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304088) {
            ctx->pc = 0x30414Cu;
            goto label_30414c;
        }
    }
    ctx->pc = 0x304090u;
label_304090:
    // 0x304090: 0x1260002b  beqz        $s3, . + 4 + (0x2B << 2)
label_304094:
    if (ctx->pc == 0x304094u) {
        ctx->pc = 0x304098u;
        goto label_304098;
    }
    ctx->pc = 0x304090u;
    {
        const bool branch_taken_0x304090 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x304090) {
            ctx->pc = 0x304140u;
            goto label_304140;
        }
    }
    ctx->pc = 0x304098u;
label_304098:
    // 0x304098: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x304098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_30409c:
    // 0x30409c: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x30409cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_3040a0:
    // 0x3040a0: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
label_3040a4:
    if (ctx->pc == 0x3040A4u) {
        ctx->pc = 0x3040A8u;
        goto label_3040a8;
    }
    ctx->pc = 0x3040A0u;
    {
        const bool branch_taken_0x3040a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3040a0) {
            ctx->pc = 0x304140u;
            goto label_304140;
        }
    }
    ctx->pc = 0x3040A8u;
label_3040a8:
    // 0x3040a8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x3040a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_3040ac:
    // 0x3040ac: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3040acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3040b0:
    // 0x3040b0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3040b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3040b4:
    // 0x3040b4: 0x40f809  jalr        $v0
label_3040b8:
    if (ctx->pc == 0x3040B8u) {
        ctx->pc = 0x3040B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3040B4u;
        // 0x3040b8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3040BCu;
        goto label_3040bc;
    }
    ctx->pc = 0x3040B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3040BCu);
        ctx->pc = 0x3040B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3040B4u;
        // 0x3040b8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3040B4u, 0x3040BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3040BCu;
label_3040bc:
    // 0x3040bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3040bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3040c0:
    // 0x3040c0: 0xc0c4656  jal         func_311958
label_3040c4:
    if (ctx->pc == 0x3040C4u) {
        ctx->pc = 0x3040C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3040C0u;
        // 0x3040c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3040C8u;
        goto label_3040c8;
    }
    ctx->pc = 0x3040C0u;
    SET_GPR_U32(ctx, 31, 0x3040C8u);
    ctx->pc = 0x3040C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3040C0u;
    // 0x3040c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311958u, 0x3040C0u, 0x3040C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3040C8u;
label_3040c8:
    // 0x3040c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3040c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3040cc:
    // 0x3040cc: 0x1200001c  beqz        $s0, . + 4 + (0x1C << 2)
label_3040d0:
    if (ctx->pc == 0x3040D0u) {
        ctx->pc = 0x3040D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3040CCu;
        // 0x3040d0: 0x3c140018  lui         $s4, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3040D4u;
        goto label_3040d4;
    }
    ctx->pc = 0x3040CCu;
    {
        const bool branch_taken_0x3040cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3040D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3040CCu;
        // 0x3040d0: 0x3c140018  lui         $s4, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3040cc) {
            ctx->pc = 0x304140u;
            goto label_304140;
        }
    }
    ctx->pc = 0x3040D4u;
label_3040d4:
    // 0x3040d4: 0x3c130018  lui         $s3, 0x18
    ctx->pc = 0x3040d4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)24 << 16));
label_3040d8:
    // 0x3040d8: 0x3c120097  lui         $s2, 0x97
    ctx->pc = 0x3040d8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
label_3040dc:
    // 0x3040dc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3040dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3040e0:
    // 0x3040e0: 0x26859500  addiu       $a1, $s4, -0x6B00
    ctx->pc = 0x3040e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294939904));
label_3040e4:
    // 0x3040e4: 0xc1eb932  jal         func_7AE4C8
label_3040e8:
    if (ctx->pc == 0x3040E8u) {
        ctx->pc = 0x3040E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3040E4u;
        // 0x3040e8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3040ECu;
        goto label_3040ec;
    }
    ctx->pc = 0x3040E4u;
    SET_GPR_U32(ctx, 31, 0x3040ECu);
    ctx->pc = 0x3040E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3040E4u;
    // 0x3040e8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3040E4u, 0x3040ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3040ECu;
label_3040ec:
    // 0x3040ec: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3040f0:
    if (ctx->pc == 0x3040F0u) {
        ctx->pc = 0x3040F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3040ECu;
        // 0x3040f0: 0x26659510  addiu       $a1, $s3, -0x6AF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294939920));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3040F4u;
        goto label_3040f4;
    }
    ctx->pc = 0x3040ECu;
    {
        const bool branch_taken_0x3040ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3040F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3040ECu;
        // 0x3040f0: 0x26659510  addiu       $a1, $s3, -0x6AF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294939920));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3040ec) {
            ctx->pc = 0x304128u;
            goto label_304128;
        }
    }
    ctx->pc = 0x3040F4u;
label_3040f4:
    // 0x3040f4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3040f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3040f8:
    // 0x3040f8: 0xc1eb932  jal         func_7AE4C8
label_3040fc:
    if (ctx->pc == 0x3040FCu) {
        ctx->pc = 0x3040FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3040F8u;
        // 0x3040fc: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304100u;
        goto label_304100;
    }
    ctx->pc = 0x3040F8u;
    SET_GPR_U32(ctx, 31, 0x304100u);
    ctx->pc = 0x3040FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3040F8u;
    // 0x3040fc: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3040F8u, 0x304100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304100u;
label_304100:
    // 0x304100: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_304104:
    if (ctx->pc == 0x304104u) {
        ctx->pc = 0x304104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304100u;
        // 0x304104: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304108u;
        goto label_304108;
    }
    ctx->pc = 0x304100u;
    {
        const bool branch_taken_0x304100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x304104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304100u;
        // 0x304104: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x304100) {
            ctx->pc = 0x304128u;
            goto label_304128;
        }
    }
    ctx->pc = 0x304108u;
label_304108:
    // 0x304108: 0x26443148  addiu       $a0, $s2, 0x3148
    ctx->pc = 0x304108u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12616));
label_30410c:
    // 0x30410c: 0x8e080004  lw          $t0, 0x4($s0)
    ctx->pc = 0x30410cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_304110:
    // 0x304110: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x304110u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_304114:
    // 0x304114: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x304114u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_304118:
    // 0x304118: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x304118u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_30411c:
    // 0x30411c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x30411cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_304120:
    // 0x304120: 0xc0b6668  jal         func_2D99A0
label_304124:
    if (ctx->pc == 0x304124u) {
        ctx->pc = 0x304124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304120u;
        // 0x304124: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304128u;
        goto label_304128;
    }
    ctx->pc = 0x304120u;
    SET_GPR_U32(ctx, 31, 0x304128u);
    ctx->pc = 0x304124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304120u;
    // 0x304124: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D99A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D99A0u, 0x304120u, 0x304128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304128u;
label_304128:
    // 0x304128: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x304128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30412c:
    // 0x30412c: 0xc0c4670  jal         func_3119C0
label_304130:
    if (ctx->pc == 0x304130u) {
        ctx->pc = 0x304130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30412Cu;
        // 0x304130: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304134u;
        goto label_304134;
    }
    ctx->pc = 0x30412Cu;
    SET_GPR_U32(ctx, 31, 0x304134u);
    ctx->pc = 0x304130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30412Cu;
    // 0x304130: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3119C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3119C0u, 0x30412Cu, 0x304134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304134u;
label_304134:
    // 0x304134: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x304134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_304138:
    // 0x304138: 0x5600ffe9  bnel        $s0, $zero, . + 4 + (-0x17 << 2)
label_30413c:
    if (ctx->pc == 0x30413Cu) {
        ctx->pc = 0x30413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304138u;
        // 0x30413c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304140u;
        goto label_304140;
    }
    ctx->pc = 0x304138u;
    {
        const bool branch_taken_0x304138 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x304138) {
            ctx->pc = 0x30413Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x304138u;
            // 0x30413c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3040E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3040e0;
        }
    }
    ctx->pc = 0x304140u;
label_304140:
    // 0x304140: 0xc0bf320  jal         func_2FCC80
label_304144:
    if (ctx->pc == 0x304144u) {
        ctx->pc = 0x304144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304140u;
        // 0x304144: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304148u;
        goto label_304148;
    }
    ctx->pc = 0x304140u;
    SET_GPR_U32(ctx, 31, 0x304148u);
    ctx->pc = 0x304144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x304140u;
    // 0x304144: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FCC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FCC80u, 0x304140u, 0x304148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x304148u;
label_304148:
    // 0x304148: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x304148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_30414c:
    // 0x30414c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x30414cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_304150:
    // 0x304150: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x304150u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_304154:
    // 0x304154: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x304154u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_304158:
    // 0x304158: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x304158u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_30415c:
    // 0x30415c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x30415cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_304160:
    // 0x304160: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x304160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_304164:
    // 0x304164: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x304164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_304168:
    // 0x304168: 0x3e00008  jr          $ra
label_30416c:
    if (ctx->pc == 0x30416Cu) {
        ctx->pc = 0x30416Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304168u;
        // 0x30416c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x304170u;
        goto label_fallthrough_0x304168;
    }
    ctx->pc = 0x304168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30416Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x304168u;
        // 0x30416c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x304168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x304168:
    ctx->pc = 0x304170u;
}
