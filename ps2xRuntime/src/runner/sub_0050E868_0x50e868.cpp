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

// Function: sub_0050E868
// Address: 0x50e868 - 0x50ee38
void sub_0050E868_0x50e868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0050E868_0x50e868");
#endif

    switch (ctx->pc) {
        case 0x50e8c4u: goto label_50e8c4;
        case 0x50e8dcu: goto label_50e8dc;
        case 0x50e8e8u: goto label_50e8e8;
        case 0x50e8f8u: goto label_50e8f8;
        case 0x50e908u: goto label_50e908;
        case 0x50e928u: goto label_50e928;
        case 0x50e94cu: goto label_50e94c;
        case 0x50e978u: goto label_50e978;
        case 0x50ea78u: goto label_50ea78;
        case 0x50eb08u: goto label_50eb08;
        case 0x50eb40u: goto label_50eb40;
        case 0x50eb5cu: goto label_50eb5c;
        case 0x50eb74u: goto label_50eb74;
        case 0x50eb80u: goto label_50eb80;
        case 0x50eb8cu: goto label_50eb8c;
        case 0x50ec34u: goto label_50ec34;
        case 0x50ed48u: goto label_50ed48;
        case 0x50ed64u: goto label_50ed64;
        case 0x50ed94u: goto label_50ed94;
        case 0x50edb8u: goto label_50edb8;
        case 0x50ede0u: goto label_50ede0;
        case 0x50edf8u: goto label_50edf8;
        default: break;
    }

    ctx->pc = 0x50e868u;

label_50e868:
    // 0x50e868: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x50e868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x50e86c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x50e86cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x50e870: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x50e870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x50e874: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x50e874u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e878: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x50e878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x50e87c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x50e87cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e880: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x50e880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x50e884: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x50e884u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e888: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x50e888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x50e88c: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x50e88cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e890: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x50e890u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x50e894: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x50e894u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e898: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x50e898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x50e89c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x50e89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x50e8a0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x50e8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x50e8a4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x50e8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x50e8a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x50e8a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x50e8ac: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x50e8acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x50e8b0: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x50e8b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x50e8b4: 0x10620032  beq         $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x50E8B4u;
    {
        const bool branch_taken_0x50e8b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x50E8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E8B4u;
        // 0x50e8b8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e8b4) {
            ctx->pc = 0x50E980u;
            goto label_50e980;
        }
    }
    ctx->pc = 0x50E8BCu;
    // 0x50e8bc: 0xc181888  jal         func_606220
    ctx->pc = 0x50E8BCu;
    SET_GPR_U32(ctx, 31, 0x50E8C4u);
    ctx->pc = 0x50E8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E8BCu;
    // 0x50e8c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x50E8BCu, 0x50E8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E8C4u;
label_50e8c4:
    // 0x50e8c4: 0x5440002f  bnel        $v0, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x50E8C4u;
    {
        const bool branch_taken_0x50e8c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50e8c4) {
            ctx->pc = 0x50E8C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50E8C4u;
            // 0x50e8c8: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50E984u;
            goto label_50e984;
        }
    }
    ctx->pc = 0x50E8CCu;
    // 0x50e8cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x50e8ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e8d0: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x50e8d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x50e8d4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50E8D4u;
    SET_GPR_U32(ctx, 31, 0x50E8DCu);
    ctx->pc = 0x50E8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E8D4u;
    // 0x50e8d8: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50E8D4u, 0x50E8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E8DCu;
label_50e8dc:
    // 0x50e8dc: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x50e8dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50e8e0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50E8E0u;
    SET_GPR_U32(ctx, 31, 0x50E8E8u);
    ctx->pc = 0x50E8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E8E0u;
    // 0x50e8e4: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50E8E0u, 0x50E8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E8E8u;
label_50e8e8:
    // 0x50e8e8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x50e8e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e8ec: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x50e8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x50e8f0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50E8F0u;
    SET_GPR_U32(ctx, 31, 0x50E8F8u);
    ctx->pc = 0x50E8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E8F0u;
    // 0x50e8f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50E8F0u, 0x50E8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E8F8u;
label_50e8f8:
    // 0x50e8f8: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x50e8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x50e8fc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x50e8fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e900: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50E900u;
    SET_GPR_U32(ctx, 31, 0x50E908u);
    ctx->pc = 0x50E904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E900u;
    // 0x50e904: 0x8e2401c8  lw          $a0, 0x1C8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50E900u, 0x50E908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E908u;
