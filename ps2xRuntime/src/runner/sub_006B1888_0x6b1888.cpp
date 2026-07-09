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

// Function: sub_006B1888
// Address: 0x6b1888 - 0x6b1968
void sub_006B1888_0x6b1888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B1888_0x6b1888");
#endif

    switch (ctx->pc) {
        case 0x6b18c4u: goto label_6b18c4;
        case 0x6b18ecu: goto label_6b18ec;
        case 0x6b1900u: goto label_6b1900;
        case 0x6b1918u: goto label_6b1918;
        case 0x6b1928u: goto label_6b1928;
        case 0x6b1940u: goto label_6b1940;
        case 0x6b1950u: goto label_6b1950;
        default: break;
    }

    ctx->pc = 0x6b1888u;

    // 0x6b1888: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6b1888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6b188c: 0x8f82b880  lw          $v0, -0x4780($gp)
    ctx->pc = 0x6b188cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b1890: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6b1890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6b1894: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6b1894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6b1898: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6b1898u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b189c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6b189cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6b18a0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x6b18a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x6b18a4: 0x12200028  beqz        $s1, . + 4 + (0x28 << 2)
    ctx->pc = 0x6B18A4u;
    {
        const bool branch_taken_0x6b18a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B18A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B18A4u;
        // 0x6b18a8: 0xac510058  sw          $s1, 0x58($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 88), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b18a4) {
            ctx->pc = 0x6B1948u;
            goto label_6b1948;
        }
    }
    ctx->pc = 0x6B18ACu;
    // 0x6b18ac: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x6b18acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x6b18b0: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x6B18B0u;
    {
        const bool branch_taken_0x6b18b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B18B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B18B0u;
        // 0x6b18b4: 0x3c10008e  lui         $s0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b18b0) {
            ctx->pc = 0x6B1948u;
            goto label_6b1948;
        }
    }
    ctx->pc = 0x6B18B8u;
    // 0x6b18b8: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x6b18b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x6b18bc: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6B18BCu;
    SET_GPR_U32(ctx, 31, 0x6B18C4u);
    ctx->pc = 0x6B18C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B18BCu;
    // 0x6b18c0: 0x26104320  addiu       $s0, $s0, 0x4320 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6B18BCu, 0x6B18C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B18C4u;
label_6b18c4:
    // 0x6b18c4: 0x8f83b880  lw          $v1, -0x4780($gp)
    ctx->pc = 0x6b18c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b18c8: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x6b18c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6b18cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b18ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b18d0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6b18d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b18d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6b18d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6b18d8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6b18d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b18dc: 0x8c690004  lw          $t1, 0x4($v1)
    ctx->pc = 0x6b18dcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6b18e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b18e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b18e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B18E4u;
    SET_GPR_U32(ctx, 31, 0x6B18ECu);
    ctx->pc = 0x6B18E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B18E4u;
    // 0x6b18e8: 0x37a80004  ori         $t0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B18E4u, 0x6B18ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B18ECu;
label_6b18ec:
    // 0x6b18ec: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x6B18ECu;
    {
        const bool branch_taken_0x6b18ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b18ec) {
            ctx->pc = 0x6B18F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B18ECu;
            // 0x6b18f0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B1954u;
            goto label_6b1954;
        }
    }
    ctx->pc = 0x6B18F4u;
    // 0x6b18f4: 0x3c10008e  lui         $s0, 0x8E
    ctx->pc = 0x6b18f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)142 << 16));
    // 0x6b18f8: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6B18F8u;
    SET_GPR_U32(ctx, 31, 0x6B1900u);
    ctx->pc = 0x6B18FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B18F8u;
    // 0x6b18fc: 0x26104370  addiu       $s0, $s0, 0x4370 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6B18F8u, 0x6B1900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1900u;
label_6b1900:
    // 0x6b1900: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x6b1900u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b1904: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b1904u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1908: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6b1908u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b190c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b190cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1910: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B1910u;
    SET_GPR_U32(ctx, 31, 0x6B1918u);
    ctx->pc = 0x6B1914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1910u;
    // 0x6b1914: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B1910u, 0x6B1918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1918u;
label_6b1918:
    // 0x6b1918: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6B1918u;
    {
        const bool branch_taken_0x6b1918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B191Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1918u;
        // 0x6b191c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1918) {
            ctx->pc = 0x6B1954u;
            goto label_6b1954;
        }
    }
    ctx->pc = 0x6B1920u;
    // 0x6b1920: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6B1920u;
    SET_GPR_U32(ctx, 31, 0x6B1928u);
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6B1920u, 0x6B1928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1928u;
label_6b1928:
    // 0x6b1928: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x6b1928u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6b192c: 0x2c440001  sltiu       $a0, $v0, 0x1
    ctx->pc = 0x6b192cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6b1930: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x6b1930u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6b1934: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x6b1934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x6b1938: 0xc1ac510  jal         func_6B1440
    ctx->pc = 0x6B1938u;
    SET_GPR_U32(ctx, 31, 0x6B1940u);
    ctx->pc = 0x6B193Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1938u;
    // 0x6b193c: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B1440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B1440u, 0x6B1938u, 0x6B1940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1940u;
label_6b1940:
    // 0x6b1940: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6B1940u;
    {
        const bool branch_taken_0x6b1940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1940u;
        // 0x6b1944: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1940) {
            ctx->pc = 0x6B1954u;
            goto label_6b1954;
        }
    }
    ctx->pc = 0x6B1948u;
label_6b1948:
    // 0x6b1948: 0xc1ac194  jal         func_6B0650
    ctx->pc = 0x6B1948u;
    SET_GPR_U32(ctx, 31, 0x6B1950u);
    ctx->pc = 0x6B0650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B0650u, 0x6B1948u, 0x6B1950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1950u;
label_6b1950:
    // 0x6b1950: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6b1950u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6b1954:
    // 0x6b1954: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6b1954u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b1958: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6b1958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b195c: 0x3e00008  jr          $ra
    ctx->pc = 0x6B195Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B1960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B195Cu;
        // 0x6b1960: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B195Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B1964u;
    // 0x6b1964: 0x0  nop
    ctx->pc = 0x6b1964u;
    // NOP
}
