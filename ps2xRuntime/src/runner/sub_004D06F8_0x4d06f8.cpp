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

// Function: sub_004D06F8
// Address: 0x4d06f8 - 0x4d0ba8
void sub_004D06F8_0x4d06f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D06F8_0x4d06f8");
#endif

    switch (ctx->pc) {
        case 0x4d0754u: goto label_4d0754;
        case 0x4d0760u: goto label_4d0760;
        case 0x4d0778u: goto label_4d0778;
        case 0x4d0790u: goto label_4d0790;
        case 0x4d07a4u: goto label_4d07a4;
        case 0x4d07b4u: goto label_4d07b4;
        case 0x4d07ccu: goto label_4d07cc;
        case 0x4d07e0u: goto label_4d07e0;
        case 0x4d07ecu: goto label_4d07ec;
        case 0x4d07f8u: goto label_4d07f8;
        case 0x4d0818u: goto label_4d0818;
        case 0x4d0834u: goto label_4d0834;
        case 0x4d0848u: goto label_4d0848;
        case 0x4d0860u: goto label_4d0860;
        case 0x4d0870u: goto label_4d0870;
        case 0x4d088cu: goto label_4d088c;
        case 0x4d0968u: goto label_4d0968;
        case 0x4d0990u: goto label_4d0990;
        case 0x4d0a64u: goto label_4d0a64;
        case 0x4d0ab0u: goto label_4d0ab0;
        case 0x4d0af4u: goto label_4d0af4;
        case 0x4d0b0cu: goto label_4d0b0c;
        case 0x4d0b28u: goto label_4d0b28;
        case 0x4d0b50u: goto label_4d0b50;
        default: break;
    }

    ctx->pc = 0x4d06f8u;

    // 0x4d06f8: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x4d06f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x4d06fc: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x4d06fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x4d0700: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x4d0700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x4d0704: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4d0704u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0708: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x4d0708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x4d070c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x4d070cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0710: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x4d0710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x4d0714: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x4d0714u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0718: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x4d0718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x4d071c: 0x24170021  addiu       $s7, $zero, 0x21
    ctx->pc = 0x4d071cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4d0720: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x4d0720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x4d0724: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x4d0724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x4d0728: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x4d0728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x4d072c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x4d072cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x4d0730: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x4d0730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x4d0734: 0x12c0010e  beqz        $s6, . + 4 + (0x10E << 2)
    ctx->pc = 0x4D0734u;
    {
        const bool branch_taken_0x4d0734 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0734u;
        // 0x4d0738: 0xe7b40110  swc1        $f20, 0x110($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0734) {
            ctx->pc = 0x4D0B70u;
            goto label_4d0b70;
        }
    }
    ctx->pc = 0x4D073Cu;
    // 0x4d073c: 0x1260010d  beqz        $s3, . + 4 + (0x10D << 2)
    ctx->pc = 0x4D073Cu;
    {
        const bool branch_taken_0x4d073c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D073Cu;
        // 0x4d0740: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d073c) {
            ctx->pc = 0x4D0B74u;
            goto label_4d0b74;
        }
    }
    ctx->pc = 0x4D0744u;
    // 0x4d0744: 0x1280010c  beqz        $s4, . + 4 + (0x10C << 2)
    ctx->pc = 0x4D0744u;
    {
        const bool branch_taken_0x4d0744 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0744u;
        // 0x4d0748: 0x7bb100f0  lq          $s1, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0744) {
            ctx->pc = 0x4D0B78u;
            goto label_4d0b78;
        }
    }
    ctx->pc = 0x4D074Cu;
    // 0x4d074c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4D074Cu;
    SET_GPR_U32(ctx, 31, 0x4D0754u);
    ctx->pc = 0x4D0750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D074Cu;
    // 0x4d0750: 0x26d101b0  addiu       $s1, $s6, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D074Cu, 0x4D0754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0754u;