label_50e908:
    // 0x50e908: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x50e908u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e90c: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x50e90cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x50e910: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x50e910u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x50e914: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x50e914u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x50e918: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x50e918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x50e91c: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x50e91cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x50e920: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50E920u;
    SET_GPR_U32(ctx, 31, 0x50E928u);
    ctx->pc = 0x50E924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E920u;
    // 0x50e924: 0x452824  and         $a1, $v0, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50E920u, 0x50E928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E928u;
label_50e928:
    // 0x50e928: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x50e928u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e92c: 0xc60c01cc  lwc1        $f12, 0x1CC($s0)
    ctx->pc = 0x50e92cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50e930: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x50e930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e934: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x50e934u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e938: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x50e938u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e93c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x50e93cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x50e940: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x50e940u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e944: 0xc143960  jal         func_50E580
    ctx->pc = 0x50E944u;
    SET_GPR_U32(ctx, 31, 0x50E94Cu);
    ctx->pc = 0x50E948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E944u;
    // 0x50e948: 0x3c0402d  daddu       $t0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50E580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50E580u, 0x50E944u, 0x50E94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E94Cu;
label_50e94c:
    // 0x50e94c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x50E94Cu;
    {
        const bool branch_taken_0x50e94c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50E950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E94Cu;
        // 0x50e950: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e94c) {
            ctx->pc = 0x50E988u;
            goto label_50e988;
        }
    }
    ctx->pc = 0x50E954u;
    // 0x50e954: 0x8e2801c8  lw          $t0, 0x1C8($s1)
    ctx->pc = 0x50e954u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x50e958: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x50e958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e95c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x50e95cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e960: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x50e960u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e964: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x50e964u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e968: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x50e968u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x50e96c: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x50e96cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e970: 0xc1439cc  jal         func_50E730
    ctx->pc = 0x50E970u;
    SET_GPR_U32(ctx, 31, 0x50E978u);
    ctx->pc = 0x50E974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50E970u;
    // 0x50e974: 0x3c0502d  daddu       $t2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50E730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50E730u, 0x50E970u, 0x50E978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50E978u;
label_50e978:
    // 0x50e978: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x50E978u;
    {
        const bool branch_taken_0x50e978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50E97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E978u;
        // 0x50e97c: 0x2c550001  sltiu       $s5, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50e978) {
            ctx->pc = 0x50E984u;
            goto label_50e984;
        }
    }
    ctx->pc = 0x50E980u;
