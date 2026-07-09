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

// Function: FUN_006e8188
// Address: 0x6e8188 - 0x6e83e0
void FUN_006e8188_0x6e8188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e8188_0x6e8188");
#endif

    switch (ctx->pc) {
        case 0x6e81e0u: goto label_6e81e0;
        case 0x6e81e8u: goto label_6e81e8;
        case 0x6e8234u: goto label_6e8234;
        case 0x6e8394u: goto label_6e8394;
        default: break;
    }

    ctx->pc = 0x6e8188u;

    // 0x6e8188: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6e8188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6e818c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6e818cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6e8190: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6e8190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6e8194: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6e8194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6e8198: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6e8198u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e819c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6e819cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6e81a0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6e81a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e81a4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x6e81a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x6e81a8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x6e81a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e81ac: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6e81acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6e81b0: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x6e81b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e81b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e81b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e81b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6e81b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e81bc: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x6e81bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x6e81c0: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x6e81c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x6e81c4: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x6e81c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6e81c8: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x6e81c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x6e81cc: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x6e81ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6e81d0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6e81d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6e81d4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x6e81d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x6e81d8: 0xc1b9f7c  jal         func_6E7DF0
    ctx->pc = 0x6E81D8u;
    SET_GPR_U32(ctx, 31, 0x6E81E0u);
    ctx->pc = 0x6E81DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E81D8u;
    // 0x6e81dc: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E7DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E7DF0u, 0x6E81D8u, 0x6E81E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E81E0u;
label_6e81e0:
    // 0x6e81e0: 0xc1b9f24  jal         func_6E7C90
    ctx->pc = 0x6E81E0u;
    SET_GPR_U32(ctx, 31, 0x6E81E8u);
    ctx->pc = 0x6E81E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E81E0u;
    // 0x6e81e4: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E7C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E7C90u, 0x6E81E0u, 0x6E81E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E81E8u;
label_6e81e8:
    // 0x6e81e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6e81e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e81ec: 0x2e220008  sltiu       $v0, $s1, 0x8
    ctx->pc = 0x6e81ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x6e81f0: 0x1040006a  beqz        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x6E81F0u;
    {
        const bool branch_taken_0x6e81f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E81F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E81F0u;
        // 0x6e81f4: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e81f0) {
            ctx->pc = 0x6E839Cu;
            goto label_6e839c;
        }
    }
    ctx->pc = 0x6E81F8u;
    // 0x6e81f8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x6e81f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6e81fc: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x6e81fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6e8200: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x6e8200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x6e8204: 0xc42018  mult        $a0, $a2, $a0
    ctx->pc = 0x6e8204u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6e8208: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6e8208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6e820c: 0x24424f80  addiu       $v0, $v0, 0x4F80
    ctx->pc = 0x6e820cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20352));
    // 0x6e8210: 0x9385c648  lbu         $a1, -0x39B8($gp)
    ctx->pc = 0x6e8210u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952520)));
    // 0x6e8214: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6e8214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6e8218: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x6E8218u;
    {
        const bool branch_taken_0x6e8218 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E821Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8218u;
        // 0x6e821c: 0x838021  addu        $s0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e8218) {
            ctx->pc = 0x6E8254u;
            goto label_6e8254;
        }
    }
    ctx->pc = 0x6E8220u;
    // 0x6e8220: 0x2cc20010  sltiu       $v0, $a2, 0x10
    ctx->pc = 0x6e8220u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x6e8224: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x6E8224u;
    {
        const bool branch_taken_0x6e8224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E8228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8224u;
        // 0x6e8228: 0xc7a30008  lwc1        $f3, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e8224) {
            ctx->pc = 0x6E82D8u;
            goto label_6e82d8;
        }
    }
    ctx->pc = 0x6E822Cu;
    // 0x6e822c: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x6E822Cu;
    SET_GPR_U32(ctx, 31, 0x6E8234u);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x6E822Cu, 0x6E8234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8234u;
label_6e8234:
    // 0x6e8234: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x6E8234u;
    {
        const bool branch_taken_0x6e8234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E8238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8234u;
        // 0x6e8238: 0x8f83cd9c  lw          $v1, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e8234) {
            ctx->pc = 0x6E82D4u;
            goto label_6e82d4;
        }
    }
    ctx->pc = 0x6E823Cu;
    // 0x6e823c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E823Cu;
    {
        const bool branch_taken_0x6e823c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E8240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E823Cu;
        // 0x6e8240: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e823c) {
            ctx->pc = 0x6E824Cu;
            goto label_6e824c;
        }
    }
    ctx->pc = 0x6E8244u;
    // 0x6e8244: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x6e8244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6e8248: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6e8248u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6e824c:
    // 0x6e824c: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6E824Cu;
    {
        const bool branch_taken_0x6e824c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E8250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E824Cu;
        // 0x6e8250: 0xc7a30008  lwc1        $f3, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e824c) {
            ctx->pc = 0x6E82D8u;
            goto label_6e82d8;
        }
    }
    ctx->pc = 0x6E8254u;