label_4d0754:
    // 0x4d0754: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4d0754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0758: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4D0758u;
    SET_GPR_U32(ctx, 31, 0x4D0760u);
    ctx->pc = 0x4D075Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0758u;
    // 0x4d075c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4D0758u, 0x4D0760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0760u;
label_4d0760:
    // 0x4d0760: 0x267201b0  addiu       $s2, $s3, 0x1B0
    ctx->pc = 0x4d0760u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x4d0764: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x4d0764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4d0768: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4d0768u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d076c: 0xafb10060  sw          $s1, 0x60($sp)
    ctx->pc = 0x4d076cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 17));
    // 0x4d0770: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D0770u;
    SET_GPR_U32(ctx, 31, 0x4D0778u);
    ctx->pc = 0x4D0774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0770u;
    // 0x4d0774: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D0770u, 0x4D0778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0778u;
label_4d0778:
    // 0x4d0778: 0x26d50150  addiu       $s5, $s6, 0x150
    ctx->pc = 0x4d0778u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 22), 336));
    // 0x4d077c: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x4d077cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4d0780: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4d0780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0784: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4d0784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0788: 0xc184082  jal         func_610208
    ctx->pc = 0x4D0788u;
    SET_GPR_U32(ctx, 31, 0x4D0790u);
    ctx->pc = 0x4D078Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0788u;
    // 0x4d078c: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x4D0788u, 0x4D0790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0790u;
label_4d0790:
    // 0x4d0790: 0x240f02d  daddu       $fp, $s2, $zero
    ctx->pc = 0x4d0790u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0794: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4d0794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4d0798: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4d0798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d079c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D079Cu;
    SET_GPR_U32(ctx, 31, 0x4D07A4u);
    ctx->pc = 0x4D07A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D079Cu;
    // 0x4d07a0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D079Cu, 0x4D07A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D07A4u;
label_4d07a4:
    // 0x4d07a4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4d07a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4d07a8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4d07a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d07ac: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D07ACu;
    SET_GPR_U32(ctx, 31, 0x4D07B4u);
    ctx->pc = 0x4D07B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D07ACu;
    // 0x4d07b0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D07ACu, 0x4D07B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D07B4u;
label_4d07b4:
    // 0x4d07b4: 0x92a80023  lbu         $t0, 0x23($s5)
    ctx->pc = 0x4d07b4u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 35)));
    // 0x4d07b8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4d07b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d07bc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4d07bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d07c0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4d07c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d07c4: 0xc133ee2  jal         func_4CFB88
    ctx->pc = 0x4D07C4u;
    SET_GPR_U32(ctx, 31, 0x4D07CCu);
    ctx->pc = 0x4D07C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D07C4u;
    // 0x4d07c8: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CFB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CFB88u, 0x4D07C4u, 0x4D07CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D07CCu;
label_4d07cc:
    // 0x4d07cc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4d07ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d07d0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x4d07d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d07d4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4d07d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d07d8: 0xc133f32  jal         func_4CFCC8
    ctx->pc = 0x4D07D8u;
    SET_GPR_U32(ctx, 31, 0x4D07E0u);
    ctx->pc = 0x4D07DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D07D8u;
    // 0x4d07dc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CFCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CFCC8u, 0x4D07D8u, 0x4D07E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D07E0u;
label_4d07e0:
    // 0x4d07e0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4d07e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d07e4: 0xc133de0  jal         func_4CF780
    ctx->pc = 0x4D07E4u;
    SET_GPR_U32(ctx, 31, 0x4D07ECu);
    ctx->pc = 0x4D07E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D07E4u;
    // 0x4d07e8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF780u, 0x4D07E4u, 0x4D07ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D07ECu;
label_4d07ec:
    // 0x4d07ec: 0xc68c0004  lwc1        $f12, 0x4($s4)
    ctx->pc = 0x4d07ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d07f0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D07F0u;
    SET_GPR_U32(ctx, 31, 0x4D07F8u);
    ctx->pc = 0x4D07F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D07F0u;
    // 0x4d07f4: 0xc68d0000  lwc1        $f13, 0x0($s4) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D07F0u, 0x4D07F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D07F8u;