label_50e980:
    // 0x50e980: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x50e980u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_50e984:
    // 0x50e984: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x50e984u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_50e988:
    // 0x50e988: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x50e988u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x50e98c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x50e98cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x50e990: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x50e990u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x50e994: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x50e994u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x50e998: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x50e998u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x50e99c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x50e99cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50e9a0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x50e9a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50e9a4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x50e9a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50e9a8: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x50e9a8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50e9ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x50e9acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50e9b0: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x50e9b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x50e9b4: 0x3e00008  jr          $ra
    ctx->pc = 0x50E9B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50E9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50E9B4u;
        // 0x50e9b8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50E9B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50E9BCu;
    // 0x50e9bc: 0x0  nop
    ctx->pc = 0x50e9bcu;
    // NOP
    // 0x50e9c0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x50e9c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x50e9c4: 0x3c014325  lui         $at, 0x4325
    ctx->pc = 0x50e9c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17189 << 16));
    // 0x50e9c8: 0x3421c000  ori         $at, $at, 0xC000
    ctx->pc = 0x50e9c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49152);
    // 0x50e9cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50e9ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50e9d0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x50e9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x50e9d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x50e9d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e9d8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x50e9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x50e9dc: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x50e9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x50e9e0: 0x26300b98  addiu       $s0, $s1, 0xB98
    ctx->pc = 0x50e9e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2968));
    // 0x50e9e4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x50e9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x50e9e8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x50e9e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e9ec: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x50e9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x50e9f0: 0x263401b0  addiu       $s4, $s1, 0x1B0
    ctx->pc = 0x50e9f0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x50e9f4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x50e9f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x50e9f8: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x50e9f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50e9fc: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x50e9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x50ea00: 0x26360150  addiu       $s6, $s1, 0x150
    ctx->pc = 0x50ea00u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x50ea04: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x50ea04u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x50ea08: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x50ea08u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ea0c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x50ea0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x50ea10: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x50ea10u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x50ea14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x50ea14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x50ea18: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x50ea18u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x50ea1c: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x50ea1cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x50ea20: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x50ea20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50ea24: 0x0  nop
    ctx->pc = 0x50ea24u;
    // NOP
    // 0x50ea28: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x50ea28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x50ea2c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x50ea2cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50ea30: 0x0  nop
    ctx->pc = 0x50ea30u;
    // NOP
    // 0x50ea34: 0x450000f3  bc1f        . + 4 + (0xF3 << 2)
    ctx->pc = 0x50EA34u;
    {
        const bool branch_taken_0x50ea34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50EA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50EA34u;
        // 0x50ea38: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ea34) {
            ctx->pc = 0x50EE04u;
            goto label_50ee04;
        }
    }
    ctx->pc = 0x50EA3Cu;
    // 0x50ea3c: 0x3c01406c  lui         $at, 0x406C
    ctx->pc = 0x50ea3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16492 << 16));
    // 0x50ea40: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x50ea40u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x50ea44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50ea44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50ea48: 0x0  nop
    ctx->pc = 0x50ea48u;
    // NOP
    // 0x50ea4c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x50ea4cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50ea50: 0x0  nop
    ctx->pc = 0x50ea50u;
    // NOP
    // 0x50ea54: 0x450000eb  bc1f        . + 4 + (0xEB << 2)
    ctx->pc = 0x50EA54u;
    {
        const bool branch_taken_0x50ea54 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50EA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50EA54u;
        // 0x50ea58: 0x3c02002e  lui         $v0, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)46 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ea54) {
            ctx->pc = 0x50EE04u;
            goto label_50ee04;
        }
    }
    ctx->pc = 0x50EA5Cu;
    // 0x50ea5c: 0x344238e2  ori         $v0, $v0, 0x38E2
    ctx->pc = 0x50ea5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14562);
    // 0x50ea60: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x50ea60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x50ea64: 0x144000e8  bnez        $v0, . + 4 + (0xE8 << 2)
    ctx->pc = 0x50EA64u;
    {
        const bool branch_taken_0x50ea64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50EA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50EA64u;
        // 0x50ea68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ea64) {
            ctx->pc = 0x50EE08u;
            goto label_50ee08;
        }
    }
    ctx->pc = 0x50EA6Cu;
    // 0x50ea6c: 0x8e840018  lw          $a0, 0x18($s4)
    ctx->pc = 0x50ea6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x50ea70: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50EA70u;
    SET_GPR_U32(ctx, 31, 0x50EA78u);
    ctx->pc = 0x50EA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50EA70u;
    // 0x50ea74: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50EA70u, 0x50EA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50EA78u;
label_50ea78:
    // 0x50ea78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x50ea78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ea7c: 0x3c020031  lui         $v0, 0x31
    ctx->pc = 0x50ea7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49 << 16));
    // 0x50ea80: 0x3442c71b  ori         $v0, $v0, 0xC71B
    ctx->pc = 0x50ea80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50971);
    // 0x50ea84: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x50ea84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x50ea88: 0x144000df  bnez        $v0, . + 4 + (0xDF << 2)
    ctx->pc = 0x50EA88u;
    {
        const bool branch_taken_0x50ea88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50EA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50EA88u;
        // 0x50ea8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ea88) {
            ctx->pc = 0x50EE08u;
            goto label_50ee08;
        }
    }
    ctx->pc = 0x50EA90u;
    // 0x50ea90: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x50ea90u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x50ea94: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x50ea94u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50ea98: 0x0  nop
    ctx->pc = 0x50ea98u;
    // NOP
    // 0x50ea9c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x50ea9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x50eaa0: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x50eaa0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x50eaa4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x50eaa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50eaa8: 0x3c0134a4  lui         $at, 0x34A4
    ctx->pc = 0x50eaa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13476 << 16));
    // 0x50eaac: 0x3421924b  ori         $at, $at, 0x924B
    ctx->pc = 0x50eaacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)37451);
    // 0x50eab0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50eab0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50eab4: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x50eab4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x50eab8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x50eab8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x50eabc: 0x31cc3  sra         $v1, $v1, 19
    ctx->pc = 0x50eabcu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 19));
    // 0x50eac0: 0x21483  sra         $v0, $v0, 18
    ctx->pc = 0x50eac0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 18));
    // 0x50eac4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x50eac4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x50eac8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x50eac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x50eacc: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x50eaccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x50ead0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x50ead0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x50ead4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50ead4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50ead8: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x50ead8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x50eadc: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x50eadcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x50eae0: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x50eae0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x50eae4: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x50eae4u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50eae8: 0x0  nop
    ctx->pc = 0x50eae8u;
    // NOP
    // 0x50eaec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x50eaecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x50eaf0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x50eaf0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x50eaf4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50eaf4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x50eaf8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x50eaf8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x50eafc: 0x2421023  subu        $v0, $s2, $v0
    ctx->pc = 0x50eafcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x50eb00: 0xc181888  jal         func_606220
    ctx->pc = 0x50EB00u;
    SET_GPR_U32(ctx, 31, 0x50EB08u);
    ctx->pc = 0x50EB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50EB00u;
    // 0x50eb04: 0x305200ff  andi        $s2, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x50EB00u, 0x50EB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50EB08u;