label_6e8254:
    // 0x6e8254: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x6e8254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6e8258: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6e8258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e825c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6e825cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6e8260: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6e8260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e8264: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x6e8264u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6e8268: 0x621004  sllv        $v0, $v0, $v1
    ctx->pc = 0x6e8268u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x6e826c: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x6E826Cu;
    {
        const bool branch_taken_0x6e826c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6E8270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E826Cu;
        // 0x6e8270: 0x3046ffff  andi        $a2, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e826c) {
            ctx->pc = 0x6E82A4u;
            goto label_6e82a4;
        }
    }
    ctx->pc = 0x6E8274u;
    // 0x6e8274: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6e8274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6e8278: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x6e8278u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x6e827c: 0x244256a0  addiu       $v0, $v0, 0x56A0
    ctx->pc = 0x6e827cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22176));
    // 0x6e8280: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6e8280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6e8284: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x6e8284u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6e8288: 0x861024  and         $v0, $a0, $a2
    ctx->pc = 0x6e8288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 6));
    // 0x6e828c: 0x54400045  bnel        $v0, $zero, . + 4 + (0x45 << 2)
    ctx->pc = 0x6E828Cu;
    {
        const bool branch_taken_0x6e828c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6e828c) {
            ctx->pc = 0x6E8290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E828Cu;
            // 0x6e8290: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E83A4u;
            goto label_6e83a4;
        }
    }
    ctx->pc = 0x6E8294u;
    // 0x6e8294: 0xc41025  or          $v0, $a2, $a0
    ctx->pc = 0x6e8294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 4));
    // 0x6e8298: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6e8298u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e829c: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x6E829Cu;
    {
        const bool branch_taken_0x6e829c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E82A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E829Cu;
        // 0x6e82a0: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e829c) {
            ctx->pc = 0x6E83A0u;
            goto label_6e83a0;
        }
    }
    ctx->pc = 0x6E82A4u;
label_6e82a4:
    // 0x6e82a4: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6e82a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6e82a8: 0x111840  sll         $v1, $s1, 1
    ctx->pc = 0x6e82a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x6e82ac: 0x244256a0  addiu       $v0, $v0, 0x56A0
    ctx->pc = 0x6e82acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22176));
    // 0x6e82b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6e82b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6e82b4: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x6e82b4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6e82b8: 0x861024  and         $v0, $a0, $a2
    ctx->pc = 0x6e82b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 6));
    // 0x6e82bc: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x6E82BCu;
    {
        const bool branch_taken_0x6e82bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E82C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E82BCu;
        // 0x6e82c0: 0x61027  nor         $v0, $zero, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e82bc) {
            ctx->pc = 0x6E83A0u;
            goto label_6e83a0;
        }
    }
    ctx->pc = 0x6E82C4u;
    // 0x6e82c4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6e82c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e82c8: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x6e82c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x6e82cc: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x6E82CCu;
    {
        const bool branch_taken_0x6e82cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E82D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E82CCu;
        // 0x6e82d0: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e82cc) {
            ctx->pc = 0x6E83A0u;
            goto label_6e83a0;
        }
    }
    ctx->pc = 0x6E82D4u;
label_6e82d4:
    // 0x6e82d4: 0xc7a30008  lwc1        $f3, 0x8($sp)
    ctx->pc = 0x6e82d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_6e82d8:
    // 0x6e82d8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x6e82d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6e82dc: 0x0  nop
    ctx->pc = 0x6e82dcu;
    // NOP
    // 0x6e82e0: 0x46030834  c.lt.s      $f1, $f3
    ctx->pc = 0x6e82e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6e82e4: 0x0  nop
    ctx->pc = 0x6e82e4u;
    // NOP
    // 0x6e82e8: 0x45020023  bc1fl       . + 4 + (0x23 << 2)
    ctx->pc = 0x6E82E8u;
    {
        const bool branch_taken_0x6e82e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6e82e8) {
            ctx->pc = 0x6E82ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E82E8u;
            // 0x6e82ec: 0xc6000000  lwc1        $f0, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E8378u;
            goto label_6e8378;
        }
    }
    ctx->pc = 0x6E82F0u;
    // 0x6e82f0: 0xc6020000  lwc1        $f2, 0x0($s0)
    ctx->pc = 0x6e82f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6e82f4: 0x46011032  c.eq.s      $f2, $f1
    ctx->pc = 0x6e82f4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6e82f8: 0x0  nop
    ctx->pc = 0x6e82f8u;
    // NOP
    // 0x6e82fc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x6E82FCu;
    {
        const bool branch_taken_0x6e82fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6e82fc) {
            ctx->pc = 0x6E8300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6E82FCu;
            // 0x6e8300: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6E8304u;
            goto label_6e8304;
        }
    }
    ctx->pc = 0x6E8304u;
