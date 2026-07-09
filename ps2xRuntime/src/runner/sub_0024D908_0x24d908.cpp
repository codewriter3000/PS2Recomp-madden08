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

// Function: sub_0024D908
// Address: 0x24d908 - 0x24dae8
void sub_0024D908_0x24d908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024D908_0x24d908");
#endif

    switch (ctx->pc) {
        case 0x24d948u: goto label_24d948;
        case 0x24d95cu: goto label_24d95c;
        case 0x24d968u: goto label_24d968;
        case 0x24d984u: goto label_24d984;
        case 0x24d998u: goto label_24d998;
        case 0x24d9acu: goto label_24d9ac;
        case 0x24d9e4u: goto label_24d9e4;
        case 0x24da00u: goto label_24da00;
        case 0x24da2cu: goto label_24da2c;
        case 0x24da38u: goto label_24da38;
        case 0x24da4cu: goto label_24da4c;
        case 0x24da68u: goto label_24da68;
        case 0x24dac8u: goto label_24dac8;
        default: break;
    }

    ctx->pc = 0x24d908u;

    // 0x24d908: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x24d908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x24d90c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24d90cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24d910: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x24d910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x24d914: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x24d914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d918: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x24d918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x24d91c: 0x2406003f  addiu       $a2, $zero, 0x3F
    ctx->pc = 0x24d91cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x24d920: 0x90501e00  lbu         $s0, 0x1E00($v0)
    ctx->pc = 0x24d920u;
    SET_GPR_U32(ctx, 16, (uint8_t)FAST_READ8(0x151E00u));
    // 0x24d924: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x24d924u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d928: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x24d928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x24d92c: 0x27a40011  addiu       $a0, $sp, 0x11
    ctx->pc = 0x24d92cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x24d930: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x24d930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x24d934: 0x3c115941  lui         $s1, 0x5941
    ctx->pc = 0x24d934u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)22849 << 16));
    // 0x24d938: 0xa3b00010  sb          $s0, 0x10($sp)
    ctx->pc = 0x24d938u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 16));
    // 0x24d93c: 0x36314c50  ori         $s1, $s1, 0x4C50
    ctx->pc = 0x24d93cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)19536);
    // 0x24d940: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x24D940u;
    SET_GPR_U32(ctx, 31, 0x24D948u);
    ctx->pc = 0x24D944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D940u;
    // 0x24d944: 0xafa00090  sw          $zero, 0x90($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x24D940u, 0x24D948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D948u;
label_24d948:
    // 0x24d948: 0xa3b00050  sb          $s0, 0x50($sp)
    ctx->pc = 0x24d948u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 16));
    // 0x24d94c: 0x27a40051  addiu       $a0, $sp, 0x51
    ctx->pc = 0x24d94cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 81));
    // 0x24d950: 0x2406003f  addiu       $a2, $zero, 0x3F
    ctx->pc = 0x24d950u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x24d954: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x24D954u;
    SET_GPR_U32(ctx, 31, 0x24D95Cu);
    ctx->pc = 0x24D958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D954u;
    // 0x24d958: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x24D954u, 0x24D95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D95Cu;
label_24d95c:
    // 0x24d95c: 0x2404005c  addiu       $a0, $zero, 0x5C
    ctx->pc = 0x24d95cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    // 0x24d960: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x24D960u;
    SET_GPR_U32(ctx, 31, 0x24D968u);
    ctx->pc = 0x24D964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D960u;
    // 0x24d964: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x24D960u, 0x24D968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D968u;
label_24d968:
    // 0x24d968: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x24d968u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x24d96c: 0x24440047  addiu       $a0, $v0, 0x47
    ctx->pc = 0x24d96cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 71));
    // 0x24d970: 0x2610bd10  addiu       $s0, $s0, -0x42F0
    ctx->pc = 0x24d970u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950160));
    // 0x24d974: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24d974u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d978: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24d978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d97c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24D97Cu;
    SET_GPR_U32(ctx, 31, 0x24D984u);
    ctx->pc = 0x24D980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D97Cu;
    // 0x24d980: 0xaf82e59c  sw          $v0, -0x1A64($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960540), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24D97Cu, 0x24D984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D984u;
