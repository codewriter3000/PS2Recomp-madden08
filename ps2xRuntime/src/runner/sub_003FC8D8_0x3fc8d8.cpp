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

// Function: sub_003FC8D8
// Address: 0x3fc8d8 - 0x3fca38
void sub_003FC8D8_0x3fc8d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FC8D8_0x3fc8d8");
#endif

    switch (ctx->pc) {
        case 0x3fc90cu: goto label_3fc90c;
        case 0x3fc934u: goto label_3fc934;
        case 0x3fc950u: goto label_3fc950;
        case 0x3fc96cu: goto label_3fc96c;
        case 0x3fc988u: goto label_3fc988;
        case 0x3fc9a4u: goto label_3fc9a4;
        case 0x3fc9b8u: goto label_3fc9b8;
        case 0x3fc9d0u: goto label_3fc9d0;
        case 0x3fc9e8u: goto label_3fc9e8;
        case 0x3fca00u: goto label_3fca00;
        case 0x3fca18u: goto label_3fca18;
        default: break;
    }

    ctx->pc = 0x3fc8d8u;

    // 0x3fc8d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3fc8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3fc8dc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3fc8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3fc8e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3fc8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3fc8e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3fc8e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc8e8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3fc8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3fc8ec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3fc8ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc8f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fc8f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fc8f4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fc8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fc8f8: 0xae260190  sw          $a2, 0x190($s1)
    ctx->pc = 0x3fc8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 400), GPR_U32(ctx, 6));
    // 0x3fc8fc: 0x24a52740  addiu       $a1, $a1, 0x2740
    ctx->pc = 0x3fc8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10048));
    // 0x3fc900: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3fc900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc904: 0xc100c64  jal         func_403190
    ctx->pc = 0x3FC904u;
    SET_GPR_U32(ctx, 31, 0x3FC90Cu);
    ctx->pc = 0x3FC908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FC904u;
    // 0x3fc908: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403190u, 0x3FC904u, 0x3FC90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FC90Cu;
label_3fc90c:
    // 0x3fc90c: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3fc90cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3fc910: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fc910u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fc914: 0x26102750  addiu       $s0, $s0, 0x2750
    ctx->pc = 0x3fc914u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10064));
    // 0x3fc918: 0x24a52748  addiu       $a1, $a1, 0x2748
    ctx->pc = 0x3fc918u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10056));
    // 0x3fc91c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3fc91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc920: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3fc920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc924: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3fc924u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc928: 0xae22018c  sw          $v0, 0x18C($s1)
    ctx->pc = 0x3fc928u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 396), GPR_U32(ctx, 2));
    // 0x3fc92c: 0xc100bfe  jal         func_402FF8
    ctx->pc = 0x3FC92Cu;
    SET_GPR_U32(ctx, 31, 0x3FC934u);
    ctx->pc = 0x3FC930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FC92Cu;
    // 0x3fc930: 0x24070080  addiu       $a3, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402FF8u, 0x3FC92Cu, 0x3FC934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FC934u;
label_3fc934:
    // 0x3fc934: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fc934u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fc938: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3fc938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc93c: 0x24a52758  addiu       $a1, $a1, 0x2758
    ctx->pc = 0x3fc93cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10072));
    // 0x3fc940: 0x26260080  addiu       $a2, $s1, 0x80
    ctx->pc = 0x3fc940u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    // 0x3fc944: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3fc944u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc948: 0xc100bfe  jal         func_402FF8
    ctx->pc = 0x3FC948u;
    SET_GPR_U32(ctx, 31, 0x3FC950u);
    ctx->pc = 0x3FC94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FC948u;
    // 0x3fc94c: 0x24070080  addiu       $a3, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402FF8u, 0x3FC948u, 0x3FC950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FC950u;
label_3fc950:
    // 0x3fc950: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fc950u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fc954: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3fc954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc958: 0x24a52760  addiu       $a1, $a1, 0x2760
    ctx->pc = 0x3fc958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10080));
    // 0x3fc95c: 0x26260100  addiu       $a2, $s1, 0x100
    ctx->pc = 0x3fc95cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
    // 0x3fc960: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3fc960u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc964: 0xc100bfe  jal         func_402FF8
    ctx->pc = 0x3FC964u;
    SET_GPR_U32(ctx, 31, 0x3FC96Cu);
    ctx->pc = 0x3FC968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FC964u;
    // 0x3fc968: 0x24070040  addiu       $a3, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402FF8u, 0x3FC964u, 0x3FC96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FC96Cu;
label_3fc96c:
    // 0x3fc96c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fc96cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fc970: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3fc970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc974: 0x24a52768  addiu       $a1, $a1, 0x2768
    ctx->pc = 0x3fc974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10088));
    // 0x3fc978: 0x26260140  addiu       $a2, $s1, 0x140
    ctx->pc = 0x3fc978u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 320));
    // 0x3fc97c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3fc97cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc980: 0xc100bfe  jal         func_402FF8
    ctx->pc = 0x3FC980u;
    SET_GPR_U32(ctx, 31, 0x3FC988u);
    ctx->pc = 0x3FC984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FC980u;
    // 0x3fc984: 0x24070010  addiu       $a3, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402FF8u, 0x3FC980u, 0x3FC988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FC988u;