label_4d07f8:
    // 0x4d07f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d07f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d07fc: 0x8e6501d0  lw          $a1, 0x1D0($s3)
    ctx->pc = 0x4d07fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    // 0x4d0800: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4d0800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4d0804: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x4d0804u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0808: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d0808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d080c: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x4d080cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x4d0810: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D0810u;
    SET_GPR_U32(ctx, 31, 0x4D0818u);
    ctx->pc = 0x4D0814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0810u;
    // 0x4d0814: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D0810u, 0x4D0818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0818u;
label_4d0818:
    // 0x4d0818: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4d0818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x4d081c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d081cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4d0820: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d0820u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d0824: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D0824u;
    {
        const bool branch_taken_0x4d0824 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d0824) {
            ctx->pc = 0x4D0840u;
            goto label_4d0840;
        }
    }
    ctx->pc = 0x4D082Cu;
    // 0x4d082c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4D082Cu;
    SET_GPR_U32(ctx, 31, 0x4D0834u);
    ctx->pc = 0x4D0830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D082Cu;
    // 0x4d0830: 0x8e640324  lw          $a0, 0x324($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4D082Cu, 0x4D0834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0834u;
label_4d0834:
    // 0x4d0834: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4d0834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4d0838: 0x545700a5  bnel        $v0, $s7, . + 4 + (0xA5 << 2)
    ctx->pc = 0x4D0838u;
    {
        const bool branch_taken_0x4d0838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x4d0838) {
            ctx->pc = 0x4D083Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D0838u;
            // 0x4d083c: 0xc6800000  lwc1        $f0, 0x0($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D0AD0u;
            goto label_4d0ad0;
        }
    }
    ctx->pc = 0x4D0840u;
label_4d0840:
    // 0x4d0840: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4D0840u;
    SET_GPR_U32(ctx, 31, 0x4D0848u);
    ctx->pc = 0x4D0844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0840u;
    // 0x4d0844: 0x8e640324  lw          $a0, 0x324($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4D0840u, 0x4D0848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0848u;
label_4d0848:
    // 0x4d0848: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4d0848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4d084c: 0x54570005  bnel        $v0, $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D084Cu;
    {
        const bool branch_taken_0x4d084c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x4d084c) {
            ctx->pc = 0x4D0850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D084Cu;
            // 0x4d0850: 0x8e7101d0  lw          $s1, 0x1D0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D0864u;
            goto label_4d0864;
        }
    }
    ctx->pc = 0x4D0854u;
    // 0x4d0854: 0x8e640324  lw          $a0, 0x324($s3)
    ctx->pc = 0x4d0854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 804)));
    // 0x4d0858: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4D0858u;
    SET_GPR_U32(ctx, 31, 0x4D0860u);
    ctx->pc = 0x4D085Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0858u;
    // 0x4d085c: 0x24050021  addiu       $a1, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4D0858u, 0x4D0860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0860u;
label_4d0860:
    // 0x4d0860: 0x8c510004  lw          $s1, 0x4($v0)
    ctx->pc = 0x4d0860u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4d0864:
    // 0x4d0864: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4d0864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0868: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D0868u;
    SET_GPR_U32(ctx, 31, 0x4D0870u);
    ctx->pc = 0x4D086Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0868u;
    // 0x4d086c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D0868u, 0x4D0870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0870u;
