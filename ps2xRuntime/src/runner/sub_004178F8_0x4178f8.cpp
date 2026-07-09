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

// Function: sub_004178F8
// Address: 0x4178f8 - 0x417ac0
void sub_004178F8_0x4178f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004178F8_0x4178f8");
#endif

    switch (ctx->pc) {
        case 0x417964u: goto label_417964;
        case 0x4179a4u: goto label_4179a4;
        case 0x4179d8u: goto label_4179d8;
        case 0x4179f0u: goto label_4179f0;
        case 0x417a00u: goto label_417a00;
        case 0x417a08u: goto label_417a08;
        case 0x417a7cu: goto label_417a7c;
        default: break;
    }

    ctx->pc = 0x4178f8u;

    // 0x4178f8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4178f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4178fc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x4178fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x417900: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x417900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x417904: 0x24467ca0  addiu       $a2, $v0, 0x7CA0
    ctx->pc = 0x417904u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 31904));
    // 0x417908: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x417908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x41790c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x41790cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417910: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x417910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x417914: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x417914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x417918: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x417918u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x41791c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x41791cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x417920: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x417920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x417924: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x417924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x417928: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x417928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x41792c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x41792cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x417930: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x417930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x417934: 0x8cc50080  lw          $a1, 0x80($a2)
    ctx->pc = 0x417934u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x887D20u));
    // 0x417938: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x417938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x41793c: 0x90430074  lbu         $v1, 0x74($v0)
    ctx->pc = 0x41793cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 116)));
    // 0x417940: 0x10640051  beq         $v1, $a0, . + 4 + (0x51 << 2)
    ctx->pc = 0x417940u;
    {
        const bool branch_taken_0x417940 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x417944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417940u;
        // 0x417944: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417940) {
            ctx->pc = 0x417A88u;
            goto label_417a88;
        }
    }
    ctx->pc = 0x417948u;
    // 0x417948: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x417948u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x41794c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x41794cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417950: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x417950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x417954: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x417954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417958: 0x8c440078  lw          $a0, 0x78($v0)
    ctx->pc = 0x417958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 120)));
    // 0x41795c: 0xc12def6  jal         func_4B7BD8
    ctx->pc = 0x41795Cu;
    SET_GPR_U32(ctx, 31, 0x417964u);
    ctx->pc = 0x417960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41795Cu;
    // 0x417960: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B7BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B7BD8u, 0x41795Cu, 0x417964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417964u;
label_417964:
    // 0x417964: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x417964u;
    {
        const bool branch_taken_0x417964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x417968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417964u;
        // 0x417968: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x417964) {
            ctx->pc = 0x41798Cu;
            goto label_41798c;
        }
    }
    ctx->pc = 0x41796Cu;
    // 0x41796c: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x41796cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x417970: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x417970u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x417974: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x417974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x417978: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x417978u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x41797c: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x41797cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x417980: 0x0  nop
    ctx->pc = 0x417980u;
    // NOP
    // 0x417984: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x417984u;
    {
        const bool branch_taken_0x417984 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x417984) {
            ctx->pc = 0x417988u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x417984u;
            // 0x417988: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41798Cu;
            goto label_41798c;
        }
    }
    ctx->pc = 0x41798Cu;
label_41798c:
    // 0x41798c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x41798Cu;
    {
        const bool branch_taken_0x41798c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x417990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41798Cu;
        // 0x417990: 0x26e27ca0  addiu       $v0, $s7, 0x7CA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 31904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41798c) {
            ctx->pc = 0x4179A8u;
            goto label_4179a8;
        }
    }
    ctx->pc = 0x417994u;
    // 0x417994: 0x8c430080  lw          $v1, 0x80($v0)
    ctx->pc = 0x417994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x417998: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x417998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x41799c: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x41799Cu;
    SET_GPR_U32(ctx, 31, 0x4179A4u);
    ctx->pc = 0x4179A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41799Cu;
    // 0x4179a0: 0x90440074  lbu         $a0, 0x74($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x41799Cu, 0x4179A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4179A4u;
label_4179a4:
    // 0x4179a4: 0x2f02b  sltu        $fp, $zero, $v0
    ctx->pc = 0x4179a4u;
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4179a8:
    // 0x4179a8: 0x17c00038  bnez        $fp, . + 4 + (0x38 << 2)
    ctx->pc = 0x4179A8u;
    {
        const bool branch_taken_0x4179a8 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x4179ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4179A8u;
        // 0x4179ac: 0x3c0102d  daddu       $v0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4179a8) {
            ctx->pc = 0x417A8Cu;
            goto label_417a8c;
        }
    }
    ctx->pc = 0x4179B0u;
    // 0x4179b0: 0x26f07ca0  addiu       $s0, $s7, 0x7CA0
    ctx->pc = 0x4179b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 31904));
    // 0x4179b4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4179b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4179b8: 0x8e020080  lw          $v0, 0x80($s0)
    ctx->pc = 0x4179b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x4179bc: 0x26110074  addiu       $s1, $s0, 0x74
    ctx->pc = 0x4179bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
    // 0x4179c0: 0x2416000b  addiu       $s6, $zero, 0xB
    ctx->pc = 0x4179c0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4179c4: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4179c4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4179c8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x4179c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x4179cc: 0x2414fffe  addiu       $s4, $zero, -0x2
    ctx->pc = 0x4179ccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x4179d0: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x4179D0u;
    SET_GPR_U32(ctx, 31, 0x4179D8u);
    ctx->pc = 0x4179D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4179D0u;
    // 0x4179d4: 0x90440000  lbu         $a0, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x4179D0u, 0x4179D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4179D8u;
