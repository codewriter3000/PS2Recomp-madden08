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

// Function: sub_00400768
// Address: 0x400768 - 0x400948
void sub_00400768_0x400768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00400768_0x400768");
#endif

    switch (ctx->pc) {
        case 0x4007a8u: goto label_4007a8;
        case 0x4007d0u: goto label_4007d0;
        case 0x4007e4u: goto label_4007e4;
        case 0x4007fcu: goto label_4007fc;
        case 0x400830u: goto label_400830;
        case 0x400840u: goto label_400840;
        case 0x400850u: goto label_400850;
        case 0x40085cu: goto label_40085c;
        case 0x400878u: goto label_400878;
        case 0x400890u: goto label_400890;
        case 0x4008f8u: goto label_4008f8;
        default: break;
    }

    ctx->pc = 0x400768u;

    // 0x400768: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x400768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x40076c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x40076cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x400770: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x400770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x400774: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x400774u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400778: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x400778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x40077c: 0x26330310  addiu       $s3, $s1, 0x310
    ctx->pc = 0x40077cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 784));
    // 0x400780: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x400780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x400784: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x400784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x400788: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x400788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x40078c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x40078cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x400790: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x400790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x400794: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x400794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x400798: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x400798u;
    {
        const bool branch_taken_0x400798 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x40079Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400798u;
        // 0x40079c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400798) {
            ctx->pc = 0x4007B0u;
            goto label_4007b0;
        }
    }
    ctx->pc = 0x4007A0u;
    // 0x4007a0: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x4007A0u;
    {
        const bool branch_taken_0x4007a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4007A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4007A0u;
        // 0x4007a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4007a0) {
            ctx->pc = 0x40090Cu;
            goto label_40090c;
        }
    }
    ctx->pc = 0x4007A8u;
label_4007a8:
    // 0x4007a8: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x4007A8u;
    {
        const bool branch_taken_0x4007a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4007ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4007A8u;
        // 0x4007ac: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4007a8) {
            ctx->pc = 0x40090Cu;
            goto label_40090c;
        }
    }
    ctx->pc = 0x4007B0u;
label_4007b0:
    // 0x4007b0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4007b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4007b4: 0x26320314  addiu       $s2, $s1, 0x314
    ctx->pc = 0x4007b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 788));
    // 0x4007b8: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x4007b8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
    // 0x4007bc: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x4007bcu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x4007c0: 0x3c160010  lui         $s6, 0x10
    ctx->pc = 0x4007c0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
    // 0x4007c4: 0x3c150010  lui         $s5, 0x10
    ctx->pc = 0x4007c4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
    // 0x4007c8: 0x8e252330  lw          $a1, 0x2330($s1)
    ctx->pc = 0x4007c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9008)));
    // 0x4007cc: 0x0  nop
    ctx->pc = 0x4007ccu;
    // NOP
label_4007d0:
    // 0x4007d0: 0x10a0004d  beqz        $a1, . + 4 + (0x4D << 2)
    ctx->pc = 0x4007D0u;
    {
        const bool branch_taken_0x4007d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4007D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4007D0u;
        // 0x4007d4: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4007d0) {
            ctx->pc = 0x400908u;
            goto label_400908;
        }
    }
    ctx->pc = 0x4007D8u;
    // 0x4007d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4007d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4007dc: 0xc0ffe3c  jal         func_3FF8F0
    ctx->pc = 0x4007DCu;
    SET_GPR_U32(ctx, 31, 0x4007E4u);
    ctx->pc = 0x4007E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4007DCu;
    // 0x4007e0: 0x24462a90  addiu       $a2, $v0, 0x2A90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 10896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF8F0u, 0x4007DCu, 0x4007E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4007E4u;
label_4007e4:
    // 0x4007e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4007e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4007e8: 0xae222334  sw          $v0, 0x2334($s1)
    ctx->pc = 0x4007e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 9012), GPR_U32(ctx, 2));
    // 0x4007ec: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x4007ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x4007f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4007f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4007f4: 0xc0ffe3c  jal         func_3FF8F0
    ctx->pc = 0x4007F4u;
    SET_GPR_U32(ctx, 31, 0x4007FCu);
    ctx->pc = 0x4007F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4007F4u;
    // 0x4007f8: 0x24462aa8  addiu       $a2, $v0, 0x2AA8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 10920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF8F0u, 0x4007F4u, 0x4007FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4007FCu;