label_4d0870:
    // 0x4d0870: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x4d0870u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x4d0874: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x4d0874u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x4d0878: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d0878u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d087c: 0x50600037  beql        $v1, $zero, . + 4 + (0x37 << 2)
    ctx->pc = 0x4D087Cu;
    {
        const bool branch_taken_0x4d087c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d087c) {
            ctx->pc = 0x4D0880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D087Cu;
            // 0x4d0880: 0xaeb0000c  sw          $s0, 0xC($s5) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D095Cu;
            goto label_4d095c;
        }
    }
    ctx->pc = 0x4D0884u;
    // 0x4d0884: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D0884u;
    SET_GPR_U32(ctx, 31, 0x4D088Cu);
    ctx->pc = 0x4D0888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0884u;
    // 0x4d0888: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D0884u, 0x4D088Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D088Cu;
label_4d088c:
    // 0x4d088c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d088cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d0890: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4d0890u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4d0894: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d0894u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d0898: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d0898u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d089c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d089cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d08a0: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x4d08a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x4d08a4: 0xafa20054  sw          $v0, 0x54($sp)
    ctx->pc = 0x4d08a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
    // 0x4d08a8: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x4d08a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d08ac: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x4d08acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d08b0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4d08b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4d08b4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d08b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d08b8: 0x0  nop
    ctx->pc = 0x4d08b8u;
    // NOP
    // 0x4d08bc: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4D08BCu;
    {
        const bool branch_taken_0x4d08bc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D08C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D08BCu;
        // 0x4d08c0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d08bc) {
            ctx->pc = 0x4D08C8u;
            goto label_4d08c8;
        }
    }
    ctx->pc = 0x4D08C4u;
    // 0x4d08c4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4d08c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d08c8:
    // 0x4d08c8: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4D08C8u;
    {
        const bool branch_taken_0x4d08c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d08c8) {
            ctx->pc = 0x4D0914u;
            goto label_4d0914;
        }
    }
    ctx->pc = 0x4D08D0u;
    // 0x4d08d0: 0xc66101b0  lwc1        $f1, 0x1B0($s3)
    ctx->pc = 0x4d08d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d08d4: 0x3c0141b5  lui         $at, 0x41B5
    ctx->pc = 0x4d08d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16821 << 16));
    // 0x4d08d8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4d08d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4d08dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d08dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d08e0: 0x0  nop
    ctx->pc = 0x4d08e0u;
    // NOP
    // 0x4d08e4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d08e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d08e8: 0x0  nop
    ctx->pc = 0x4d08e8u;
    // NOP
    // 0x4d08ec: 0x45030009  bc1tl       . + 4 + (0x9 << 2)
    ctx->pc = 0x4D08ECu;
    {
        const bool branch_taken_0x4d08ec = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d08ec) {
            ctx->pc = 0x4D08F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D08ECu;
            // 0x4d08f0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D0914u;
            goto label_4d0914;
        }
    }
    ctx->pc = 0x4D08F4u;
    // 0x4d08f4: 0x3c01c1b5  lui         $at, 0xC1B5
    ctx->pc = 0x4d08f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49589 << 16));
    // 0x4d08f8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4d08f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4d08fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d08fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d0900: 0x0  nop
    ctx->pc = 0x4d0900u;
    // NOP
    // 0x4d0904: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d0904u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d0908: 0x0  nop
    ctx->pc = 0x4d0908u;
    // NOP
    // 0x4d090c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4D090Cu;
    {
        const bool branch_taken_0x4d090c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d090c) {
            ctx->pc = 0x4D0910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D090Cu;
            // 0x4d0910: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D0914u;
            goto label_4d0914;
        }
    }
    ctx->pc = 0x4D0914u;
