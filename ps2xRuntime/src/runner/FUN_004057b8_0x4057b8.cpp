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

// Function: FUN_004057b8
// Address: 0x4057b8 - 0x4059f8
void FUN_004057b8_0x4057b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004057b8_0x4057b8");
#endif

    switch (ctx->pc) {
        case 0x405810u: goto label_405810;
        case 0x405844u: goto label_405844;
        case 0x405854u: goto label_405854;
        case 0x405878u: goto label_405878;
        case 0x405890u: goto label_405890;
        case 0x4058bcu: goto label_4058bc;
        case 0x4058f8u: goto label_4058f8;
        case 0x405914u: goto label_405914;
        case 0x405928u: goto label_405928;
        case 0x405950u: goto label_405950;
        case 0x405964u: goto label_405964;
        case 0x405990u: goto label_405990;
        case 0x4059a4u: goto label_4059a4;
        case 0x4059c8u: goto label_4059c8;
        default: break;
    }

    ctx->pc = 0x4057b8u;

    // 0x4057b8: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x4057b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x4057bc: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x4057bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x4057c0: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x4057c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x4057c4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4057c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4057c8: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x4057c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x4057cc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4057ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4057d0: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x4057d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x4057d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4057d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4057d8: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x4057d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x4057dc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x4057dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4057e0: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x4057e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x4057e4: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x4057e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4057e8: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x4057e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x4057ec: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4057ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4057f0: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x4057f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x4057f4: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4057F4u;
    {
        const bool branch_taken_0x4057f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4057F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4057F4u;
        // 0x4057f8: 0x2416fff4  addiu       $s6, $zero, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4057f4) {
            ctx->pc = 0x405818u;
            goto label_405818;
        }
    }
    ctx->pc = 0x4057FCu;
    // 0x4057fc: 0x8e2200e4  lw          $v0, 0xE4($s1)
    ctx->pc = 0x4057fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 228)));
    // 0x405800: 0x10400073  beqz        $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x405800u;
    {
        const bool branch_taken_0x405800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x405804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405800u;
        // 0x405804: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405800) {
            ctx->pc = 0x4059D0u;
            goto label_4059d0;
        }
    }
    ctx->pc = 0x405808u;
    // 0x405808: 0xc1015cc  jal         func_405730
    ctx->pc = 0x405808u;
    SET_GPR_U32(ctx, 31, 0x405810u);
    ctx->pc = 0x405730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405730u, 0x405808u, 0x405810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405810u;
label_405810:
    // 0x405810: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x405810u;
    {
        const bool branch_taken_0x405810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x405810) {
            ctx->pc = 0x405814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x405810u;
            // 0x405814: 0x8e2200e4  lw          $v0, 0xE4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 228)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x405820u;
            goto label_405820;
        }
    }
    ctx->pc = 0x405818u;
label_405818:
    // 0x405818: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x405818u;
    {
        const bool branch_taken_0x405818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40581Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405818u;
        // 0x40581c: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405818) {
            ctx->pc = 0x4059D0u;
            goto label_4059d0;
        }
    }
    ctx->pc = 0x405820u;
label_405820:
    // 0x405820: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x405820u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x405824: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x405824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x405828: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x405828u;
    {
        const bool branch_taken_0x405828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405828u;
        // 0x40582c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405828) {
            ctx->pc = 0x40584Cu;
            goto label_40584c;
        }
    }
    ctx->pc = 0x405830u;
    // 0x405830: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x405830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405834: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x405834u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405838: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x405838u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40583c: 0xc100f56  jal         func_403D58
    ctx->pc = 0x40583Cu;
    SET_GPR_U32(ctx, 31, 0x405844u);
    ctx->pc = 0x405840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40583Cu;
    // 0x405840: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403D58u, 0x40583Cu, 0x405844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405844u;
label_405844:
    // 0x405844: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x405844u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405848: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x405848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_40584c:
    // 0x40584c: 0xc101192  jal         func_404648
    ctx->pc = 0x40584Cu;
    SET_GPR_U32(ctx, 31, 0x405854u);
    ctx->pc = 0x405850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40584Cu;
    // 0x405850: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x404648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x404648u, 0x40584Cu, 0x405854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405854u;
label_405854:
    // 0x405854: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x405854u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405858: 0x1200005c  beqz        $s0, . + 4 + (0x5C << 2)
    ctx->pc = 0x405858u;
    {
        const bool branch_taken_0x405858 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x40585Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405858u;
        // 0x40585c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405858) {
            ctx->pc = 0x4059CCu;
            goto label_4059cc;
        }
    }
    ctx->pc = 0x405860u;
    // 0x405860: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405860u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x405864: 0x24c632e8  addiu       $a2, $a2, 0x32E8
    ctx->pc = 0x405864u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13032));
    // 0x405868: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x405868u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x40586c: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x40586cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x405870: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405870u;
    SET_GPR_U32(ctx, 31, 0x405878u);
    ctx->pc = 0x405874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405870u;
    // 0x405874: 0x26470744  addiu       $a3, $s2, 0x744 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 1860));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405870u, 0x405878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405878u;
