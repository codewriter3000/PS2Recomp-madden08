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

// Function: sub_003E8988
// Address: 0x3e8988 - 0x3e8c90
void sub_003E8988_0x3e8988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E8988_0x3e8988");
#endif

    switch (ctx->pc) {
        case 0x3e89b4u: goto label_3e89b4;
        case 0x3e89c8u: goto label_3e89c8;
        case 0x3e89f8u: goto label_3e89f8;
        case 0x3e8a28u: goto label_3e8a28;
        case 0x3e8a34u: goto label_3e8a34;
        case 0x3e8a54u: goto label_3e8a54;
        case 0x3e8a64u: goto label_3e8a64;
        case 0x3e8a84u: goto label_3e8a84;
        case 0x3e8aa4u: goto label_3e8aa4;
        case 0x3e8b04u: goto label_3e8b04;
        case 0x3e8b10u: goto label_3e8b10;
        case 0x3e8b24u: goto label_3e8b24;
        case 0x3e8ba8u: goto label_3e8ba8;
        case 0x3e8bc0u: goto label_3e8bc0;
        case 0x3e8bfcu: goto label_3e8bfc;
        case 0x3e8c08u: goto label_3e8c08;
        case 0x3e8c34u: goto label_3e8c34;
        case 0x3e8c48u: goto label_3e8c48;
        case 0x3e8c84u: goto label_3e8c84;
        default: break;
    }

    ctx->pc = 0x3e8988u;

    // 0x3e8988: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3e8988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3e898c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3e898cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3e8990: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3e8990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3e8994: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3e8994u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8998: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3e8998u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e899c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3e899cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3e89a0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3e89a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3e89a4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3e89a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3e89a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e89a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e89ac: 0xc0fa7a4  jal         func_3E9E90
    ctx->pc = 0x3E89ACu;
    SET_GPR_U32(ctx, 31, 0x3E89B4u);
    ctx->pc = 0x3E89B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E89ACu;
    // 0x3e89b0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x3E89ACu, 0x3E89B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E89B4u;
label_3e89b4:
    // 0x3e89b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3e89b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e89b8: 0x1200003c  beqz        $s0, . + 4 + (0x3C << 2)
    ctx->pc = 0x3E89B8u;
    {
        const bool branch_taken_0x3e89b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E89BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E89B8u;
        // 0x3e89bc: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e89b8) {
            ctx->pc = 0x3E8AACu;
            goto label_3e8aac;
        }
    }
    ctx->pc = 0x3E89C0u;
    // 0x3e89c0: 0xc0fab4c  jal         func_3EAD30
    ctx->pc = 0x3E89C0u;
    SET_GPR_U32(ctx, 31, 0x3E89C8u);
    ctx->pc = 0x3E89C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E89C0u;
    // 0x3e89c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EAD30u, 0x3E89C0u, 0x3E89C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E89C8u;
label_3e89c8:
    // 0x3e89c8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3e89c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e89cc: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x3e89ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x3e89d0: 0x2621024  and         $v0, $s3, $v0
    ctx->pc = 0x3e89d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x3e89d4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3E89D4u;
    {
        const bool branch_taken_0x3e89d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E89D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E89D4u;
        // 0x3e89d8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e89d4) {
            ctx->pc = 0x3E89FCu;
            goto label_3e89fc;
        }
    }
    ctx->pc = 0x3E89DCu;
    // 0x3e89dc: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3e89dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3e89e0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3e89e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3e89e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e89e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e89e8: 0x8e2900b8  lw          $t1, 0xB8($s1)
    ctx->pc = 0x3e89e8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
    // 0x3e89ec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3e89ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e89f0: 0xc101cbc  jal         func_4072F0
    ctx->pc = 0x3E89F0u;
    SET_GPR_U32(ctx, 31, 0x3E89F8u);
    ctx->pc = 0x3E89F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E89F0u;
    // 0x3e89f4: 0x8e2a0094  lw          $t2, 0x94($s1) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4072F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4072F0u, 0x3E89F0u, 0x3E89F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E89F8u;