label_4d0914:
    // 0x4d0914: 0x56400010  bnel        $s2, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x4D0914u;
    {
        const bool branch_taken_0x4d0914 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d0914) {
            ctx->pc = 0x4D0918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D0914u;
            // 0x4d0918: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D0958u;
            goto label_4d0958;
        }
    }
    ctx->pc = 0x4D091Cu;
    // 0x4d091c: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x4d091cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x4d0920: 0x2301823  subu        $v1, $s1, $s0
    ctx->pc = 0x4d0920u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x4d0924: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x4d0924u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x4d0928: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x4d0928u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x4d092c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x4d092cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x4d0930: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4d0930u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4d0934: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4D0934u;
    {
        const bool branch_taken_0x4d0934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d0934) {
            ctx->pc = 0x4D0948u;
            goto label_4d0948;
        }
    }
    ctx->pc = 0x4D093Cu;
    // 0x4d093c: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x4d093cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x4d0940: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4D0940u;
    {
        const bool branch_taken_0x4d0940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0940u;
        // 0x4d0944: 0x34421c71  ori         $v0, $v0, 0x1C71 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7281);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0940) {
            ctx->pc = 0x4D0950u;
            goto label_4d0950;
        }
    }
    ctx->pc = 0x4D0948u;
label_4d0948:
    // 0x4d0948: 0x3c02fff8  lui         $v0, 0xFFF8
    ctx->pc = 0x4d0948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65528 << 16));
    // 0x4d094c: 0x3442e38f  ori         $v0, $v0, 0xE38F
    ctx->pc = 0x4d094cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58255);
label_4d0950:
    // 0x4d0950: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4d0950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4d0954: 0x458024  and         $s0, $v0, $a1
    ctx->pc = 0x4d0954u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
label_4d0958:
    // 0x4d0958: 0xaeb0000c  sw          $s0, 0xC($s5)
    ctx->pc = 0x4d0958u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 16));
label_4d095c:
    // 0x4d095c: 0x3c0500c0  lui         $a1, 0xC0
    ctx->pc = 0x4d095cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    // 0x4d0960: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D0960u;
    SET_GPR_U32(ctx, 31, 0x4D0968u);
    ctx->pc = 0x4D0964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0960u;
    // 0x4d0964: 0x8ec401c8  lw          $a0, 0x1C8($s6) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D0960u, 0x4D0968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0968u;
label_4d0968:
    // 0x4d0968: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4d0968u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4d096c: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4d096cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4d0970: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d0970u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d0974: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4D0974u;
    {
        const bool branch_taken_0x4d0974 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0974u;
        // 0x4d0978: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0974) {
            ctx->pc = 0x4D0980u;
            goto label_4d0980;
        }
    }
    ctx->pc = 0x4D097Cu;
    // 0x4d097c: 0x8ea2000c  lw          $v0, 0xC($s5)
    ctx->pc = 0x4d097cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_4d0980:
    // 0x4d0980: 0xaea20008  sw          $v0, 0x8($s5)
    ctx->pc = 0x4d0980u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 2));
    // 0x4d0984: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4d0984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0988: 0xc18428a  jal         func_610A28
    ctx->pc = 0x4D0988u;
    SET_GPR_U32(ctx, 31, 0x4D0990u);
    ctx->pc = 0x4D098Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0988u;
    // 0x4d098c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610A28u, 0x4D0988u, 0x4D0990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0990u;
label_4d0990:
    // 0x4d0990: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x4d0990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d0994: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4d0994u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4d0998: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4d0998u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4d099c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d099cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d09a0: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x4d09a0u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x4d09a4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d09a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d09a8: 0x0  nop
    ctx->pc = 0x4d09a8u;
    // NOP
    // 0x4d09ac: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x4D09ACu;
    {
        const bool branch_taken_0x4d09ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D09B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D09ACu;
        // 0x4d09b0: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d09ac) {
            ctx->pc = 0x4D09F0u;
            goto label_4d09f0;
        }
    }
    ctx->pc = 0x4D09B4u;
    // 0x4d09b4: 0xc7c10004  lwc1        $f1, 0x4($fp)
    ctx->pc = 0x4d09b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d09b8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x4d09b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d09bc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d09bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d09c0: 0x0  nop
    ctx->pc = 0x4d09c0u;
    // NOP
    // 0x4d09c4: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x4D09C4u;
    {
        const bool branch_taken_0x4d09c4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d09c4) {
            ctx->pc = 0x4D09E8u;
            goto label_4d09e8;
        }
    }
    ctx->pc = 0x4D09CCu;
    // 0x4d09cc: 0xc66101cc  lwc1        $f1, 0x1CC($s3)
    ctx->pc = 0x4d09ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d09d0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4d09d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d09d4: 0x0  nop
    ctx->pc = 0x4d09d4u;
    // NOP
    // 0x4d09d8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4d09d8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d09dc: 0x0  nop
    ctx->pc = 0x4d09dcu;
    // NOP
    // 0x4d09e0: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x4D09E0u;
    {
        const bool branch_taken_0x4d09e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d09e0) {
            ctx->pc = 0x4D09E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D09E0u;
            // 0x4d09e4: 0x8e6301d0  lw          $v1, 0x1D0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D09F4u;
            goto label_4d09f4;
        }
    }
    ctx->pc = 0x4D09E8u;