label_405878:
    // 0x405878: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405878u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x40587c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x40587cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405880: 0x24c63248  addiu       $a2, $a2, 0x3248
    ctx->pc = 0x405880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12872));
    // 0x405884: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x405884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x405888: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405888u;
    SET_GPR_U32(ctx, 31, 0x405890u);
    ctx->pc = 0x40588Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405888u;
    // 0x40588c: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405888u, 0x405890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405890u;
label_405890:
    // 0x405890: 0x8e2300e4  lw          $v1, 0xE4($s1)
    ctx->pc = 0x405890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 228)));
    // 0x405894: 0x3c020008  lui         $v0, 0x8
    ctx->pc = 0x405894u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8 << 16));
    // 0x405898: 0x34420204  ori         $v0, $v0, 0x204
    ctx->pc = 0x405898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)516);
    // 0x40589c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x40589cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4058a0: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x4058A0u;
    {
        const bool branch_taken_0x4058a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4058A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4058A0u;
        // 0x4058a4: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4058a0) {
            ctx->pc = 0x4058D0u;
            goto label_4058d0;
        }
    }
    ctx->pc = 0x4058A8u;
    // 0x4058a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4058a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4058ac: 0x24c632d0  addiu       $a2, $a2, 0x32D0
    ctx->pc = 0x4058acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13008));
    // 0x4058b0: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x4058b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x4058b4: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x4058B4u;
    SET_GPR_U32(ctx, 31, 0x4058BCu);
    ctx->pc = 0x4058B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4058B4u;
    // 0x4058b8: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x4058B4u, 0x4058BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4058BCu;
label_4058bc:
    // 0x4058bc: 0x8e0300e4  lw          $v1, 0xE4($s0)
    ctx->pc = 0x4058bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
    // 0x4058c0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x4058c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x4058c4: 0xae1500e8  sw          $s5, 0xE8($s0)
    ctx->pc = 0x4058c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 232), GPR_U32(ctx, 21));
    // 0x4058c8: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x4058c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x4058cc: 0xae0300e4  sw          $v1, 0xE4($s0)
    ctx->pc = 0x4058ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 3));
label_4058d0:
    // 0x4058d0: 0x8e2200e4  lw          $v0, 0xE4($s1)
    ctx->pc = 0x4058d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 228)));
    // 0x4058d4: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4058d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4058d8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4058D8u;
    {
        const bool branch_taken_0x4058d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4058DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4058D8u;
        // 0x4058dc: 0x3c070010  lui         $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4058d8) {
            ctx->pc = 0x405928u;
            goto label_405928;
        }
    }
    ctx->pc = 0x4058E0u;
    // 0x4058e0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x4058e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x4058e4: 0x24c63338  addiu       $a2, $a2, 0x3338
    ctx->pc = 0x4058e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13112));
    // 0x4058e8: 0x24e73188  addiu       $a3, $a3, 0x3188
    ctx->pc = 0x4058e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12680));
    // 0x4058ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4058ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4058f0: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x4058F0u;
    SET_GPR_U32(ctx, 31, 0x4058F8u);
    ctx->pc = 0x4058F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4058F0u;
    // 0x4058f4: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x4058F0u, 0x4058F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4058F8u;
label_4058f8:
    // 0x4058f8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x4058f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x4058fc: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x4058fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x405900: 0x24c632f8  addiu       $a2, $a2, 0x32F8
    ctx->pc = 0x405900u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13048));
    // 0x405904: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405908: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x405908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x40590c: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x40590Cu;
    SET_GPR_U32(ctx, 31, 0x405914u);
    ctx->pc = 0x405910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40590Cu;
    // 0x405910: 0x24e731a0  addiu       $a3, $a3, 0x31A0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x40590Cu, 0x405914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405914u;
label_405914:
    // 0x405914: 0x3c055241  lui         $a1, 0x5241
    ctx->pc = 0x405914u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21057 << 16));
    // 0x405918: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x405918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40591c: 0x34a54444  ori         $a1, $a1, 0x4444
    ctx->pc = 0x40591cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17476);
    // 0x405920: 0xc100cf8  jal         func_4033E0
    ctx->pc = 0x405920u;
    SET_GPR_U32(ctx, 31, 0x405928u);
    ctx->pc = 0x405924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405920u;
    // 0x405924: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4033E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4033E0u, 0x405920u, 0x405928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405928u;