label_3e89f8:
    // 0x3e89f8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3e89f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e89fc:
    // 0x3e89fc: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x3e89fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x3e8a00: 0x2621024  and         $v0, $s3, $v0
    ctx->pc = 0x3e8a00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
    // 0x3e8a04: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3E8A04u;
    {
        const bool branch_taken_0x3e8a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8A04u;
        // 0x3e8a08: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8a04) {
            ctx->pc = 0x3E8A2Cu;
            goto label_3e8a2c;
        }
    }
    ctx->pc = 0x3E8A0Cu;
    // 0x3e8a0c: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3e8a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3e8a10: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3e8a10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3e8a14: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e8a14u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8a18: 0x8e2900b8  lw          $t1, 0xB8($s1)
    ctx->pc = 0x3e8a18u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
    // 0x3e8a1c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3e8a1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8a20: 0xc101cbc  jal         func_4072F0
    ctx->pc = 0x3E8A20u;
    SET_GPR_U32(ctx, 31, 0x3E8A28u);
    ctx->pc = 0x3E8A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8A20u;
    // 0x3e8a24: 0x8e2a0094  lw          $t2, 0x94($s1) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4072F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4072F0u, 0x3E8A20u, 0x3E8A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8A28u;
label_3e8a28:
    // 0x3e8a28: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x3e8a28u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_3e8a2c:
    // 0x3e8a2c: 0xc0fa5cc  jal         func_3E9730
    ctx->pc = 0x3E8A2Cu;
    SET_GPR_U32(ctx, 31, 0x3E8A34u);
    ctx->pc = 0x3E8A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8A2Cu;
    // 0x3e8a30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9730u, 0x3E8A2Cu, 0x3E8A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8A34u;
label_3e8a34:
    // 0x3e8a34: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3E8A34u;
    {
        const bool branch_taken_0x3e8a34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8A34u;
        // 0x3e8a38: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8a34) {
            ctx->pc = 0x3E8A68u;
            goto label_3e8a68;
        }
    }
    ctx->pc = 0x3E8A3Cu;
    // 0x3e8a3c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3e8a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3e8a40: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3e8a40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3e8a44: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e8a44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8a48: 0x8e2900b8  lw          $t1, 0xB8($s1)
    ctx->pc = 0x3e8a48u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
    // 0x3e8a4c: 0xc101c4e  jal         func_407138
    ctx->pc = 0x3E8A4Cu;
    SET_GPR_U32(ctx, 31, 0x3E8A54u);
    ctx->pc = 0x3E8A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8A4Cu;
    // 0x3e8a50: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x407138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x407138u, 0x3E8A4Cu, 0x3E8A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8A54u;
label_3e8a54:
    // 0x3e8a54: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x3e8a54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x3e8a58: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3e8a58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8a5c: 0xc0fa7a4  jal         func_3E9E90
    ctx->pc = 0x3E8A5Cu;
    SET_GPR_U32(ctx, 31, 0x3E8A64u);
    ctx->pc = 0x3E8A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8A5Cu;
    // 0x3e8a60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x3E8A5Cu, 0x3E8A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8A64u;
label_3e8a64:
    // 0x3e8a64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3e8a64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e8a68:
    // 0x3e8a68: 0x12000010  beqz        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3E8A68u;
    {
        const bool branch_taken_0x3e8a68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8A68u;
        // 0x3e8a6c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8a68) {
            ctx->pc = 0x3E8AACu;
            goto label_3e8aac;
        }
    }
    ctx->pc = 0x3E8A70u;
    // 0x3e8a70: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3e8a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3e8a74: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3E8A74u;
    {
        const bool branch_taken_0x3e8a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8A74u;
        // 0x3e8a78: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8a74) {
            ctx->pc = 0x3E8AACu;
            goto label_3e8aac;
        }
    }
    ctx->pc = 0x3E8A7Cu;
    // 0x3e8a7c: 0xc0fa5c2  jal         func_3E9708
    ctx->pc = 0x3E8A7Cu;
    SET_GPR_U32(ctx, 31, 0x3E8A84u);
    ctx->pc = 0x3E8A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8A7Cu;
    // 0x3e8a80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9708u, 0x3E8A7Cu, 0x3E8A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8A84u;
label_3e8a84:
    // 0x3e8a84: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E8A84u;
    {
        const bool branch_taken_0x3e8a84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8A84u;
        // 0x3e8a88: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8a84) {
            ctx->pc = 0x3E8AA8u;
            goto label_3e8aa8;
        }
    }
    ctx->pc = 0x3E8A8Cu;
    // 0x3e8a8c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3e8a8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3e8a90: 0x8e2900b8  lw          $t1, 0xB8($s1)
    ctx->pc = 0x3e8a90u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 184)));
    // 0x3e8a94: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e8a94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8a98: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3e8a98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3e8a9c: 0xc101c4e  jal         func_407138
    ctx->pc = 0x3E8A9Cu;
    SET_GPR_U32(ctx, 31, 0x3E8AA4u);
    ctx->pc = 0x3E8AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8A9Cu;
    // 0x3e8aa0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x407138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x407138u, 0x3E8A9Cu, 0x3E8AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8AA4u;