label_4d09e8:
    // 0x4d09e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d09e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d09ec: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4d09ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4d09f0:
    // 0x4d09f0: 0x8e6301d0  lw          $v1, 0x1D0($s3)
    ctx->pc = 0x4d09f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
label_4d09f4:
    // 0x4d09f4: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x4d09f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x4d09f8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4d09f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4d09fc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4D09FCu;
    {
        const bool branch_taken_0x4d09fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D09FCu;
        // 0x4d0a00: 0x3c02007f  lui         $v0, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d09fc) {
            ctx->pc = 0x4D0A28u;
            goto label_4d0a28;
        }
    }
    ctx->pc = 0x4D0A04u;
    // 0x4d0a04: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x4d0a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d0a08: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d0a08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d0a0c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d0a0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d0a10: 0xc6c201b4  lwc1        $f2, 0x1B4($s6)
    ctx->pc = 0x4d0a10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d0a14: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d0a14u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d0a18: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d0a18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d0a1c: 0x0  nop
    ctx->pc = 0x4d0a1cu;
    // NOP
    // 0x4d0a20: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x4D0A20u;
    {
        const bool branch_taken_0x4d0a20 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d0a20) {
            ctx->pc = 0x4D0A5Cu;
            goto label_4d0a5c;
        }
    }
    ctx->pc = 0x4D0A28u;
label_4d0a28:
    // 0x4d0a28: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d0a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d0a2c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4d0a2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4d0a30: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4D0A30u;
    {
        const bool branch_taken_0x4d0a30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d0a30) {
            ctx->pc = 0x4D0A94u;
            goto label_4d0a94;
        }
    }
    ctx->pc = 0x4D0A38u;
    // 0x4d0a38: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x4d0a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d0a3c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d0a3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d0a40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d0a40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d0a44: 0xc6c201b4  lwc1        $f2, 0x1B4($s6)
    ctx->pc = 0x4d0a44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d0a48: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4d0a48u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4d0a4c: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4d0a4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d0a50: 0x0  nop
    ctx->pc = 0x4d0a50u;
    // NOP
    // 0x4d0a54: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x4D0A54u;
    {
        const bool branch_taken_0x4d0a54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d0a54) {
            ctx->pc = 0x4D0A94u;
            goto label_4d0a94;
        }
    }
    ctx->pc = 0x4D0A5Cu;
label_4d0a5c:
    // 0x4d0a5c: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4D0A5Cu;
    SET_GPR_U32(ctx, 31, 0x4D0A64u);
    ctx->pc = 0x4D0A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0A5Cu;
    // 0x4d0a60: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4D0A5Cu, 0x4D0A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0A64u;