label_50eb08:
    // 0x50eb08: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x50EB08u;
    {
        const bool branch_taken_0x50eb08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50eb08) {
            ctx->pc = 0x50EB0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50EB08u;
            // 0x50eb0c: 0x8e2501d0  lw          $a1, 0x1D0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50EB34u;
            goto label_50eb34;
        }
    }
    ctx->pc = 0x50EB10u;
    // 0x50eb10: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x50eb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x50eb14: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x50eb14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x50eb18: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x50EB18u;
    {
        const bool branch_taken_0x50eb18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50eb18) {
            ctx->pc = 0x50EB1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50EB18u;
            // 0x50eb1c: 0x8e2501d0  lw          $a1, 0x1D0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50EB34u;
            goto label_50eb34;
        }
    }
    ctx->pc = 0x50EB20u;
    // 0x50eb20: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x50eb20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x50eb24: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x50eb24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x50eb28: 0x1462003e  bne         $v1, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x50EB28u;
    {
        const bool branch_taken_0x50eb28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x50EB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50EB28u;
        // 0x50eb2c: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50eb28) {
            ctx->pc = 0x50EC24u;
            goto label_50ec24;
        }
    }
    ctx->pc = 0x50EB30u;
    // 0x50eb30: 0x8e2501d0  lw          $a1, 0x1D0($s1)
    ctx->pc = 0x50eb30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
label_50eb34:
    // 0x50eb34: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x50eb34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x50eb38: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50EB38u;
    SET_GPR_U32(ctx, 31, 0x50EB40u);
    ctx->pc = 0x50EB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50EB38u;
    // 0x50eb3c: 0x3c10000e  lui         $s0, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)14 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50EB38u, 0x50EB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50EB40u;
label_50eb40:
    // 0x50eb40: 0x361038e3  ori         $s0, $s0, 0x38E3
    ctx->pc = 0x50eb40u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)14563);
    // 0x50eb44: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x50eb44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50eb48: 0x14400036  bnez        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x50EB48u;
    {
        const bool branch_taken_0x50eb48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50EB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50EB48u;
        // 0x50eb4c: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50eb48) {
            ctx->pc = 0x50EC24u;
            goto label_50ec24;
        }
    }
    ctx->pc = 0x50EB50u;
    // 0x50eb50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x50eb50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50eb54: 0xc141bc0  jal         func_506F00
    ctx->pc = 0x50EB54u;
    SET_GPR_U32(ctx, 31, 0x50EB5Cu);
    ctx->pc = 0x50EB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50EB54u;
    // 0x50eb58: 0x27a50014  addiu       $a1, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x506F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x506F00u, 0x50EB54u, 0x50EB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50EB5Cu;
label_50eb5c:
    // 0x50eb5c: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x50EB5Cu;
    {
        const bool branch_taken_0x50eb5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50EB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50EB5Cu;
        // 0x50eb60: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50eb5c) {
            ctx->pc = 0x50EC20u;
            goto label_50ec20;
        }
    }
    ctx->pc = 0x50EB64u;
    // 0x50eb64: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x50eb64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50eb68: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x50eb68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x50eb6c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50EB6Cu;
    SET_GPR_U32(ctx, 31, 0x50EB74u);
    ctx->pc = 0x50EB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50EB6Cu;
    // 0x50eb70: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50EB6Cu, 0x50EB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50EB74u;