label_405928:
    // 0x405928: 0x8e2200e4  lw          $v0, 0xE4($s1)
    ctx->pc = 0x405928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 228)));
    // 0x40592c: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x40592cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x405930: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x405930u;
    {
        const bool branch_taken_0x405930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x405934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405930u;
        // 0x405934: 0x3c070010  lui         $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405930) {
            ctx->pc = 0x405964u;
            goto label_405964;
        }
    }
    ctx->pc = 0x405938u;
    // 0x405938: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405938u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x40593c: 0x24c63338  addiu       $a2, $a2, 0x3338
    ctx->pc = 0x40593cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13112));
    // 0x405940: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405944: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x405944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x405948: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405948u;
    SET_GPR_U32(ctx, 31, 0x405950u);
    ctx->pc = 0x40594Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405948u;
    // 0x40594c: 0x24e73348  addiu       $a3, $a3, 0x3348 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405948u, 0x405950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405950u;
label_405950:
    // 0x405950: 0x3c055241  lui         $a1, 0x5241
    ctx->pc = 0x405950u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21057 << 16));
    // 0x405954: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x405954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405958: 0x34a54444  ori         $a1, $a1, 0x4444
    ctx->pc = 0x405958u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17476);
    // 0x40595c: 0xc100cf8  jal         func_4033E0
    ctx->pc = 0x40595Cu;
    SET_GPR_U32(ctx, 31, 0x405964u);
    ctx->pc = 0x405960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40595Cu;
    // 0x405960: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4033E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4033E0u, 0x40595Cu, 0x405964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405964u;
label_405964:
    // 0x405964: 0x8e2200e4  lw          $v0, 0xE4($s1)
    ctx->pc = 0x405964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 228)));
    // 0x405968: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x405968u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x40596c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x40596cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x405970: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x405970u;
    {
        const bool branch_taken_0x405970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x405974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x405970u;
        // 0x405974: 0x3c070010  lui         $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x405970) {
            ctx->pc = 0x4059A4u;
            goto label_4059a4;
        }
    }
    ctx->pc = 0x405978u;
    // 0x405978: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x405978u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x40597c: 0x24c632f8  addiu       $a2, $a2, 0x32F8
    ctx->pc = 0x40597cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13048));
    // 0x405980: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x405980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405984: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x405984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x405988: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x405988u;
    SET_GPR_U32(ctx, 31, 0x405990u);
    ctx->pc = 0x40598Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x405988u;
    // 0x40598c: 0x24e731a0  addiu       $a3, $a3, 0x31A0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x405988u, 0x405990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x405990u;
label_405990:
    // 0x405990: 0x3c055241  lui         $a1, 0x5241
    ctx->pc = 0x405990u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21057 << 16));
    // 0x405994: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x405994u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x405998: 0x34a5444d  ori         $a1, $a1, 0x444D
    ctx->pc = 0x405998u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17485);
    // 0x40599c: 0xc100cf8  jal         func_4033E0
    ctx->pc = 0x40599Cu;
    SET_GPR_U32(ctx, 31, 0x4059A4u);
    ctx->pc = 0x4059A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40599Cu;
    // 0x4059a0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4033E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4033E0u, 0x40599Cu, 0x4059A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4059A4u;
label_4059a4:
    // 0x4059a4: 0x8e2200e4  lw          $v0, 0xE4($s1)
    ctx->pc = 0x4059a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 228)));
    // 0x4059a8: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x4059a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x4059ac: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4059acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4059b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4059B0u;
    {
        const bool branch_taken_0x4059b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4059B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4059B0u;
        // 0x4059b4: 0x3c055041  lui         $a1, 0x5041 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20545 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4059b0) {
            ctx->pc = 0x4059C8u;
            goto label_4059c8;
        }
    }
    ctx->pc = 0x4059B8u;
    // 0x4059b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4059b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4059bc: 0x34a54444  ori         $a1, $a1, 0x4444
    ctx->pc = 0x4059bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17476);
    // 0x4059c0: 0xc100cf8  jal         func_4033E0
    ctx->pc = 0x4059C0u;
    SET_GPR_U32(ctx, 31, 0x4059C8u);
    ctx->pc = 0x4059C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4059C0u;
    // 0x4059c4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4033E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4033E0u, 0x4059C0u, 0x4059C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4059C8u;
label_4059c8:
    // 0x4059c8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x4059c8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4059cc:
    // 0x4059cc: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x4059ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_4059d0:
    // 0x4059d0: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x4059d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x4059d4: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x4059d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x4059d8: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x4059d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x4059dc: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x4059dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x4059e0: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x4059e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x4059e4: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x4059e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x4059e8: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x4059e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x4059ec: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x4059ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x4059f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4059F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4059F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4059F0u;
        // 0x4059f4: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4059F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4059F8u;
}