label_4d0a64:
    // 0x4d0a64: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4d0a64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4d0a68: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d0a68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d0a6c: 0x0  nop
    ctx->pc = 0x4d0a6cu;
    // NOP
    // 0x4d0a70: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d0a70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d0a74: 0x0  nop
    ctx->pc = 0x4d0a74u;
    // NOP
    // 0x4d0a78: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4D0A78u;
    {
        const bool branch_taken_0x4d0a78 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d0a78) {
            ctx->pc = 0x4D0A94u;
            goto label_4d0a94;
        }
    }
    ctx->pc = 0x4D0A80u;
    // 0x4d0a80: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x4d0a80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x4d0a84: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4d0a84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4d0a88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d0a88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d0a8c: 0x0  nop
    ctx->pc = 0x4d0a8cu;
    // NOP
    // 0x4d0a90: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x4d0a90u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_4d0a94:
    // 0x4d0a94: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d0a94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d0a98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d0a98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d0a9c: 0x8ea4000c  lw          $a0, 0xC($s5)
    ctx->pc = 0x4d0a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
    // 0x4d0aa0: 0x4600a029  min.s       $f0, $f20, $f0
    ctx->pc = 0x4d0aa0u;
    ctx->f[0] = std::min(ctx->f[20], ctx->f[0]);
    // 0x4d0aa4: 0xe6a00010  swc1        $f0, 0x10($s5)
    ctx->pc = 0x4d0aa4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 16), bits); }
    // 0x4d0aa8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D0AA8u;
    SET_GPR_U32(ctx, 31, 0x4D0AB0u);
    ctx->pc = 0x4D0AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0AA8u;
    // 0x4d0aac: 0x8ec501d0  lw          $a1, 0x1D0($s6) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D0AA8u, 0x4D0AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0AB0u;
label_4d0ab0:
    // 0x4d0ab0: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x4d0ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x4d0ab4: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x4d0ab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x4d0ab8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d0ab8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d0abc: 0x5460002c  bnel        $v1, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x4D0ABCu;
    {
        const bool branch_taken_0x4d0abc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d0abc) {
            ctx->pc = 0x4D0AC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D0ABCu;
            // 0x4d0ac0: 0xa2a00021  sb          $zero, 0x21($s5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 21), 33), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D0B70u;
            goto label_4d0b70;
        }
    }
    ctx->pc = 0x4D0AC4u;
    // 0x4d0ac4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d0ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d0ac8: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x4D0AC8u;
    {
        const bool branch_taken_0x4d0ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0AC8u;
        // 0x4d0acc: 0xa2a20021  sb          $v0, 0x21($s5) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 21), 33), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0ac8) {
            ctx->pc = 0x4D0B70u;
            goto label_4d0b70;
        }
    }
    ctx->pc = 0x4D0AD0u;
label_4d0ad0:
    // 0x4d0ad0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d0ad0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d0ad4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d0ad4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d0ad8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4d0ad8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4d0adc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d0adcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d0ae0: 0x0  nop
    ctx->pc = 0x4d0ae0u;
    // NOP
    // 0x4d0ae4: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x4D0AE4u;
    {
        const bool branch_taken_0x4d0ae4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D0AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0AE4u;
        // 0x4d0ae8: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0ae4) {
            ctx->pc = 0x4D0B14u;
            goto label_4d0b14;
        }
    }
    ctx->pc = 0x4D0AECu;
    // 0x4d0aec: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D0AECu;
    SET_GPR_U32(ctx, 31, 0x4D0AF4u);
    ctx->pc = 0x4D0AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0AECu;
    // 0x4d0af0: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D0AECu, 0x4D0AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0AF4u;
label_4d0af4:
    // 0x4d0af4: 0x8e6401d0  lw          $a0, 0x1D0($s3)
    ctx->pc = 0x4d0af4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    // 0x4d0af8: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x4d0af8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x4d0afc: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4d0afcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x4d0b00: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d0b00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d0b04: 0xc1f0f48  jal         func_7C3D20
    ctx->pc = 0x4D0B04u;
    SET_GPR_U32(ctx, 31, 0x4D0B0Cu);
    ctx->pc = 0x4D0B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0B04u;
    // 0x4d0b08: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3D20u, 0x4D0B04u, 0x4D0B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0B0Cu;
