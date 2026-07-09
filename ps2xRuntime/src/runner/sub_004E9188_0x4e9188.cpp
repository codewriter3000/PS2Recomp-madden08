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

// Function: sub_004E9188
// Address: 0x4e9188 - 0x4e92f8
void sub_004E9188_0x4e9188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E9188_0x4e9188");
#endif

    switch (ctx->pc) {
        case 0x4e91acu: goto label_4e91ac;
        case 0x4e9224u: goto label_4e9224;
        case 0x4e9238u: goto label_4e9238;
        case 0x4e926cu: goto label_4e926c;
        case 0x4e928cu: goto label_4e928c;
        case 0x4e92b4u: goto label_4e92b4;
        default: break;
    }

    ctx->pc = 0x4e9188u;

    // 0x4e9188: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4e9188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4e918c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4e918cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4e9190: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e9190u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9194: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4e9194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4e9198: 0x263201b0  addiu       $s2, $s1, 0x1B0
    ctx->pc = 0x4e9198u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4e919c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4e919cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4e91a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e91a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e91a4: 0xc123eb6  jal         func_48FAD8
    ctx->pc = 0x4E91A4u;
    SET_GPR_U32(ctx, 31, 0x4E91ACu);
    ctx->pc = 0x4E91A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E91A4u;
    // 0x4e91a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FAD8u, 0x4E91A4u, 0x4E91ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E91ACu;
label_4e91ac:
    // 0x4e91ac: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4e91acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4e91b0: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x4e91b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e91b4: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x4e91b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4e91b8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e91b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e91bc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e91bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e91c0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4e91c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e91c4: 0xe62101b0  swc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4e91c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 432), bits); }
    // 0x4e91c8: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x4e91c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4e91cc: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x4e91ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e91d0: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x4e91d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x4e91d4: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x4e91d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x4e91d8: 0xae430018  sw          $v1, 0x18($s2)
    ctx->pc = 0x4e91d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 3));
    // 0x4e91dc: 0x8e220328  lw          $v0, 0x328($s1)
    ctx->pc = 0x4e91dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4e91e0: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x4e91e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x4e91e4: 0xa6200150  sh          $zero, 0x150($s1)
    ctx->pc = 0x4e91e4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 336), (uint16_t)GPR_U32(ctx, 0));
    // 0x4e91e8: 0xa2040003  sb          $a0, 0x3($s0)
    ctx->pc = 0x4e91e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x4e91ec: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x4e91ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x4e91f0: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x4e91f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x4e91f4: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x4e91f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x4e91f8: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x4e91f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x4e91fc: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x4e91fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x4e9200: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x4e9200u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x4e9204: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x4e9204u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x4e9208: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x4e9208u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x4e920c: 0xa2040002  sb          $a0, 0x2($s0)
    ctx->pc = 0x4e920cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x4e9210: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x4e9210u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e9214: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4e9214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4e9218: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4e9218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4e921c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4E921Cu;
    SET_GPR_U32(ctx, 31, 0x4E9224u);
    ctx->pc = 0x4E9220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E921Cu;
    // 0x4e9220: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4E921Cu, 0x4E9224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9224u;
label_4e9224:
    // 0x4e9224: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4e9224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4e9228: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4e9228u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e922c: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4e922cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4e9230: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x4E9230u;
    SET_GPR_U32(ctx, 31, 0x4E9238u);
    ctx->pc = 0x4E9234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9230u;
    // 0x4e9234: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x4E9230u, 0x4E9238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E9238u;
label_4e9238:
    // 0x4e9238: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e9238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e923c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4e923cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e9240: 0xa2220009  sb          $v0, 0x9($s1)
    ctx->pc = 0x4e9240u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e9244: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4e9244u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e9248: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4e9248u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e924c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e924cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e9250: 0x3e00008  jr          $ra
    ctx->pc = 0x4E9250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E9254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9250u;
        // 0x4e9254: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E9250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E9258u;
    // 0x4e9258: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4e9258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4e925c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4e925cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4e9260: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e9260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e9264: 0xc147480  jal         func_51D200
    ctx->pc = 0x4E9264u;
    SET_GPR_U32(ctx, 31, 0x4E926Cu);
    ctx->pc = 0x4E9268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9264u;
    // 0x4e9268: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4E9264u, 0x4E926Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E926Cu;
label_4e926c:
    // 0x4e926c: 0x8e04031c  lw          $a0, 0x31C($s0)
    ctx->pc = 0x4e926cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4e9270: 0x501026  xor         $v0, $v0, $s0
    ctx->pc = 0x4e9270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
    // 0x4e9274: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4e9274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e9278: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4e9278u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e927c: 0x90850001  lbu         $a1, 0x1($a0)
    ctx->pc = 0x4e927cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x4e9280: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x4e9280u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x4e9284: 0xc13a4be  jal         func_4E92F8
    ctx->pc = 0x4E9284u;
    SET_GPR_U32(ctx, 31, 0x4E928Cu);
    ctx->pc = 0x4E9288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E9284u;
    // 0x4e9288: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E92F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E92F8u, 0x4E9284u, 0x4E928Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E928Cu;
label_4e928c:
    // 0x4e928c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4e928cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e9290: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e9290u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9294: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e9294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e9298: 0x3e00008  jr          $ra
    ctx->pc = 0x4E9298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E929Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9298u;
        // 0x4e929c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E9298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E92A0u;
    // 0x4e92a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4e92a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4e92a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4e92a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4e92a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e92a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e92ac: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4E92ACu;
    SET_GPR_U32(ctx, 31, 0x4E92B4u);
    ctx->pc = 0x4E92B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E92ACu;
    // 0x4e92b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4E92ACu, 0x4E92B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E92B4u;
label_4e92b4:
    // 0x4e92b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e92b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e92b8: 0x3c030800  lui         $v1, 0x800
    ctx->pc = 0x4e92b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
    // 0x4e92bc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4e92bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4e92c0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4e92c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4e92c4: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E92C4u;
    {
        const bool branch_taken_0x4e92c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4e92c4) {
            ctx->pc = 0x4E92C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E92C4u;
            // 0x4e92c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E92D4u;
            goto label_4e92d4;
        }
    }
    ctx->pc = 0x4E92CCu;
    // 0x4e92cc: 0x38820002  xori        $v0, $a0, 0x2
    ctx->pc = 0x4e92ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
    // 0x4e92d0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x4e92d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4e92d4:
    // 0x4e92d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4e92d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e92d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e92d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e92dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4E92DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E92E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E92DCu;
        // 0x4e92e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E92DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E92E4u;
    // 0x4e92e4: 0x0  nop
    ctx->pc = 0x4e92e4u;
    // NOP
    // 0x4e92e8: 0x3e00008  jr          $ra
    ctx->pc = 0x4E92E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E92ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E92E8u;
        // 0x4e92ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E92E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E92F0u;
    // 0x4e92f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4E92F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E92F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E92F0u;
        // 0x4e92f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E92F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E92F8u;
}