label_24d984:
    // 0x24d984: 0x8f84e59c  lw          $a0, -0x1A64($gp)
    ctx->pc = 0x24d984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960540)));
    // 0x24d988: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24d988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d98c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24d98cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d990: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24D990u;
    SET_GPR_U32(ctx, 31, 0x24D998u);
    ctx->pc = 0x24D994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D990u;
    // 0x24d994: 0x24840028  addiu       $a0, $a0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24D990u, 0x24D998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D998u;
label_24d998:
    // 0x24d998: 0x8f84e59c  lw          $a0, -0x1A64($gp)
    ctx->pc = 0x24d998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960540)));
    // 0x24d99c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24d99cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d9a0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24d9a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d9a4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x24D9A4u;
    SET_GPR_U32(ctx, 31, 0x24D9ACu);
    ctx->pc = 0x24D9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D9A4u;
    // 0x24d9a8: 0x24840034  addiu       $a0, $a0, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x24D9A4u, 0x24D9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D9ACu;
label_24d9ac:
    // 0x24d9ac: 0x8f86e59c  lw          $a2, -0x1A64($gp)
    ctx->pc = 0x24d9acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960540)));
    // 0x24d9b0: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x24d9b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x24d9b4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x24d9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x24d9b8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24d9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24d9bc: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x24d9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x24d9c0: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x24d9c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x24d9c4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x24d9c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x24d9c8: 0x24c80047  addiu       $t0, $a2, 0x47
    ctx->pc = 0x24d9c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 71));
    // 0x24d9cc: 0x24cb000c  addiu       $t3, $a2, 0xC
    ctx->pc = 0x24d9ccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x24d9d0: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x24d9d0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d9d4: 0x24a51e08  addiu       $a1, $a1, 0x1E08
    ctx->pc = 0x24d9d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7688));
    // 0x24d9d8: 0x24c70004  addiu       $a3, $a2, 0x4
    ctx->pc = 0x24d9d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x24d9dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24D9DCu;
    SET_GPR_U32(ctx, 31, 0x24D9E4u);
    ctx->pc = 0x24D9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D9DCu;
    // 0x24d9e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24D9DCu, 0x24D9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24D9E4u;
label_24d9e4:
    // 0x24d9e4: 0x8f84e59c  lw          $a0, -0x1A64($gp)
    ctx->pc = 0x24d9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960540)));
    // 0x24d9e8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x24d9e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x24d9ec: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x24d9ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x24d9f0: 0x24a5bcf0  addiu       $a1, $a1, -0x4310
    ctx->pc = 0x24d9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950128));
    // 0x24d9f4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x24d9f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24d9f8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x24D9F8u;
    SET_GPR_U32(ctx, 31, 0x24DA00u);
    ctx->pc = 0x24D9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24D9F8u;
    // 0x24d9fc: 0x24840028  addiu       $a0, $a0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x24D9F8u, 0x24DA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DA00u;
label_24da00:
    // 0x24da00: 0x8f86e59c  lw          $a2, -0x1A64($gp)
    ctx->pc = 0x24da00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960540)));
    // 0x24da04: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24da04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24da08: 0x8e4b0000  lw          $t3, 0x0($s2)
    ctx->pc = 0x24da08u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x24da0c: 0x24a51e98  addiu       $a1, $a1, 0x1E98
    ctx->pc = 0x24da0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7832));
    // 0x24da10: 0x24ca0024  addiu       $t2, $a2, 0x24
    ctx->pc = 0x24da10u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 36));
    // 0x24da14: 0x24c8001c  addiu       $t0, $a2, 0x1C
    ctx->pc = 0x24da14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 28));
    // 0x24da18: 0x24c90020  addiu       $t1, $a2, 0x20
    ctx->pc = 0x24da18u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x24da1c: 0x24c70018  addiu       $a3, $a2, 0x18
    ctx->pc = 0x24da1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
    // 0x24da20: 0x24c60014  addiu       $a2, $a2, 0x14
    ctx->pc = 0x24da20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    // 0x24da24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24DA24u;
    SET_GPR_U32(ctx, 31, 0x24DA2Cu);
    ctx->pc = 0x24DA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DA24u;
    // 0x24da28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24DA24u, 0x24DA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DA2Cu;
