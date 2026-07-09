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

// Function: FUN_004043f0
// Address: 0x4043f0 - 0x404518
void FUN_004043f0_0x4043f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004043f0_0x4043f0");
#endif

    switch (ctx->pc) {
        case 0x40443cu: goto label_40443c;
        case 0x404458u: goto label_404458;
        case 0x404470u: goto label_404470;
        case 0x404484u: goto label_404484;
        case 0x4044b8u: goto label_4044b8;
        case 0x4044dcu: goto label_4044dc;
        case 0x4044ecu: goto label_4044ec;
        default: break;
    }

    ctx->pc = 0x4043f0u;

    // 0x4043f0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4043f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4043f4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4043f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4043f8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4043f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4043fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4043fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404400: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x404400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x404404: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x404404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404408: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x404408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x40440c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x40440cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404410: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x404410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x404414: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x404414u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x404418: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x404418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x40441c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x40441cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404420: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x404420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x404424: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x404424u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404428: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x404428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40442c: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x40442cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404430: 0x24a532d8  addiu       $a1, $a1, 0x32D8
    ctx->pc = 0x404430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13016));
    // 0x404434: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x404434u;
    SET_GPR_U32(ctx, 31, 0x40443Cu);
    ctx->pc = 0x404438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404434u;
    // 0x404438: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x404434u, 0x40443Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40443Cu;
label_40443c:
    // 0x40443c: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x40443cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x404440: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x404440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404444: 0x24733190  addiu       $s3, $v1, 0x3190
    ctx->pc = 0x404444u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 12688));
    // 0x404448: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x404448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40444c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x40444cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404450: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x404450u;
    SET_GPR_U32(ctx, 31, 0x404458u);
    ctx->pc = 0x404454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404450u;
    // 0x404454: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x404450u, 0x404458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404458u;
label_404458:
    // 0x404458: 0x28420100  slti        $v0, $v0, 0x100
    ctx->pc = 0x404458u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x40445c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x40445Cu;
    {
        const bool branch_taken_0x40445c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x404460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40445Cu;
        // 0x404460: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40445c) {
            ctx->pc = 0x40448Cu;
            goto label_40448c;
        }
    }
    ctx->pc = 0x404464u;
    // 0x404464: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x404464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404468: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x404468u;
    SET_GPR_U32(ctx, 31, 0x404470u);
    ctx->pc = 0x40446Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x404468u;
    // 0x40446c: 0x24a532e0  addiu       $a1, $a1, 0x32E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x404468u, 0x404470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404470u;
label_404470:
    // 0x404470: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x404470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404474: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x404474u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x404478: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x404478u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40447c: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x40447Cu;
    SET_GPR_U32(ctx, 31, 0x404484u);
    ctx->pc = 0x404480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40447Cu;
    // 0x404480: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x40447Cu, 0x404484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x404484u;
label_404484:
    // 0x404484: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x404484u;
    {
        const bool branch_taken_0x404484 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x404488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404484u;
        // 0x404488: 0x3c025345  lui         $v0, 0x5345 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21317 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404484) {
            ctx->pc = 0x404494u;
            goto label_404494;
        }
    }
    ctx->pc = 0x40448Cu;
label_40448c:
    // 0x40448c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x40448Cu;
    {
        const bool branch_taken_0x40448c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x404490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40448Cu;
        // 0x404490: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40448c) {
            ctx->pc = 0x4044F0u;
            goto label_4044f0;
        }
    }
    ctx->pc = 0x404494u;
label_404494:
    // 0x404494: 0x34424e44  ori         $v0, $v0, 0x4E44
    ctx->pc = 0x404494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20036);
    // 0x404498: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x404498u;
    {
        const bool branch_taken_0x404498 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x40449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404498u;
        // 0x40449c: 0x3c024252  lui         $v0, 0x4252 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16978 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x404498) {
            ctx->pc = 0x4044BCu;
            goto label_4044bc;
        }
    }
    ctx->pc = 0x4044A0u;
    // 0x4044a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4044a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4044a4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x4044a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4044a8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4044a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4044ac: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x4044acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4044b0: 0xc100f56  jal         func_403D58
    ctx->pc = 0x4044B0u;
    SET_GPR_U32(ctx, 31, 0x4044B8u);
    ctx->pc = 0x4044B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4044B0u;
    // 0x4044b4: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403D58u, 0x4044B0u, 0x4044B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4044B8u;
label_4044b8:
    // 0x4044b8: 0x3c024252  lui         $v0, 0x4252
    ctx->pc = 0x4044b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16978 << 16));
label_4044bc:
    // 0x4044bc: 0x34424443  ori         $v0, $v0, 0x4443
    ctx->pc = 0x4044bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17475);
    // 0x4044c0: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4044C0u;
    {
        const bool branch_taken_0x4044c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4044C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4044C0u;
        // 0x4044c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4044c0) {
            ctx->pc = 0x4044E0u;
            goto label_4044e0;
        }
    }
    ctx->pc = 0x4044C8u;
    // 0x4044c8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4044c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4044cc: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x4044ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4044d0: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x4044d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4044d4: 0xc100f56  jal         func_403D58
    ctx->pc = 0x4044D4u;
    SET_GPR_U32(ctx, 31, 0x4044DCu);
    ctx->pc = 0x4044D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4044D4u;
    // 0x4044d8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403D58u, 0x4044D4u, 0x4044DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4044DCu;
label_4044dc:
    // 0x4044dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4044dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4044e0:
    // 0x4044e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4044e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4044e4: 0xc100cf8  jal         func_4033E0
    ctx->pc = 0x4044E4u;
    SET_GPR_U32(ctx, 31, 0x4044ECu);
    ctx->pc = 0x4044E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4044E4u;
    // 0x4044e8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4033E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4033E0u, 0x4044E4u, 0x4044ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4044ECu;
label_4044ec:
    // 0x4044ec: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4044ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4044f0:
    // 0x4044f0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4044f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4044f4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4044f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4044f8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4044f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4044fc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4044fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x404500: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x404500u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x404504: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x404504u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x404508: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x404508u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40450c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40450cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x404510: 0x3e00008  jr          $ra
    ctx->pc = 0x404510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x404514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x404510u;
        // 0x404514: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x404510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x404518u;
}