label_4d0b0c:
    // 0x4d0b0c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4D0B0Cu;
    {
        const bool branch_taken_0x4d0b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0B0Cu;
        // 0x4d0b10: 0xaea2000c  sw          $v0, 0xC($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0b0c) {
            ctx->pc = 0x4D0B1Cu;
            goto label_4d0b1c;
        }
    }
    ctx->pc = 0x4D0B14u;
label_4d0b14:
    // 0x4d0b14: 0x8e6201d0  lw          $v0, 0x1D0($s3)
    ctx->pc = 0x4d0b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    // 0x4d0b18: 0xaea2000c  sw          $v0, 0xC($s5)
    ctx->pc = 0x4d0b18u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 12), GPR_U32(ctx, 2));
label_4d0b1c:
    // 0x4d0b1c: 0x8ec401c8  lw          $a0, 0x1C8($s6)
    ctx->pc = 0x4d0b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 456)));
    // 0x4d0b20: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D0B20u;
    SET_GPR_U32(ctx, 31, 0x4D0B28u);
    ctx->pc = 0x4D0B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0B20u;
    // 0x4d0b24: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D0B20u, 0x4D0B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0B28u;
label_4d0b28:
    // 0x4d0b28: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4d0b28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4d0b2c: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4d0b2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4d0b30: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d0b30u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d0b34: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4D0B34u;
    {
        const bool branch_taken_0x4d0b34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D0B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0B34u;
        // 0x4d0b38: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d0b34) {
            ctx->pc = 0x4D0B40u;
            goto label_4d0b40;
        }
    }
    ctx->pc = 0x4D0B3Cu;
    // 0x4d0b3c: 0x8ea2000c  lw          $v0, 0xC($s5)
    ctx->pc = 0x4d0b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 12)));
label_4d0b40:
    // 0x4d0b40: 0xaea20008  sw          $v0, 0x8($s5)
    ctx->pc = 0x4d0b40u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 2));
    // 0x4d0b44: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4d0b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d0b48: 0xc18428a  jal         func_610A28
    ctx->pc = 0x4D0B48u;
    SET_GPR_U32(ctx, 31, 0x4D0B50u);
    ctx->pc = 0x4D0B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D0B48u;
    // 0x4d0b4c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610A28u, 0x4D0B48u, 0x4D0B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D0B50u;
label_4d0b50:
    // 0x4d0b50: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x4d0b50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x4d0b54: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4d0b54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4d0b58: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d0b58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d0b5c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4d0b5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d0b60: 0x46020501  sub.s       $f20, $f0, $f2
    ctx->pc = 0x4d0b60u;
    ctx->f[20] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4d0b64: 0xa2a00021  sb          $zero, 0x21($s5)
    ctx->pc = 0x4d0b64u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x4d0b68: 0x4601a068  max.s       $f1, $f20, $f1
    ctx->pc = 0x4d0b68u;
    ctx->f[1] = std::max(ctx->f[20], ctx->f[1]);
    // 0x4d0b6c: 0xe6a10010  swc1        $f1, 0x10($s5)
    ctx->pc = 0x4d0b6cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 16), bits); }
label_4d0b70:
    // 0x4d0b70: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x4d0b70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_4d0b74:
    // 0x4d0b74: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x4d0b74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_4d0b78:
    // 0x4d0b78: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x4d0b78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4d0b7c: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x4d0b7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4d0b80: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x4d0b80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4d0b84: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x4d0b84u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4d0b88: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x4d0b88u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4d0b8c: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x4d0b8cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4d0b90: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x4d0b90u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4d0b94: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x4d0b94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d0b98: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x4d0b98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4d0b9c: 0x3e00008  jr          $ra
    ctx->pc = 0x4D0B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D0BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D0B9Cu;
        // 0x4d0ba0: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D0B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D0BA4u;
    // 0x4d0ba4: 0x0  nop
    ctx->pc = 0x4d0ba4u;
    // NOP
}