label_3e8aa4:
    // 0x3e8aa4: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x3e8aa4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_3e8aa8:
    // 0x3e8aa8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3e8aa8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3e8aac:
    // 0x3e8aac: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3e8aacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e8ab0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3e8ab0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e8ab4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3e8ab4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e8ab8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3e8ab8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e8abc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3e8abcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e8ac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e8ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e8ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x3E8AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E8AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8AC4u;
        // 0x3e8ac8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E8AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E8ACCu;
    // 0x3e8acc: 0x0  nop
    ctx->pc = 0x3e8accu;
    // NOP
    // 0x3e8ad0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x3e8ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3e8ad4: 0x0  nop
    ctx->pc = 0x3e8ad4u;
    // NOP
    // 0x3e8ad8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3e8ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3e8adc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3e8adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3e8ae0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3e8ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3e8ae4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3e8ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3e8ae8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3e8ae8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8aec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3e8aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3e8af0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3e8af0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8af4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e8af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e8af8: 0x8e4400ec  lw          $a0, 0xEC($s2)
    ctx->pc = 0x3e8af8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 236)));
    // 0x3e8afc: 0xc0fa5fc  jal         func_3E97F0
    ctx->pc = 0x3E8AFCu;
    SET_GPR_U32(ctx, 31, 0x3E8B04u);
    ctx->pc = 0x3E8B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8AFCu;
    // 0x3e8b00: 0x8e7000ec  lw          $s0, 0xEC($s3) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 236)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97F0u, 0x3E8AFCu, 0x3E8B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8B04u;
label_3e8b04:
    // 0x3e8b04: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3e8b04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8b08: 0xc0fa5fc  jal         func_3E97F0
    ctx->pc = 0x3E8B08u;
    SET_GPR_U32(ctx, 31, 0x3E8B10u);
    ctx->pc = 0x3E8B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8B08u;
    // 0x3e8b0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97F0u, 0x3E8B08u, 0x3E8B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8B10u;
label_3e8b10:
    // 0x3e8b10: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E8B10u;
    {
        const bool branch_taken_0x3e8b10 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E8B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8B10u;
        // 0x3e8b14: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8b10) {
            ctx->pc = 0x3E8B2Cu;
            goto label_3e8b2c;
        }
    }
    ctx->pc = 0x3E8B18u;
    // 0x3e8b18: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3e8b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8b1c: 0xc0f805c  jal         func_3E0170
    ctx->pc = 0x3E8B1Cu;
    SET_GPR_U32(ctx, 31, 0x3E8B24u);
    ctx->pc = 0x3E8B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8B1Cu;
    // 0x3e8b20: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0170u, 0x3E8B1Cu, 0x3E8B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8B24u;
label_3e8b24:
    // 0x3e8b24: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3E8B24u;
    {
        const bool branch_taken_0x3e8b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8B24u;
        // 0x3e8b28: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8b24) {
            ctx->pc = 0x3E8B5Cu;
            goto label_3e8b5c;
        }
    }
    ctx->pc = 0x3E8B2Cu;
label_3e8b2c:
    // 0x3e8b2c: 0x52230004  beql        $s1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E8B2Cu;
    {
        const bool branch_taken_0x3e8b2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x3e8b2c) {
            ctx->pc = 0x3E8B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E8B2Cu;
            // 0x3e8b30: 0x3a230001  xori        $v1, $s1, 0x1 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E8B40u;
            goto label_3e8b40;
        }
    }
    ctx->pc = 0x3E8B34u;
    // 0x3e8b34: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E8B34u;
    {
        const bool branch_taken_0x3e8b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3E8B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8B34u;
        // 0x3e8b38: 0x51182a  slt         $v1, $v0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8b34) {
            ctx->pc = 0x3E8B50u;
            goto label_3e8b50;
        }
    }
    ctx->pc = 0x3E8B3Cu;
    // 0x3e8b3c: 0x3a230001  xori        $v1, $s1, 0x1
    ctx->pc = 0x3e8b3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