label_6e8304:
    // 0x6e8304: 0x92020006  lbu         $v0, 0x6($s0)
    ctx->pc = 0x6e8304u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x6e8308: 0x92030007  lbu         $v1, 0x7($s0)
    ctx->pc = 0x6e8308u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x6e830c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6e830cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6e8310: 0x0  nop
    ctx->pc = 0x6e8310u;
    // NOP
    // 0x6e8314: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6e8314u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6e8318: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x6e8318u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6e831c: 0x0  nop
    ctx->pc = 0x6e831cu;
    // NOP
    // 0x6e8320: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6e8320u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6e8324: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x6e8324u;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x6e8328: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x6e8328u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x6e832c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6e832cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6e8330: 0x0  nop
    ctx->pc = 0x6e8330u;
    // NOP
    // 0x6e8334: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x6E8334u;
    {
        const bool branch_taken_0x6e8334 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6E8338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8334u;
        // 0x6e8338: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e8334) {
            ctx->pc = 0x6E83A0u;
            goto label_6e83a0;
        }
    }
    ctx->pc = 0x6E833Cu;
    // 0x6e833c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x6e833cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x6e8340: 0x92050008  lbu         $a1, 0x8($s0)
    ctx->pc = 0x6e8340u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6e8344: 0x92030007  lbu         $v1, 0x7($s0)
    ctx->pc = 0x6e8344u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x6e8348: 0x30a400ff  andi        $a0, $a1, 0xFF
    ctx->pc = 0x6e8348u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6e834c: 0x83102b  sltu        $v0, $a0, $v1
    ctx->pc = 0x6e834cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6e8350: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6E8350u;
    {
        const bool branch_taken_0x6e8350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E8354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8350u;
        // 0x6e8354: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e8350) {
            ctx->pc = 0x6E839Cu;
            goto label_6e839c;
        }
    }
    ctx->pc = 0x6E8358u;
    // 0x6e8358: 0x9202000a  lbu         $v0, 0xA($s0)
    ctx->pc = 0x6e8358u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x6e835c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x6e835cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6e8360: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x6e8360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x6e8364: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x6e8364u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6e8368: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x6E8368u;
    {
        const bool branch_taken_0x6e8368 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E836Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8368u;
        // 0x6e836c: 0xa2020007  sb          $v0, 0x7($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e8368) {
            ctx->pc = 0x6E839Cu;
            goto label_6e839c;
        }
    }
    ctx->pc = 0x6E8370u;
    // 0x6e8370: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6E8370u;
    {
        const bool branch_taken_0x6e8370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E8374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8370u;
        // 0x6e8374: 0xa2050007  sb          $a1, 0x7($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e8370) {
            ctx->pc = 0x6E839Cu;
            goto label_6e839c;
        }
    }
    ctx->pc = 0x6E8378u;
label_6e8378:
    // 0x6e8378: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x6e8378u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6e837c: 0x0  nop
    ctx->pc = 0x6e837cu;
    // NOP
    // 0x6e8380: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x6E8380u;
    {
        const bool branch_taken_0x6e8380 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6E8384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8380u;
        // 0x6e8384: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e8380) {
            ctx->pc = 0x6E83A0u;
            goto label_6e83a0;
        }
    }
    ctx->pc = 0x6E8388u;
    // 0x6e8388: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6e8388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e838c: 0xc1b9f40  jal         func_6E7D00
    ctx->pc = 0x6E838Cu;
    SET_GPR_U32(ctx, 31, 0x6E8394u);
    ctx->pc = 0x6E8390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E838Cu;
    // 0x6e8390: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E7D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E7D00u, 0x6E838Cu, 0x6E8394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8394u;
label_6e8394:
    // 0x6e8394: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6E8394u;
    {
        const bool branch_taken_0x6e8394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E8398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E8394u;
        // 0x6e8398: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e8394) {
            ctx->pc = 0x6E83A4u;
            goto label_6e83a4;
        }
    }
    ctx->pc = 0x6E839Cu;
label_6e839c:
    // 0x6e839c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6e839cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6e83a0:
    // 0x6e83a0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6e83a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6e83a4:
    // 0x6e83a4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6e83a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e83a8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x6e83a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6e83ac: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x6e83acu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x6e83b0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6e83b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6e83b4: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x6e83b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6e83b8: 0xae840000  sw          $a0, 0x0($s4)
    ctx->pc = 0x6e83b8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 4));
    // 0x6e83bc: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x6e83bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    // 0x6e83c0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6e83c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6e83c4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6e83c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6e83c8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6e83c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6e83cc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6e83ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e83d0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x6e83d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e83d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e83d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e83d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6E83D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E83DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E83D8u;
        // 0x6e83dc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E83D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E83E0u;
}
