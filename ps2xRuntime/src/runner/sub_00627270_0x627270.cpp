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

// Function: sub_00627270
// Address: 0x627270 - 0x6273f0
void sub_00627270_0x627270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00627270_0x627270");
#endif

    switch (ctx->pc) {
        case 0x6272ccu: goto label_6272cc;
        case 0x6272e0u: goto label_6272e0;
        case 0x6272f8u: goto label_6272f8;
        case 0x627308u: goto label_627308;
        case 0x627318u: goto label_627318;
        case 0x627328u: goto label_627328;
        case 0x627338u: goto label_627338;
        case 0x627350u: goto label_627350;
        case 0x627360u: goto label_627360;
        case 0x627370u: goto label_627370;
        case 0x627380u: goto label_627380;
        case 0x6273b4u: goto label_6273b4;
        default: break;
    }

    ctx->pc = 0x627270u;

    // 0x627270: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x627270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x627274: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x627274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x627278: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x627278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x62727c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x62727cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627280: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x627280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x627284: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x627284u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627288: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x627288u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x62728c: 0x2463fff6  addiu       $v1, $v1, -0xA
    ctx->pc = 0x62728cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x627290: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x627290u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x627294: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x627294u;
    {
        const bool branch_taken_0x627294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x627298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627294u;
        // 0x627298: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627294) {
            ctx->pc = 0x6273D0u;
            goto label_6273d0;
        }
    }
    ctx->pc = 0x62729Cu;
    // 0x62729c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x62729cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x6272a0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6272a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6272a4: 0x24421570  addiu       $v0, $v0, 0x1570
    ctx->pc = 0x6272a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5488));
    // 0x6272a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6272a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6272ac: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6272acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6272b0: 0x800008  jr          $a0
    ctx->pc = 0x6272B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6272B8u: goto label_6272b8;
            case 0x6272D8u: goto label_6272d8;
            case 0x6273C8u: goto label_6273c8;
            case 0x6273D0u: goto label_6273d0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6272B0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6272B8u;
label_6272b8:
    // 0x6272b8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6272b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6272bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6272bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6272c0: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x6272c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6272c4: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x6272C4u;
    SET_GPR_U32(ctx, 31, 0x6272CCu);
    ctx->pc = 0x6272C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6272C4u;
    // 0x6272c8: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x6272C4u, 0x6272CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6272CCu;
label_6272cc:
    // 0x6272cc: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x6272ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x6272d0: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x6272D0u;
    {
        const bool branch_taken_0x6272d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6272D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6272D0u;
        // 0x6272d4: 0x2282b  sltu        $a1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6272d0) {
            ctx->pc = 0x6273D4u;
            goto label_6273d4;
        }
    }
    ctx->pc = 0x6272D8u;
label_6272d8:
    // 0x6272d8: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x6272D8u;
    SET_GPR_U32(ctx, 31, 0x6272E0u);
    ctx->pc = 0x6272DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6272D8u;
    // 0x6272dc: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x6272D8u, 0x6272E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6272E0u;
label_6272e0:
    // 0x6272e0: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x6272e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x6272e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6272e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6272e8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6272E8u;
    {
        const bool branch_taken_0x6272e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6272e8) {
            ctx->pc = 0x627310u;
            goto label_627310;
        }
    }
    ctx->pc = 0x6272F0u;
    // 0x6272f0: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x6272F0u;
    SET_GPR_U32(ctx, 31, 0x6272F8u);
    ctx->pc = 0x6272F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6272F0u;
    // 0x6272f4: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x6272F0u, 0x6272F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6272F8u;
label_6272f8:
    // 0x6272f8: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x6272f8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x6272fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6272fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627300: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x627300u;
    SET_GPR_U32(ctx, 31, 0x627308u);
    ctx->pc = 0x627304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627300u;
    // 0x627304: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x627300u, 0x627308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627308u;
label_627308:
    // 0x627308: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x627308u;
    {
        const bool branch_taken_0x627308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62730Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627308u;
        // 0x62730c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627308) {
            ctx->pc = 0x627328u;
            goto label_627328;
        }
    }
    ctx->pc = 0x627310u;
label_627310:
    // 0x627310: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627310u;
    SET_GPR_U32(ctx, 31, 0x627318u);
    ctx->pc = 0x627314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627310u;
    // 0x627314: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627310u, 0x627318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627318u;