label_3fc988:
    // 0x3fc988: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fc988u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fc98c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3fc98cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc990: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x3fc990u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x3fc994: 0x24a52770  addiu       $a1, $a1, 0x2770
    ctx->pc = 0x3fc994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10096));
    // 0x3fc998: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3fc998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc99c: 0xc100bfe  jal         func_402FF8
    ctx->pc = 0x3FC99Cu;
    SET_GPR_U32(ctx, 31, 0x3FC9A4u);
    ctx->pc = 0x3FC9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FC99Cu;
    // 0x3fc9a0: 0x26260150  addiu       $a2, $s1, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x402FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x402FF8u, 0x3FC99Cu, 0x3FC9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FC9A4u;
label_3fc9a4:
    // 0x3fc9a4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fc9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fc9a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3fc9a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc9ac: 0x24a52778  addiu       $a1, $a1, 0x2778
    ctx->pc = 0x3fc9acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10104));
    // 0x3fc9b0: 0xc100c64  jal         func_403190
    ctx->pc = 0x3FC9B0u;
    SET_GPR_U32(ctx, 31, 0x3FC9B8u);
    ctx->pc = 0x3FC9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FC9B0u;
    // 0x3fc9b4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403190u, 0x3FC9B0u, 0x3FC9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FC9B8u;
label_3fc9b8:
    // 0x3fc9b8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fc9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fc9bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3fc9bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc9c0: 0x24a52780  addiu       $a1, $a1, 0x2780
    ctx->pc = 0x3fc9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10112));
    // 0x3fc9c4: 0xae220188  sw          $v0, 0x188($s1)
    ctx->pc = 0x3fc9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 392), GPR_U32(ctx, 2));
    // 0x3fc9c8: 0xc100c64  jal         func_403190
    ctx->pc = 0x3FC9C8u;
    SET_GPR_U32(ctx, 31, 0x3FC9D0u);
    ctx->pc = 0x3FC9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FC9C8u;
    // 0x3fc9cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403190u, 0x3FC9C8u, 0x3FC9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FC9D0u;
label_3fc9d0:
    // 0x3fc9d0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fc9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fc9d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3fc9d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc9d8: 0x24a52788  addiu       $a1, $a1, 0x2788
    ctx->pc = 0x3fc9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10120));
    // 0x3fc9dc: 0xae220178  sw          $v0, 0x178($s1)
    ctx->pc = 0x3fc9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 376), GPR_U32(ctx, 2));
    // 0x3fc9e0: 0xc100c64  jal         func_403190
    ctx->pc = 0x3FC9E0u;
    SET_GPR_U32(ctx, 31, 0x3FC9E8u);
    ctx->pc = 0x3FC9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FC9E0u;
    // 0x3fc9e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403190u, 0x3FC9E0u, 0x3FC9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FC9E8u;
label_3fc9e8:
    // 0x3fc9e8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fc9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fc9ec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3fc9ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fc9f0: 0x24a52790  addiu       $a1, $a1, 0x2790
    ctx->pc = 0x3fc9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10128));
    // 0x3fc9f4: 0xae22017c  sw          $v0, 0x17C($s1)
    ctx->pc = 0x3fc9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 380), GPR_U32(ctx, 2));
    // 0x3fc9f8: 0xc100c64  jal         func_403190
    ctx->pc = 0x3FC9F8u;
    SET_GPR_U32(ctx, 31, 0x3FCA00u);
    ctx->pc = 0x3FC9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FC9F8u;
    // 0x3fc9fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403190u, 0x3FC9F8u, 0x3FCA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCA00u;
label_3fca00:
    // 0x3fca00: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fca00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fca04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3fca04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fca08: 0xae220180  sw          $v0, 0x180($s1)
    ctx->pc = 0x3fca08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 384), GPR_U32(ctx, 2));
    // 0x3fca0c: 0x24a52798  addiu       $a1, $a1, 0x2798
    ctx->pc = 0x3fca0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10136));
    // 0x3fca10: 0xc100c64  jal         func_403190
    ctx->pc = 0x3FCA10u;
    SET_GPR_U32(ctx, 31, 0x3FCA18u);
    ctx->pc = 0x3FCA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCA10u;
    // 0x3fca14: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x403190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x403190u, 0x3FCA10u, 0x3FCA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCA18u;
label_3fca18:
    // 0x3fca18: 0xae220184  sw          $v0, 0x184($s1)
    ctx->pc = 0x3fca18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 388), GPR_U32(ctx, 2));
    // 0x3fca1c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3fca1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3fca20: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3fca20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fca24: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3fca24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fca28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fca28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fca2c: 0x3e00008  jr          $ra
    ctx->pc = 0x3FCA2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FCA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCA2Cu;
        // 0x3fca30: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FCA2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FCA34u;
    // 0x3fca34: 0x0  nop
    ctx->pc = 0x3fca34u;
    // NOP
}