label_50eb74:
    // 0x50eb74: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x50eb74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x50eb78: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50EB78u;
    SET_GPR_U32(ctx, 31, 0x50EB80u);
    ctx->pc = 0x50EB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50EB78u;
    // 0x50eb7c: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50EB78u, 0x50EB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50EB80u;
label_50eb80:
    // 0x50eb80: 0x8e2501d0  lw          $a1, 0x1D0($s1)
    ctx->pc = 0x50eb80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 464)));
    // 0x50eb84: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50EB84u;
    SET_GPR_U32(ctx, 31, 0x50EB8Cu);
    ctx->pc = 0x50EB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50EB84u;
    // 0x50eb88: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50EB84u, 0x50EB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50EB8Cu;
label_50eb8c:
    // 0x50eb8c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x50eb8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50eb90: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x50EB90u;
    {
        const bool branch_taken_0x50eb90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50EB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50EB90u;
        // 0x50eb94: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50eb90) {
            ctx->pc = 0x50EB9Cu;
            goto label_50eb9c;
        }
    }
    ctx->pc = 0x50EB98u;
    // 0x50eb98: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x50eb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_50eb9c:
    // 0x50eb9c: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x50eb9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x50eba0: 0x86240b9a  lh          $a0, 0xB9A($s1)
    ctx->pc = 0x50eba0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2970)));
    // 0x50eba4: 0x3c01434c  lui         $at, 0x434C
    ctx->pc = 0x50eba4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17228 << 16));
    // 0x50eba8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50eba8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50ebac: 0x0  nop
    ctx->pc = 0x50ebacu;
    // NOP
    // 0x50ebb0: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50ebb0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x50ebb4: 0x44052000  mfc1        $a1, $f4
    ctx->pc = 0x50ebb4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x50ebb8: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x50ebb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x50ebbc: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x50ebbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x50ebc0: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x50ebc0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x50ebc4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x50ebc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x50ebc8: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x50ebc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x50ebcc: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x50ebccu;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50ebd0: 0x0  nop
    ctx->pc = 0x50ebd0u;
    // NOP
    // 0x50ebd4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x50ebd4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x50ebd8: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x50ebd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x50ebdc: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x50ebdcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x50ebe0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50ebe0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50ebe4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x50EBE4u;
    {
        const bool branch_taken_0x50ebe4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x50ebe4) {
            ctx->pc = 0x50EBE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50EBE4u;
            // 0x50ebe8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x50EBECu;
            goto label_50ebec;
        }
    }
    ctx->pc = 0x50EBECu;
label_50ebec:
    // 0x50ebec: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x50ebecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x50ebf0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x50ebf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x50ebf4: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x50ebf4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x50ebf8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x50ebf8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x50ebfc: 0x2012  mflo        $a0
    ctx->pc = 0x50ebfcu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x50ec00: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x50ec00u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x50ec04: 0x0  nop
    ctx->pc = 0x50ec04u;
    // NOP
    // 0x50ec08: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x50ec08u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x50ec0c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x50ec0cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x50ec10: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x50ec10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x50ec14: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x50ec14u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x50ec18: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x50ec18u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x50ec1c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x50ec1cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_50ec20:
    // 0x50ec20: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x50ec20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
label_50ec24:
    // 0x50ec24: 0x1440006a  bnez        $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x50EC24u;
    {
        const bool branch_taken_0x50ec24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50ec24) {
            ctx->pc = 0x50EDD0u;
            goto label_50edd0;
        }
    }
    ctx->pc = 0x50EC2Cu;
    // 0x50ec2c: 0xc181888  jal         func_606220
    ctx->pc = 0x50EC2Cu;
    SET_GPR_U32(ctx, 31, 0x50EC34u);
    ctx->pc = 0x50EC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50EC2Cu;
    // 0x50ec30: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x50EC2Cu, 0x50EC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50EC34u;