label_627318:
    // 0x627318: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x627318u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x62731c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x62731cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627320: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x627320u;
    SET_GPR_U32(ctx, 31, 0x627328u);
    ctx->pc = 0x627324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627320u;
    // 0x627324: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x627320u, 0x627328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627328u;
label_627328:
    // 0x627328: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x627328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62732c: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x62732cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x627330: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627330u;
    SET_GPR_U32(ctx, 31, 0x627338u);
    ctx->pc = 0x627334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627330u;
    // 0x627334: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627330u, 0x627338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627338u;
label_627338:
    // 0x627338: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x627338u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x62733c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x62733cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x627340: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x627340u;
    {
        const bool branch_taken_0x627340 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x627340) {
            ctx->pc = 0x627368u;
            goto label_627368;
        }
    }
    ctx->pc = 0x627348u;
    // 0x627348: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627348u;
    SET_GPR_U32(ctx, 31, 0x627350u);
    ctx->pc = 0x62734Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627348u;
    // 0x62734c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627348u, 0x627350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627350u;
label_627350:
    // 0x627350: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x627350u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x627354: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x627354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627358: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x627358u;
    SET_GPR_U32(ctx, 31, 0x627360u);
    ctx->pc = 0x62735Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627358u;
    // 0x62735c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x627358u, 0x627360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627360u;
label_627360:
    // 0x627360: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x627360u;
    {
        const bool branch_taken_0x627360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x627364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627360u;
        // 0x627364: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x627360) {
            ctx->pc = 0x627380u;
            goto label_627380;
        }
    }
    ctx->pc = 0x627368u;
label_627368:
    // 0x627368: 0xc16a4a0  jal         func_5A9280
    ctx->pc = 0x627368u;
    SET_GPR_U32(ctx, 31, 0x627370u);
    ctx->pc = 0x62736Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627368u;
    // 0x62736c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9280u, 0x627368u, 0x627370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627370u;
label_627370:
    // 0x627370: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x627370u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x627374: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x627374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x627378: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x627378u;
    SET_GPR_U32(ctx, 31, 0x627380u);
    ctx->pc = 0x62737Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x627378u;
    // 0x62737c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x627378u, 0x627380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x627380u;
label_627380:
    // 0x627380: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x627380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x627384: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x627384u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x627388: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x627388u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62738c: 0x0  nop
    ctx->pc = 0x62738cu;
    // NOP
    // 0x627390: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x627390u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x627394: 0x0  nop
    ctx->pc = 0x627394u;
    // NOP
    // 0x627398: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x627398u;
    {
        const bool branch_taken_0x627398 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x62739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x627398u;
        // 0x62739c: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x627398) {
            ctx->pc = 0x6273C0u;
            goto label_6273c0;
        }
    }
    ctx->pc = 0x6273A0u;
    // 0x6273a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6273a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6273a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6273a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6273a8: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x6273a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6273ac: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x6273ACu;
    SET_GPR_U32(ctx, 31, 0x6273B4u);
    ctx->pc = 0x6273B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6273ACu;
    // 0x6273b0: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x6273ACu, 0x6273B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6273B4u;
label_6273b4:
    // 0x6273b4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x6273b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6273b8: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6273B8u;
    {
        const bool branch_taken_0x6273b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6273BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6273B8u;
        // 0x6273bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6273b8) {
            ctx->pc = 0x6273D4u;
            goto label_6273d4;
        }
    }
    ctx->pc = 0x6273C0u;
label_6273c0:
    // 0x6273c0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6273C0u;
    {
        const bool branch_taken_0x6273c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6273C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6273C0u;
        // 0x6273c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6273c0) {
            ctx->pc = 0x6273D4u;
            goto label_6273d4;
        }
    }
    ctx->pc = 0x6273C8u;
label_6273c8:
    // 0x6273c8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6273C8u;
    {
        const bool branch_taken_0x6273c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6273CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6273C8u;
        // 0x6273cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6273c8) {
            ctx->pc = 0x6273D4u;
            goto label_6273d4;
        }
    }
    ctx->pc = 0x6273D0u;
label_6273d0:
    // 0x6273d0: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x6273d0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
label_6273d4:
    // 0x6273d4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6273d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6273d8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x6273d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6273dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6273dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6273e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6273e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6273e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6273E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6273E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6273E4u;
        // 0x6273e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6273E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6273ECu;
    // 0x6273ec: 0x0  nop
    ctx->pc = 0x6273ecu;
    // NOP
}