label_4007fc:
    // 0x4007fc: 0x8e252334  lw          $a1, 0x2334($s1)
    ctx->pc = 0x4007fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9012)));
    // 0x400800: 0x10a00041  beqz        $a1, . + 4 + (0x41 << 2)
    ctx->pc = 0x400800u;
    {
        const bool branch_taken_0x400800 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x400804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400800u;
        // 0x400804: 0xae222338  sw          $v0, 0x2338($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 9016), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400800) {
            ctx->pc = 0x400908u;
            goto label_400908;
        }
    }
    ctx->pc = 0x400808u;
    // 0x400808: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x400808u;
    {
        const bool branch_taken_0x400808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400808u;
        // 0x40080c: 0x24a50002  addiu       $a1, $a1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400808) {
            ctx->pc = 0x400908u;
            goto label_400908;
        }
    }
    ctx->pc = 0x400810u;
    // 0x400810: 0x458023  subu        $s0, $v0, $a1
    ctx->pc = 0x400810u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x400814: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x400814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x400818: 0x2c421fff  sltiu       $v0, $v0, 0x1FFF
    ctx->pc = 0x400818u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8191) ? 1 : 0);
    // 0x40081c: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x40081Cu;
    {
        const bool branch_taken_0x40081c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x400820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40081Cu;
        // 0x400820: 0xae252334  sw          $a1, 0x2334($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 9012), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40081c) {
            ctx->pc = 0x400908u;
            goto label_400908;
        }
    }
    ctx->pc = 0x400824u;
    // 0x400824: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x400824u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400828: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x400828u;
    SET_GPR_U32(ctx, 31, 0x400830u);
    ctx->pc = 0x40082Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400828u;
    // 0x40082c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x400828u, 0x400830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400830u;
label_400830:
    // 0x400830: 0x2501821  addu        $v1, $s2, $s0
    ctx->pc = 0x400830u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x400834: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x400834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400838: 0xc100066  jal         func_400198
    ctx->pc = 0x400838u;
    SET_GPR_U32(ctx, 31, 0x400840u);
    ctx->pc = 0x40083Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400838u;
    // 0x40083c: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x400198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400198u, 0x400838u, 0x400840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400840u;
label_400840:
    // 0x400840: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x400840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x400844: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x400844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400848: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x400848u;
    SET_GPR_U32(ctx, 31, 0x400850u);
    ctx->pc = 0x40084Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400848u;
    // 0x40084c: 0x24452c08  addiu       $a1, $v0, 0x2C08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 11272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x400848u, 0x400850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400850u;
label_400850:
    // 0x400850: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x400850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400854: 0xc0f755e  jal         func_3DD578
    ctx->pc = 0x400854u;
    SET_GPR_U32(ctx, 31, 0x40085Cu);
    ctx->pc = 0x400858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400854u;
    // 0x400858: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD578u, 0x400854u, 0x40085Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40085Cu;
label_40085c:
    // 0x40085c: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x40085Cu;
    {
        const bool branch_taken_0x40085c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x400860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40085Cu;
        // 0x400860: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40085c) {
            ctx->pc = 0x400908u;
            goto label_400908;
        }
    }
    ctx->pc = 0x400864u;
    // 0x400864: 0x8e252334  lw          $a1, 0x2334($s1)
    ctx->pc = 0x400864u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9012)));
    // 0x400868: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x400868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40086c: 0x27c62a88  addiu       $a2, $fp, 0x2A88
    ctx->pc = 0x40086cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 10888));
    // 0x400870: 0xc0ffe3c  jal         func_3FF8F0
    ctx->pc = 0x400870u;
    SET_GPR_U32(ctx, 31, 0x400878u);
    ctx->pc = 0x400874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400870u;
    // 0x400874: 0x24a5fffe  addiu       $a1, $a1, -0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF8F0u, 0x400870u, 0x400878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400878u;
label_400878:
    // 0x400878: 0x8e232338  lw          $v1, 0x2338($s1)
    ctx->pc = 0x400878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9016)));
    // 0x40087c: 0xae222330  sw          $v0, 0x2330($s1)
    ctx->pc = 0x40087cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 9008), GPR_U32(ctx, 2));
    // 0x400880: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x400880u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x400884: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x400884u;
    {
        const bool branch_taken_0x400884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x400888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400884u;
        // 0x400888: 0x24630002  addiu       $v1, $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x400884) {
            ctx->pc = 0x400894u;
            goto label_400894;
        }
    }
    ctx->pc = 0x40088Cu;
    // 0x40088c: 0x0  nop
    ctx->pc = 0x40088cu;
    // NOP