label_3e8b40:
    // 0x3e8b40: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3e8b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e8b44: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3e8b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3e8b48: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3E8B48u;
    {
        const bool branch_taken_0x3e8b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8B48u;
        // 0x3e8b4c: 0x43200a  movz        $a0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8b48) {
            ctx->pc = 0x3E8B5Cu;
            goto label_3e8b5c;
        }
    }
    ctx->pc = 0x3E8B50u;
label_3e8b50:
    // 0x3e8b50: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3e8b50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e8b54: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3e8b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3e8b58: 0x43200b  movn        $a0, $v0, $v1
    ctx->pc = 0x3e8b58u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_3e8b5c:
    // 0x3e8b5c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3e8b5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e8b60: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x3e8b60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8b64: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3e8b64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e8b68: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3e8b68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e8b6c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3e8b6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e8b70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e8b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e8b74: 0x3e00008  jr          $ra
    ctx->pc = 0x3E8B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E8B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8B74u;
        // 0x3e8b78: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E8B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E8B7Cu;
    // 0x3e8b7c: 0x0  nop
    ctx->pc = 0x3e8b7cu;
    // NOP
    // 0x3e8b80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3e8b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3e8b84: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3e8b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3e8b88: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3e8b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3e8b8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3e8b8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8b90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3e8b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3e8b94: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e8b94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e8b98: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3e8b98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8b9c: 0x24a513d0  addiu       $a1, $a1, 0x13D0
    ctx->pc = 0x3e8b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5072));
    // 0x3e8ba0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E8BA0u;
    SET_GPR_U32(ctx, 31, 0x3E8BA8u);
    ctx->pc = 0x3E8BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8BA0u;
    // 0x3e8ba4: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E8BA0u, 0x3E8BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8BA8u;
label_3e8ba8:
    // 0x3e8ba8: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3e8ba8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3e8bac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e8bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8bb0: 0x24e71440  addiu       $a3, $a3, 0x1440
    ctx->pc = 0x3e8bb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 5184));
    // 0x3e8bb4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3e8bb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8bb8: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3E8BB8u;
    SET_GPR_U32(ctx, 31, 0x3E8BC0u);
    ctx->pc = 0x3E8BBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8BB8u;
    // 0x3e8bbc: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3E8BB8u, 0x3E8BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8BC0u;
label_3e8bc0:
    // 0x3e8bc0: 0x3c026368  lui         $v0, 0x6368
    ctx->pc = 0x3e8bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25448 << 16));
    // 0x3e8bc4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3e8bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3e8bc8: 0x34426174  ori         $v0, $v0, 0x6174
    ctx->pc = 0x3e8bc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24948);
    // 0x3e8bcc: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E8BCCu;
    {
        const bool branch_taken_0x3e8bcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E8BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8BCCu;
        // 0x3e8bd0: 0x3c02696e  lui         $v0, 0x696E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26990 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8bcc) {
            ctx->pc = 0x3E8BE8u;
            goto label_3e8be8;
        }
    }
    ctx->pc = 0x3E8BD4u;
    // 0x3e8bd4: 0x34426a63  ori         $v0, $v0, 0x6A63
    ctx->pc = 0x3e8bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27235);
    // 0x3e8bd8: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E8BD8u;
    {
        const bool branch_taken_0x3e8bd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3e8bd8) {
            ctx->pc = 0x3E8BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E8BD8u;
            // 0x3e8bdc: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E8BF0u;
            goto label_3e8bf0;
        }
    }
    ctx->pc = 0x3E8BE0u;
    // 0x3e8be0: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x3E8BE0u;
    {
        const bool branch_taken_0x3e8be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8BE0u;
        // 0x3e8be4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8be0) {
            ctx->pc = 0x3E8C4Cu;
            goto label_3e8c4c;
        }
    }
    ctx->pc = 0x3E8BE8u;
label_3e8be8:
    // 0x3e8be8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3e8be8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x3e8bec: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x3e8becu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3e8bf0:
    // 0x3e8bf0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3e8bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3e8bf4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3E8BF4u;
    SET_GPR_U32(ctx, 31, 0x3E8BFCu);
    ctx->pc = 0x3E8BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8BF4u;
    // 0x3e8bf8: 0x24a51450  addiu       $a1, $a1, 0x1450 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3E8BF4u, 0x3E8BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8BFCu;
