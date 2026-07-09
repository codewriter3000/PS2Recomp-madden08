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

// Function: sub_007A9180
// Address: 0x7a9180 - 0x7a92e0
void sub_007A9180_0x7a9180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A9180_0x7a9180");
#endif

    switch (ctx->pc) {
        case 0x7a91b0u: goto label_7a91b0;
        case 0x7a91d0u: goto label_7a91d0;
        case 0x7a9290u: goto label_7a9290;
        default: break;
    }

    ctx->pc = 0x7a9180u;

    // 0x7a9180: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7a9180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7a9184: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7a9184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7a9188: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7a9188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7a918c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7a918cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a9190: 0x30d2ffff  andi        $s2, $a2, 0xFFFF
    ctx->pc = 0x7a9190u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7a9194: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7a9194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7a9198: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7a9198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7a919c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7a919cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7a91a0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7a91a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a91a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a91a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a91a8: 0xc1ea4b8  jal         func_7A92E0
    ctx->pc = 0x7A91A8u;
    SET_GPR_U32(ctx, 31, 0x7A91B0u);
    ctx->pc = 0x7A91ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A91A8u;
    // 0x7a91ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A92E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A92E0u, 0x7A91A8u, 0x7A91B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A91B0u;
label_7a91b0:
    // 0x7a91b0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x7a91b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a91b4: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x7a91b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7a91b8: 0x34138000  ori         $s3, $zero, 0x8000
    ctx->pc = 0x7a91b8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7a91bc: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x7a91bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a91c0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x7a91c0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x7a91c4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7a91c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7a91c8: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x7a91c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x7a91cc: 0x96030018  lhu         $v1, 0x18($s0)
    ctx->pc = 0x7a91ccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
label_7a91d0:
    // 0x7a91d0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7a91d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7a91d4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x7a91d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x7a91d8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7a91d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7a91dc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7a91dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7a91e0: 0x94440004  lhu         $a0, 0x4($v0)
    ctx->pc = 0x7a91e0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7a91e4: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x7a91e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x7a91e8: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x7A91E8u;
    {
        const bool branch_taken_0x7a91e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A91ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A91E8u;
        // 0x7a91ec: 0xa6030018  sh          $v1, 0x18($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a91e8) {
            ctx->pc = 0x7A9298u;
            goto label_7a9298;
        }
    }
    ctx->pc = 0x7A91F0u;
    // 0x7a91f0: 0x921026  xor         $v0, $a0, $s2
    ctx->pc = 0x7a91f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 18));
    // 0x7a91f4: 0x30834000  andi        $v1, $a0, 0x4000
    ctx->pc = 0x7a91f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16384);
    // 0x7a91f8: 0x14600023  bnez        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x7A91F8u;
    {
        const bool branch_taken_0x7a91f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A91FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A91F8u;
        // 0x7a91fc: 0x282880a  movz        $s1, $s4, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a91f8) {
            ctx->pc = 0x7A9288u;
            goto label_7a9288;
        }
    }
    ctx->pc = 0x7A9200u;
    // 0x7a9200: 0x34028001  ori         $v0, $zero, 0x8001
    ctx->pc = 0x7a9200u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32769);
    // 0x7a9204: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7A9204u;
    {
        const bool branch_taken_0x7a9204 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7A9208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9204u;
        // 0x7a9208: 0x44102a  slt         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9204) {
            ctx->pc = 0x7A9248u;
            goto label_7a9248;
        }
    }
    ctx->pc = 0x7A920Cu;
    // 0x7a920c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A920Cu;
    {
        const bool branch_taken_0x7a920c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A9210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A920Cu;
        // 0x7a9210: 0x34028006  ori         $v0, $zero, 0x8006 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32774);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a920c) {
            ctx->pc = 0x7A9224u;
            goto label_7a9224;
        }
    }
    ctx->pc = 0x7A9214u;
    // 0x7a9214: 0x10930008  beq         $a0, $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x7A9214u;
    {
        const bool branch_taken_0x7a9214 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 19));
        ctx->pc = 0x7A9218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9214u;
        // 0x7a9218: 0x3083e000  andi        $v1, $a0, 0xE000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)57344);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9214) {
            ctx->pc = 0x7A9238u;
            goto label_7a9238;
        }
    }
    ctx->pc = 0x7A921Cu;
    // 0x7a921c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x7A921Cu;
    {
        const bool branch_taken_0x7a921c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A921Cu;
        // 0x7a9220: 0x3402a000  ori         $v0, $zero, 0xA000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a921c) {
            ctx->pc = 0x7A9268u;
            goto label_7a9268;
        }
    }
    ctx->pc = 0x7A9224u;