label_50ec34:
    // 0x50ec34: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x50EC34u;
    {
        const bool branch_taken_0x50ec34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50ec34) {
            ctx->pc = 0x50EC38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50EC34u;
            // 0x50ec38: 0x92230001  lbu         $v1, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50EC50u;
            goto label_50ec50;
        }
    }
    ctx->pc = 0x50EC3Cu;
    // 0x50ec3c: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x50ec3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x50ec40: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x50ec40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x50ec44: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x50EC44u;
    {
        const bool branch_taken_0x50ec44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50EC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50EC44u;
        // 0x50ec48: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ec44) {
            ctx->pc = 0x50ECDCu;
            goto label_50ecdc;
        }
    }
    ctx->pc = 0x50EC4Cu;
    // 0x50ec4c: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x50ec4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_50ec50:
    // 0x50ec50: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x50ec50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x50ec54: 0x5462000c  bnel        $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x50EC54u;
    {
        const bool branch_taken_0x50ec54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x50ec54) {
            ctx->pc = 0x50EC58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50EC54u;
            // 0x50ec58: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50EC88u;
            goto label_50ec88;
        }
    }
    ctx->pc = 0x50EC5Cu;
    // 0x50ec5c: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x50ec5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x50ec60: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x50ec60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x50ec64: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x50ec64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x50ec68: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x50ec68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x50ec6c: 0x2e21023  subu        $v0, $s7, $v0
    ctx->pc = 0x50ec6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x50ec70: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x50ec70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x50ec74: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x50ec74u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50ec78: 0x14800016  bnez        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x50EC78u;
    {
        const bool branch_taken_0x50ec78 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x50EC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50EC78u;
        // 0x50ec7c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ec78) {
            ctx->pc = 0x50ECD4u;
            goto label_50ecd4;
        }
    }
    ctx->pc = 0x50EC80u;
    // 0x50ec80: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x50EC80u;
    {
        const bool branch_taken_0x50ec80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50EC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50EC80u;
        // 0x50ec84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ec80) {
            ctx->pc = 0x50ECD4u;
            goto label_50ecd4;
        }
    }
    ctx->pc = 0x50EC88u;
label_50ec88:
    // 0x50ec88: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x50ec88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x50ec8c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x50EC8Cu;
    {
        const bool branch_taken_0x50ec8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50EC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50EC8Cu;
        // 0x50ec90: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ec8c) {
            ctx->pc = 0x50ECDCu;
            goto label_50ecdc;
        }
    }
    ctx->pc = 0x50EC94u;
    // 0x50ec94: 0x3c020007  lui         $v0, 0x7
    ctx->pc = 0x50ec94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
    // 0x50ec98: 0x34421c70  ori         $v0, $v0, 0x1C70
    ctx->pc = 0x50ec98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7280);
    // 0x50ec9c: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x50ec9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x50eca0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x50ECA0u;
    {
        const bool branch_taken_0x50eca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50ECA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50ECA0u;
        // 0x50eca4: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50eca0) {
            ctx->pc = 0x50ECDCu;
            goto label_50ecdc;
        }
    }
    ctx->pc = 0x50ECA8u;
    // 0x50eca8: 0x8ec30024  lw          $v1, 0x24($s6)
    ctx->pc = 0x50eca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 36)));
    // 0x50ecac: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x50ecacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x50ecb0: 0x8e850018  lw          $a1, 0x18($s4)
    ctx->pc = 0x50ecb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x50ecb4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x50ecb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x50ecb8: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x50ecb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x50ecbc: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x50ecbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x50ecc0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x50ecc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x50ecc4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x50ecc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x50ecc8: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x50ECC8u;
    {
        const bool branch_taken_0x50ecc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50ECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50ECC8u;
        // 0x50eccc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ecc8) {
            ctx->pc = 0x50ECD4u;
            goto label_50ecd4;
        }
    }
    ctx->pc = 0x50ECD0u;
    // 0x50ecd0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x50ecd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_50ecd4:
    // 0x50ecd4: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x50ecd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x50ecd8: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x50ecd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