label_4179d8:
    // 0x4179d8: 0x8e020080  lw          $v0, 0x80($s0)
    ctx->pc = 0x4179d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x4179dc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4179dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4179e0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x4179e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x4179e4: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x4179e4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4179e8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4179e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4179ec: 0x0  nop
    ctx->pc = 0x4179ecu;
    // NOP
label_4179f0:
    // 0x4179f0: 0x325100ff  andi        $s1, $s2, 0xFF
    ctx->pc = 0x4179f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x4179f4: 0x26530001  addiu       $s3, $s2, 0x1
    ctx->pc = 0x4179f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x4179f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4179f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4179fc: 0x0  nop
    ctx->pc = 0x4179fcu;
    // NOP
label_417a00:
    // 0x417a00: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x417A00u;
    SET_GPR_U32(ctx, 31, 0x417A08u);
    ctx->pc = 0x417A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x417A00u;
    // 0x417a04: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x417A00u, 0x417A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417A08u;
label_417a08:
    // 0x417a08: 0x2561818  mult        $v1, $s2, $s6
    ctx->pc = 0x417a08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x417a0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x417a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417a10: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x417a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x417a14: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x417a14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x417a18: 0x8c632fc8  lw          $v1, 0x2FC8($v1)
    ctx->pc = 0x417a18u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912FC8u));
    // 0x417a1c: 0x551004  sllv        $v0, $s5, $v0
    ctx->pc = 0x417a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), GPR_U32(ctx, 2) & 0x1F));
    // 0x417a20: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x417a20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x417a24: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x417A24u;
    {
        const bool branch_taken_0x417a24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x417A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417A24u;
        // 0x417a28: 0x8c830004  lw          $v1, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417a24) {
            ctx->pc = 0x417A38u;
            goto label_417a38;
        }
    }
    ctx->pc = 0x417A2Cu;
    // 0x417a2c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x417a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x417a30: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x417A30u;
    {
        const bool branch_taken_0x417a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x417A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417A30u;
        // 0x417a34: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x417a30) {
            ctx->pc = 0x417A40u;
            goto label_417a40;
        }
    }
    ctx->pc = 0x417A38u;
label_417a38:
    // 0x417a38: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x417a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x417a3c: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x417a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
label_417a40:
    // 0x417a40: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x417a40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x417a44: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x417a44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x417a48: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x417a48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x417a4c: 0x5440ffec  bnel        $v0, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x417A4Cu;
    {
        const bool branch_taken_0x417a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x417a4c) {
            ctx->pc = 0x417A50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x417A4Cu;
            // 0x417a50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x417A00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_417a00;
        }
    }
    ctx->pc = 0x417A54u;
    // 0x417a54: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x417a54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x417a58: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x417a58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x417a5c: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x417A5Cu;
    {
        const bool branch_taken_0x417a5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x417A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417A5Cu;
        // 0x417a60: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x417a5c) {
            ctx->pc = 0x4179F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4179f0;
        }
    }
    ctx->pc = 0x417A64u;
    // 0x417a64: 0x26f07ca0  addiu       $s0, $s7, 0x7CA0
    ctx->pc = 0x417a64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 31904));
    // 0x417a68: 0x9202008c  lbu         $v0, 0x8C($s0)
    ctx->pc = 0x417a68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 140)));
    // 0x417a6c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x417A6Cu;
    {
        const bool branch_taken_0x417a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x417a6c) {
            ctx->pc = 0x417A70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x417A6Cu;
            // 0x417a70: 0x9202008b  lbu         $v0, 0x8B($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 139)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x417A84u;
            goto label_417a84;
        }
    }
    ctx->pc = 0x417A74u;
    // 0x417a74: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x417A74u;
    SET_GPR_U32(ctx, 31, 0x417A7Cu);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x417A74u, 0x417A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x417A7Cu;
label_417a7c:
    // 0x417a7c: 0xa200008c  sb          $zero, 0x8C($s0)
    ctx->pc = 0x417a7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 140), (uint8_t)GPR_U32(ctx, 0));
    // 0x417a80: 0x9202008b  lbu         $v0, 0x8B($s0)
    ctx->pc = 0x417a80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 139)));
label_417a84:
    // 0x417a84: 0xa202008a  sb          $v0, 0x8A($s0)
    ctx->pc = 0x417a84u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 138), (uint8_t)GPR_U32(ctx, 2));
label_417a88:
    // 0x417a88: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x417a88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_417a8c:
    // 0x417a8c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x417a8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x417a90: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x417a90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x417a94: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x417a94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x417a98: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x417a98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x417a9c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x417a9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x417aa0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x417aa0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x417aa4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x417aa4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x417aa8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x417aa8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x417aac: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x417aacu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x417ab0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x417ab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x417ab4: 0x3e00008  jr          $ra
    ctx->pc = 0x417AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x417AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x417AB4u;
        // 0x417ab8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x417AB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x417ABCu;
    // 0x417abc: 0x0  nop
    ctx->pc = 0x417abcu;
    // NOP
}