label_24da2c:
    // 0x24da2c: 0x8f84e59c  lw          $a0, -0x1A64($gp)
    ctx->pc = 0x24da2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960540)));
    // 0x24da30: 0xc19e7a2  jal         func_679E88
    ctx->pc = 0x24DA30u;
    SET_GPR_U32(ctx, 31, 0x24DA38u);
    ctx->pc = 0x24DA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DA30u;
    // 0x24da34: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679E88u, 0x24DA30u, 0x24DA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DA38u;
label_24da38:
    // 0x24da38: 0x8f86e59c  lw          $a2, -0x1A64($gp)
    ctx->pc = 0x24da38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960540)));
    // 0x24da3c: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x24da3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x24da40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24da40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24da44: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x24DA44u;
    SET_GPR_U32(ctx, 31, 0x24DA4Cu);
    ctx->pc = 0x24DA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DA44u;
    // 0x24da48: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x24DA44u, 0x24DA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DA4Cu;
label_24da4c:
    // 0x24da4c: 0x8f86e59c  lw          $a2, -0x1A64($gp)
    ctx->pc = 0x24da4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960540)));
    // 0x24da50: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24da50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24da54: 0x8fa70090  lw          $a3, 0x90($sp)
    ctx->pc = 0x24da54u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x24da58: 0x24a51f18  addiu       $a1, $a1, 0x1F18
    ctx->pc = 0x24da58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7960));
    // 0x24da5c: 0x24c60034  addiu       $a2, $a2, 0x34
    ctx->pc = 0x24da5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 52));
    // 0x24da60: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24DA60u;
    SET_GPR_U32(ctx, 31, 0x24DA68u);
    ctx->pc = 0x24DA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DA60u;
    // 0x24da64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24DA60u, 0x24DA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DA68u;
label_24da68:
    // 0x24da68: 0x8f87e59c  lw          $a3, -0x1A64($gp)
    ctx->pc = 0x24da68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960540)));
    // 0x24da6c: 0x24080009  addiu       $t0, $zero, 0x9
    ctx->pc = 0x24da6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x24da70: 0x51000001  beql        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x24DA70u;
    {
        const bool branch_taken_0x24da70 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x24da70) {
            ctx->pc = 0x24DA74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24DA70u;
            // 0x24da74: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x24DA78u;
            goto label_24da78;
        }
    }
    ctx->pc = 0x24DA78u;
label_24da78:
    // 0x24da78: 0x3c055443  lui         $a1, 0x5443
    ctx->pc = 0x24da78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21571 << 16));
    // 0x24da7c: 0x8ce30014  lw          $v1, 0x14($a3)
    ctx->pc = 0x24da7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    // 0x24da80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24da80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24da84: 0x8ce6001c  lw          $a2, 0x1C($a3)
    ctx->pc = 0x24da84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    // 0x24da88: 0x34a55250  ori         $a1, $a1, 0x5250
    ctx->pc = 0x24da88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    // 0x24da8c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x24da8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x24da90: 0x8ce90020  lw          $t1, 0x20($a3)
    ctx->pc = 0x24da90u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x24da94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24da94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24da98: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x24da98u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x24da9c: 0x8ce30018  lw          $v1, 0x18($a3)
    ctx->pc = 0x24da9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x24daa0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x24daa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x24daa4: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x24daa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x24daa8: 0x8ce60024  lw          $a2, 0x24($a3)
    ctx->pc = 0x24daa8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x24daac: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x24daacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x24dab0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24dab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24dab4: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x24dab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x24dab8: 0x48001a  div         $zero, $v0, $t0
    ctx->pc = 0x24dab8u;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x24dabc: 0x1012  mflo        $v0
    ctx->pc = 0x24dabcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x24dac0: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x24DAC0u;
    SET_GPR_U32(ctx, 31, 0x24DAC8u);
    ctx->pc = 0x24DAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DAC0u;
    // 0x24dac4: 0xace20028  sw          $v0, 0x28($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x24DAC0u, 0x24DAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DAC8u;
label_24dac8:
    // 0x24dac8: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x24dac8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x24dacc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24daccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24dad0: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x24dad0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24dad4: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x24dad4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x24dad8: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x24dad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x24dadc: 0x3e00008  jr          $ra
    ctx->pc = 0x24DADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DADCu;
        // 0x24dae0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DAE4u;
    // 0x24dae4: 0x0  nop
    ctx->pc = 0x24dae4u;
    // NOP
}