label_50ecdc:
    // 0x50ecdc: 0x34421c70  ori         $v0, $v0, 0x1C70
    ctx->pc = 0x50ecdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7280);
    // 0x50ece0: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x50ece0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x50ece4: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x50ECE4u;
    {
        const bool branch_taken_0x50ece4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50ece4) {
            ctx->pc = 0x50ECE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50ECE4u;
            // 0x50ece8: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50ED10u;
            goto label_50ed10;
        }
    }
    ctx->pc = 0x50ECECu;
    // 0x50ecec: 0x3c013fec  lui         $at, 0x3FEC
    ctx->pc = 0x50ececu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16364 << 16));
    // 0x50ecf0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x50ecf0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x50ecf4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50ecf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50ecf8: 0x0  nop
    ctx->pc = 0x50ecf8u;
    // NOP
    // 0x50ecfc: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x50ecfcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50ed00: 0x0  nop
    ctx->pc = 0x50ed00u;
    // NOP
    // 0x50ed04: 0x4501001a  bc1t        . + 4 + (0x1A << 2)
    ctx->pc = 0x50ED04u;
    {
        const bool branch_taken_0x50ed04 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x50ED08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50ED04u;
        // 0x50ed08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ed04) {
            ctx->pc = 0x50ED70u;
            goto label_50ed70;
        }
    }
    ctx->pc = 0x50ED0Cu;
    // 0x50ed0c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x50ed0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_50ed10:
    // 0x50ed10: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x50ed10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x50ed14: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x50ED14u;
    {
        const bool branch_taken_0x50ed14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50ED18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50ED14u;
        // 0x50ed18: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ed14) {
            ctx->pc = 0x50ED78u;
            goto label_50ed78;
        }
    }
    ctx->pc = 0x50ED1Cu;
    // 0x50ed1c: 0x3c014031  lui         $at, 0x4031
    ctx->pc = 0x50ed1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16433 << 16));
    // 0x50ed20: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x50ed20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x50ed24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50ed24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50ed28: 0x0  nop
    ctx->pc = 0x50ed28u;
    // NOP
    // 0x50ed2c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x50ed2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50ed30: 0x0  nop
    ctx->pc = 0x50ed30u;
    // NOP
    // 0x50ed34: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x50ED34u;
    {
        const bool branch_taken_0x50ed34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50ed34) {
            ctx->pc = 0x50ED78u;
            goto label_50ed78;
        }
    }
    ctx->pc = 0x50ED3Cu;
    // 0x50ed3c: 0x8ec40024  lw          $a0, 0x24($s6)
    ctx->pc = 0x50ed3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 36)));
    // 0x50ed40: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50ED40u;
    SET_GPR_U32(ctx, 31, 0x50ED48u);
    ctx->pc = 0x50ED44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50ED40u;
    // 0x50ed44: 0x8e850018  lw          $a1, 0x18($s4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50ED40u, 0x50ED48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50ED48u;
label_50ed48:
    // 0x50ed48: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x50ed48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x50ed4c: 0x3463c71c  ori         $v1, $v1, 0xC71C
    ctx->pc = 0x50ed4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50972);
    // 0x50ed50: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50ed50u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50ed54: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x50ED54u;
    {
        const bool branch_taken_0x50ed54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x50ED58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50ED54u;
        // 0x50ed58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ed54) {
            ctx->pc = 0x50ED74u;
            goto label_50ed74;
        }
    }
    ctx->pc = 0x50ED5Cu;
    // 0x50ed5c: 0xc14391c  jal         func_50E470
    ctx->pc = 0x50ED5Cu;
    SET_GPR_U32(ctx, 31, 0x50ED64u);
    ctx->pc = 0x50ED60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50ED5Cu;
    // 0x50ed60: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50E470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x50E470u, 0x50ED5Cu, 0x50ED64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50ED64u;
label_50ed64:
    // 0x50ed64: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x50ED64u;
    {
        const bool branch_taken_0x50ed64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50ED68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50ED64u;
        // 0x50ed68: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ed64) {
            ctx->pc = 0x50ED78u;
            goto label_50ed78;
        }
    }
    ctx->pc = 0x50ED6Cu;
    // 0x50ed6c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x50ed6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_50ed70:
    // 0x50ed70: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x50ed70u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
label_50ed74:
    // 0x50ed74: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x50ed74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
label_50ed78:
    // 0x50ed78: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x50ED78u;
    {
        const bool branch_taken_0x50ed78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50ED7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50ED78u;
        // 0x50ed7c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ed78) {
            ctx->pc = 0x50EDD0u;
            goto label_50edd0;
        }
    }
    ctx->pc = 0x50ED80u;
    // 0x50ed80: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x50ed80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ed84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x50ed84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50ed88: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x50ed88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x50ed8c: 0xc143a1a  jal         func_50E868
    ctx->pc = 0x50ED8Cu;
    SET_GPR_U32(ctx, 31, 0x50ED94u);
    ctx->pc = 0x50ED90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50ED8Cu;
    // 0x50ed90: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x50E868u;
    goto label_50e868;
    ctx->pc = 0x50ED94u;