label_3e8bfc:
    // 0x3e8bfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e8bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8c00: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3E8C00u;
    SET_GPR_U32(ctx, 31, 0x3E8C08u);
    ctx->pc = 0x3E8C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8C00u;
    // 0x3e8c04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3E8C00u, 0x3E8C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8C08u;
label_3e8c08:
    // 0x3e8c08: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3e8c08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8c0c: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E8C0Cu;
    {
        const bool branch_taken_0x3e8c0c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8C0Cu;
        // 0x3e8c10: 0x3c026164  lui         $v0, 0x6164 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24932 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8c0c) {
            ctx->pc = 0x3E8C1Cu;
            goto label_3e8c1c;
        }
    }
    ctx->pc = 0x3E8C14u;
    // 0x3e8c14: 0x34426d6e  ori         $v0, $v0, 0x6D6E
    ctx->pc = 0x3e8c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28014);
    // 0x3e8c18: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3e8c18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3e8c1c:
    // 0x3e8c1c: 0x8e2200e0  lw          $v0, 0xE0($s1)
    ctx->pc = 0x3e8c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 224)));
    // 0x3e8c20: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E8C20u;
    {
        const bool branch_taken_0x3e8c20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E8C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8C20u;
        // 0x3e8c24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8c20) {
            ctx->pc = 0x3E8C3Cu;
            goto label_3e8c3c;
        }
    }
    ctx->pc = 0x3E8C28u;
    // 0x3e8c28: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3e8c28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8c2c: 0xc0f9bf2  jal         func_3E6FC8
    ctx->pc = 0x3E8C2Cu;
    SET_GPR_U32(ctx, 31, 0x3E8C34u);
    ctx->pc = 0x3E8C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8C2Cu;
    // 0x3e8c30: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6FC8u, 0x3E8C2Cu, 0x3E8C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8C34u;
label_3e8c34:
    // 0x3e8c34: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3E8C34u;
    {
        const bool branch_taken_0x3e8c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8C34u;
        // 0x3e8c38: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8c34) {
            ctx->pc = 0x3E8C4Cu;
            goto label_3e8c4c;
        }
    }
    ctx->pc = 0x3E8C3Cu;
label_3e8c3c:
    // 0x3e8c3c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3e8c3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8c40: 0xc0fa0c8  jal         func_3E8320
    ctx->pc = 0x3E8C40u;
    SET_GPR_U32(ctx, 31, 0x3E8C48u);
    ctx->pc = 0x3E8C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E8C40u;
    // 0x3e8c44: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E8320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E8320u, 0x3E8C40u, 0x3E8C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8C48u;
label_3e8c48:
    // 0x3e8c48: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3e8c48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3e8c4c:
    // 0x3e8c4c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3e8c4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e8c50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3e8c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e8c54: 0x3e00008  jr          $ra
    ctx->pc = 0x3E8C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E8C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8C54u;
        // 0x3e8c58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E8C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E8C5Cu;
    // 0x3e8c5c: 0x0  nop
    ctx->pc = 0x3e8c5cu;
    // NOP
    // 0x3e8c60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3e8c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3e8c64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3e8c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e8c68: 0x10a00002  beqz        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x3E8C68u;
    {
        const bool branch_taken_0x3e8c68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8C68u;
        // 0x3e8c6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8c68) {
            ctx->pc = 0x3E8C74u;
            goto label_3e8c74;
        }
    }
    ctx->pc = 0x3E8C70u;
    // 0x3e8c70: 0x8ca400ec  lw          $a0, 0xEC($a1)
    ctx->pc = 0x3e8c70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 236)));
label_3e8c74:
    // 0x3e8c74: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E8C74u;
    {
        const bool branch_taken_0x3e8c74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E8C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8C74u;
        // 0x3e8c78: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e8c74) {
            ctx->pc = 0x3E8C88u;
            goto label_3e8c88;
        }
    }
    ctx->pc = 0x3E8C7Cu;
    // 0x3e8c7c: 0xc0f9b9c  jal         func_3E6E70
    ctx->pc = 0x3E8C7Cu;
    SET_GPR_U32(ctx, 31, 0x3E8C84u);
    ctx->pc = 0x3E6E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6E70u, 0x3E8C7Cu, 0x3E8C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E8C84u;
label_3e8c84:
    // 0x3e8c84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e8c84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3e8c88:
    // 0x3e8c88: 0x3e00008  jr          $ra
    ctx->pc = 0x3E8C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E8C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E8C88u;
        // 0x3e8c8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E8C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E8C90u;
}