label_400890:
    // 0x400890: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x400890u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_400894:
    // 0x400894: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x400894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x400898: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x400898u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x40089c: 0x0  nop
    ctx->pc = 0x40089cu;
    // NOP
    // 0x4008a0: 0x0  nop
    ctx->pc = 0x4008a0u;
    // NOP
    // 0x4008a4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4008A4u;
    {
        const bool branch_taken_0x4008a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4008a4) {
            ctx->pc = 0x4008A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4008A4u;
            // 0x4008a8: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x400890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_400890;
        }
    }
    ctx->pc = 0x4008ACu;
    // 0x4008ac: 0x8e222330  lw          $v0, 0x2330($s1)
    ctx->pc = 0x4008acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9008)));
    // 0x4008b0: 0xae23233c  sw          $v1, 0x233C($s1)
    ctx->pc = 0x4008b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 9020), GPR_U32(ctx, 3));
    // 0x4008b4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4008B4u;
    {
        const bool branch_taken_0x4008b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4008B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4008B4u;
        // 0x4008b8: 0xae222340  sw          $v0, 0x2340($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 9024), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4008b4) {
            ctx->pc = 0x4008CCu;
            goto label_4008cc;
        }
    }
    ctx->pc = 0x4008BCu;
    // 0x4008bc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4008BCu;
    {
        const bool branch_taken_0x4008bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4008bc) {
            ctx->pc = 0x4008C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4008BCu;
            // 0x4008c0: 0xae202340  sw          $zero, 0x2340($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 9024), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4008D0u;
            goto label_4008d0;
        }
    }
    ctx->pc = 0x4008C4u;
    // 0x4008c4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4008C4u;
    {
        const bool branch_taken_0x4008c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4008C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4008C4u;
        // 0x4008c8: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4008c4) {
            ctx->pc = 0x4008D4u;
            goto label_4008d4;
        }
    }
    ctx->pc = 0x4008CCu;
label_4008cc:
    // 0x4008cc: 0xae202340  sw          $zero, 0x2340($s1)
    ctx->pc = 0x4008ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 9024), GPR_U32(ctx, 0));
label_4008d0:
    // 0x4008d0: 0xae20233c  sw          $zero, 0x233C($s1)
    ctx->pc = 0x4008d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 9020), GPR_U32(ctx, 0));
label_4008d4:
    // 0x4008d4: 0x3c02676f  lui         $v0, 0x676F
    ctx->pc = 0x4008d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26479 << 16));
    // 0x4008d8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x4008d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4008dc: 0x3442746f  ori         $v0, $v0, 0x746F
    ctx->pc = 0x4008dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29807);
    // 0x4008e0: 0x1462ffb1  bne         $v1, $v0, . + 4 + (-0x4F << 2)
    ctx->pc = 0x4008E0u;
    {
        const bool branch_taken_0x4008e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4008E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4008E0u;
        // 0x4008e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4008e0) {
            ctx->pc = 0x4007A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4007a8;
        }
    }
    ctx->pc = 0x4008E8u;
    // 0x4008e8: 0x26e52c10  addiu       $a1, $s7, 0x2C10
    ctx->pc = 0x4008e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 11280));
    // 0x4008ec: 0x26c62a68  addiu       $a2, $s6, 0x2A68
    ctx->pc = 0x4008ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 10856));
    // 0x4008f0: 0xc0fffd0  jal         func_3FFF40
    ctx->pc = 0x4008F0u;
    SET_GPR_U32(ctx, 31, 0x4008F8u);
    ctx->pc = 0x4008F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4008F0u;
    // 0x4008f4: 0x26a72c18  addiu       $a3, $s5, 0x2C18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 11288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FFF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FFF40u, 0x4008F0u, 0x4008F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4008F8u;
label_4008f8:
    // 0x4008f8: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x4008f8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x4008fc: 0x2a820005  slti        $v0, $s4, 0x5
    ctx->pc = 0x4008fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x400900: 0x5440ffb3  bnel        $v0, $zero, . + 4 + (-0x4D << 2)
    ctx->pc = 0x400900u;
    {
        const bool branch_taken_0x400900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x400900) {
            ctx->pc = 0x400904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x400900u;
            // 0x400904: 0x8e252330  lw          $a1, 0x2330($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 9008)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4007D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4007d0;
        }
    }
    ctx->pc = 0x400908u;
label_400908:
    // 0x400908: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x400908u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_40090c:
    // 0x40090c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x40090cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x400910: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x400910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x400914: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x400914u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x400918: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x400918u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x40091c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x40091cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x400920: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x400920u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x400924: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x400924u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x400928: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x400928u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40092c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x40092cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x400930: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x400930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x400934: 0x3e00008  jr          $ra
    ctx->pc = 0x400934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x400938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x400934u;
        // 0x400938: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x400934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40093Cu;
    // 0x40093c: 0x0  nop
    ctx->pc = 0x40093cu;
    // NOP
    // 0x400940: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x400940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x400944: 0x0  nop
    ctx->pc = 0x400944u;
    // NOP
}