label_50ed94:
    // 0x50ed94: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x50ED94u;
    {
        const bool branch_taken_0x50ed94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50ED98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50ED94u;
        // 0x50ed98: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ed94) {
            ctx->pc = 0x50EDA4u;
            goto label_50eda4;
        }
    }
    ctx->pc = 0x50ED9Cu;
    // 0x50ed9c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x50ED9Cu;
    {
        const bool branch_taken_0x50ed9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50EDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50ED9Cu;
        // 0x50eda0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ed9c) {
            ctx->pc = 0x50EDD0u;
            goto label_50edd0;
        }
    }
    ctx->pc = 0x50EDA4u;
label_50eda4:
    // 0x50eda4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x50eda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x50eda8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x50EDA8u;
    {
        const bool branch_taken_0x50eda8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x50EDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50EDA8u;
        // 0x50edac: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50eda8) {
            ctx->pc = 0x50EDD0u;
            goto label_50edd0;
        }
    }
    ctx->pc = 0x50EDB0u;
    // 0x50edb0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50EDB0u;
    SET_GPR_U32(ctx, 31, 0x50EDB8u);
    ctx->pc = 0x50EDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50EDB0u;
    // 0x50edb4: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50EDB0u, 0x50EDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50EDB8u;
label_50edb8:
    // 0x50edb8: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x50edb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x50edbc: 0x34631c70  ori         $v1, $v1, 0x1C70
    ctx->pc = 0x50edbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7280);
    // 0x50edc0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50edc0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50edc4: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x50EDC4u;
    {
        const bool branch_taken_0x50edc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50EDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50EDC4u;
        // 0x50edc8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50edc4) {
            ctx->pc = 0x50EDD0u;
            goto label_50edd0;
        }
    }
    ctx->pc = 0x50EDCCu;
    // 0x50edcc: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x50edccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
label_50edd0:
    // 0x50edd0: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x50EDD0u;
    {
        const bool branch_taken_0x50edd0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x50EDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50EDD0u;
        // 0x50edd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50edd0) {
            ctx->pc = 0x50EE04u;
            goto label_50ee04;
        }
    }
    ctx->pc = 0x50EDD8u;
    // 0x50edd8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x50EDD8u;
    SET_GPR_U32(ctx, 31, 0x50EDE0u);
    ctx->pc = 0x50EDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50EDD8u;
    // 0x50eddc: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x50EDD8u, 0x50EDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50EDE0u;
label_50ede0:
    // 0x50ede0: 0x52102b  sltu        $v0, $v0, $s2
    ctx->pc = 0x50ede0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x50ede4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x50EDE4u;
    {
        const bool branch_taken_0x50ede4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50EDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50EDE4u;
        // 0x50ede8: 0x93a50010  lbu         $a1, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50ede4) {
            ctx->pc = 0x50EE04u;
            goto label_50ee04;
        }
    }
    ctx->pc = 0x50EDECu;
    // 0x50edec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x50edecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50edf0: 0xc141a22  jal         func_506888
    ctx->pc = 0x50EDF0u;
    SET_GPR_U32(ctx, 31, 0x50EDF8u);
    ctx->pc = 0x50EDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50EDF0u;
    // 0x50edf4: 0x8fa60018  lw          $a2, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x506888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x506888u, 0x50EDF0u, 0x50EDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50EDF8u;
label_50edf8:
    // 0x50edf8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x50edf8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50edfc: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x50EDFCu;
    {
        const bool branch_taken_0x50edfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x50EE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50EDFCu;
        // 0x50ee00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50edfc) {
            ctx->pc = 0x50EE08u;
            goto label_50ee08;
        }
    }
    ctx->pc = 0x50EE04u;
label_50ee04:
    // 0x50ee04: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x50ee04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_50ee08:
    // 0x50ee08: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x50ee08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x50ee0c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x50ee0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x50ee10: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x50ee10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x50ee14: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x50ee14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x50ee18: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x50ee18u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x50ee1c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x50ee1cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50ee20: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x50ee20u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50ee24: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x50ee24u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50ee28: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x50ee28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50ee2c: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x50ee2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x50ee30: 0x3e00008  jr          $ra
    ctx->pc = 0x50EE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50EE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50EE30u;
        // 0x50ee34: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50EE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50EE38u;
}