label_7a9224:
    // 0x7a9224: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x7a9224u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7a9228: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7A9228u;
    {
        const bool branch_taken_0x7a9228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A922Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9228u;
        // 0x7a922c: 0x3083e000  andi        $v1, $a0, 0xE000 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)57344);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9228) {
            ctx->pc = 0x7A9264u;
            goto label_7a9264;
        }
    }
    ctx->pc = 0x7A9230u;
    // 0x7a9230: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x7A9230u;
    {
        const bool branch_taken_0x7a9230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a9230) {
            ctx->pc = 0x7A92B4u;
            goto label_7a92b4;
        }
    }
    ctx->pc = 0x7A9238u;
label_7a9238:
    // 0x7a9238: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x7a9238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a923c: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x7a923cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7a9240: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7a9240u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7a9244: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x7a9244u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_7a9248:
    // 0x7a9248: 0x9603001a  lhu         $v1, 0x1A($s0)
    ctx->pc = 0x7a9248u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x7a924c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x7a924cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a9250: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7A9250u;
    {
        const bool branch_taken_0x7a9250 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A9254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9250u;
        // 0x7a9254: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9250) {
            ctx->pc = 0x7A92B4u;
            goto label_7a92b4;
        }
    }
    ctx->pc = 0x7A9258u;
    // 0x7a9258: 0x9602001c  lhu         $v0, 0x1C($s0)
    ctx->pc = 0x7a9258u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7a925c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x7A925Cu;
    {
        const bool branch_taken_0x7a925c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A925Cu;
        // 0x7a9260: 0xa602001a  sh          $v0, 0x1A($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a925c) {
            ctx->pc = 0x7A92B4u;
            goto label_7a92b4;
        }
    }
    ctx->pc = 0x7A9264u;
label_7a9264:
    // 0x7a9264: 0x3402a000  ori         $v0, $zero, 0xA000
    ctx->pc = 0x7a9264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
label_7a9268:
    // 0x7a9268: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7A9268u;
    {
        const bool branch_taken_0x7a9268 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A926Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9268u;
        // 0x7a926c: 0x30821000  andi        $v0, $a0, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9268) {
            ctx->pc = 0x7A92B4u;
            goto label_7a92b4;
        }
    }
    ctx->pc = 0x7A9270u;
    // 0x7a9270: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7A9270u;
    {
        const bool branch_taken_0x7a9270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a9270) {
            ctx->pc = 0x7A92B4u;
            goto label_7a92b4;
        }
    }
    ctx->pc = 0x7A9278u;
    // 0x7a9278: 0x96020018  lhu         $v0, 0x18($s0)
    ctx->pc = 0x7a9278u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7a927c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7a927cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7a9280: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7A9280u;
    {
        const bool branch_taken_0x7a9280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A9284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A9280u;
        // 0x7a9284: 0xa6020018  sh          $v0, 0x18($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a9280) {
            ctx->pc = 0x7A92B4u;
            goto label_7a92b4;
        }
    }
    ctx->pc = 0x7A9288u;
label_7a9288:
    // 0x7a9288: 0xc1e951e  jal         func_7A5478
    ctx->pc = 0x7A9288u;
    SET_GPR_U32(ctx, 31, 0x7A9290u);
    ctx->pc = 0x7A928Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A9288u;
    // 0x7a928c: 0xaf9058b4  sw          $s0, 0x58B4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22708), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5478u, 0x7A9288u, 0x7A9290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A9290u;
label_7a9290:
    // 0x7a9290: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7A9290u;
    {
        const bool branch_taken_0x7a9290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a9290) {
            ctx->pc = 0x7A92B4u;
            goto label_7a92b4;
        }
    }
    ctx->pc = 0x7A9298u;
label_7a9298:
    // 0x7a9298: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x7a9298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7a929c: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x7a929cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7a92a0: 0x9602001c  lhu         $v0, 0x1C($s0)
    ctx->pc = 0x7a92a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7a92a4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7a92a4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7a92a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7a92a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7a92ac: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x7a92acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x7a92b0: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x7a92b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_7a92b4:
    // 0x7a92b4: 0x5220ffc6  beql        $s1, $zero, . + 4 + (-0x3A << 2)
    ctx->pc = 0x7A92B4u;
    {
        const bool branch_taken_0x7a92b4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a92b4) {
            ctx->pc = 0x7A92B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A92B4u;
            // 0x7a92b8: 0x96030018  lhu         $v1, 0x18($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A91D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a91d0;
        }
    }
    ctx->pc = 0x7A92BCu;
    // 0x7a92bc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7a92bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a92c0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7a92c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a92c4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7a92c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a92c8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7a92c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a92cc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7a92ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a92d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a92d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a92d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7A92D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A92D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A92D4u;
        // 0x7a92d8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A92D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A92DCu;
    // 0x7a92dc: 0x0  nop
    ctx->pc = 0x7a92dcu;
    // NOP
}
