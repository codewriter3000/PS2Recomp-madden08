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

// Function: FUN_00217960
// Address: 0x217960 - 0x217cb4
void FUN_00217960_0x217960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00217960_0x217960");
#endif

    switch (ctx->pc) {
        case 0x2179c0u: goto label_2179c0;
        case 0x2179d8u: goto label_2179d8;
        case 0x2179f4u: goto label_2179f4;
        case 0x217a30u: goto label_217a30;
        case 0x217a4cu: goto label_217a4c;
        case 0x217a64u: goto label_217a64;
        case 0x217c1cu: goto label_217c1c;
        case 0x217c7cu: goto label_217c7c;
        default: break;
    }

    ctx->pc = 0x217960u;

    // 0x217960: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x217960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x217964: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x217964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x217968: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x217968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x21796c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x21796cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217970: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x217970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x217974: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x217974u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217978: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x217978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x21797c: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x21797cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x217980: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x217980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
    // 0x217984: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x217984u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217988: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x217988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
    // 0x21798c: 0x313100ff  andi        $s1, $t1, 0xFF
    ctx->pc = 0x21798cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x217990: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x217990u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x217994: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x217994u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x217998: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x217998u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21799c: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x21799cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x2179a0: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x2179a0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2179a4: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x2179a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x2179a8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2179a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2179ac: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x2179acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x2179b0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2179b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2179b4: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x2179b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x2179b8: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x2179B8u;
    SET_GPR_U32(ctx, 31, 0x2179C0u);
    ctx->pc = 0x2179BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2179B8u;
    // 0x2179bc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x2179B8u, 0x2179C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2179C0u;
label_2179c0:
    // 0x2179c0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2179c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2179c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2179c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2179c8: 0x24a5ca70  addiu       $a1, $a1, -0x3590
    ctx->pc = 0x2179c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953584));
    // 0x2179cc: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x2179ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x2179d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2179D0u;
    SET_GPR_U32(ctx, 31, 0x2179D8u);
    ctx->pc = 0x2179D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2179D0u;
    // 0x2179d4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2179D0u, 0x2179D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2179D8u;
label_2179d8:
    // 0x2179d8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2179d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2179dc: 0x202a00a  movz        $s4, $s0, $v0
    ctx->pc = 0x2179dcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 16));
    // 0x2179e0: 0x24a5cab0  addiu       $a1, $a1, -0x3550
    ctx->pc = 0x2179e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953648));
    // 0x2179e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2179e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2179e8: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x2179e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x2179ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2179ECu;
    SET_GPR_U32(ctx, 31, 0x2179F4u);
    ctx->pc = 0x2179F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2179ECu;
    // 0x2179f0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2179ECu, 0x2179F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2179F4u;
label_2179f4:
    // 0x2179f4: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2179F4u;
    {
        const bool branch_taken_0x2179f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2179F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2179F4u;
        // 0x2179f8: 0x202a80a  movz        $s5, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2179f4) {
            ctx->pc = 0x217A10u;
            goto label_217a10;
        }
    }
    ctx->pc = 0x2179FCu;
    // 0x2179fc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2179fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217a00: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x217a00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217a04: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x217a04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217a08: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x217A08u;
    {
        const bool branch_taken_0x217a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A08u;
        // 0x217a0c: 0x24a5caf0  addiu       $a1, $a1, -0x3510 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953712));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a08) {
            ctx->pc = 0x217A20u;
            goto label_217a20;
        }
    }
    ctx->pc = 0x217A10u;
label_217a10:
    // 0x217a10: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x217a10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217a14: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x217a14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217a18: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x217a18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217a1c: 0x24a5cd48  addiu       $a1, $a1, -0x32B8
    ctx->pc = 0x217a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954312));
label_217a20:
    // 0x217a20: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x217a20u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217a24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217a28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x217A28u;
    SET_GPR_U32(ctx, 31, 0x217A30u);
    ctx->pc = 0x217A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217A28u;
    // 0x217a2c: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x217A28u, 0x217A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217A30u;
label_217a30:
    // 0x217a30: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x217A30u;
    {
        const bool branch_taken_0x217a30 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A30u;
        // 0x217a34: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a30) {
            ctx->pc = 0x217A4Cu;
            goto label_217a4c;
        }
    }
    ctx->pc = 0x217A38u;
    // 0x217a38: 0x3c05474e  lui         $a1, 0x474E
    ctx->pc = 0x217a38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18254 << 16));
    // 0x217a3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217a40: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x217a40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x217a44: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x217A44u;
    SET_GPR_U32(ctx, 31, 0x217A4Cu);
    ctx->pc = 0x217A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217A44u;
    // 0x217a48: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x217A44u, 0x217A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217A4Cu;
label_217a4c:
    // 0x217a4c: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x217A4Cu;
    {
        const bool branch_taken_0x217a4c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A4Cu;
        // 0x217a50: 0x3c05464f  lui         $a1, 0x464F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a4c) {
            ctx->pc = 0x217A64u;
            goto label_217a64;
        }
    }
    ctx->pc = 0x217A54u;
    // 0x217a54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217a58: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x217a58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x217a5c: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x217A5Cu;
    SET_GPR_U32(ctx, 31, 0x217A64u);
    ctx->pc = 0x217A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217A5Cu;
    // 0x217a60: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x217A5Cu, 0x217A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217A64u;
label_217a64:
    // 0x217a64: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x217A64u;
    {
        const bool branch_taken_0x217a64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A64u;
        // 0x217a68: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a64) {
            ctx->pc = 0x217A84u;
            goto label_217a84;
        }
    }
    ctx->pc = 0x217A6Cu;
    // 0x217a6c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x217A6Cu;
    {
        const bool branch_taken_0x217a6c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x217A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A6Cu;
        // 0x217a70: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a6c) {
            ctx->pc = 0x217A84u;
            goto label_217a84;
        }
    }
    ctx->pc = 0x217A74u;
    // 0x217a74: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x217A74u;
    {
        const bool branch_taken_0x217a74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x217A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A74u;
        // 0x217a78: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a74) {
            ctx->pc = 0x217A84u;
            goto label_217a84;
        }
    }
    ctx->pc = 0x217A7Cu;
    // 0x217a7c: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x217A7Cu;
    {
        const bool branch_taken_0x217a7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x217A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A7Cu;
        // 0x217a80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a7c) {
            ctx->pc = 0x217A88u;
            goto label_217a88;
        }
    }
    ctx->pc = 0x217A84u;
label_217a84:
    // 0x217a84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x217a84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_217a88:
    // 0x217a88: 0x1040007d  beqz        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x217A88u;
    {
        const bool branch_taken_0x217a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x217A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217A88u;
        // 0x217a8c: 0x9fa20130  lwu         $v0, 0x130($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217a88) {
            ctx->pc = 0x217C80u;
            goto label_217c80;
        }
    }
    ctx->pc = 0x217A90u;
    // 0x217a90: 0x3c046373  lui         $a0, 0x6373
    ctx->pc = 0x217a90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25459 << 16));
    // 0x217a94: 0x34846370  ori         $a0, $a0, 0x6370
    ctx->pc = 0x217a94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25456);
    // 0x217a98: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x217a98u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x217a9c: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x217a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x217aa0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x217aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217aa4: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x217aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x217aa8: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x217aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x217aac: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x217aacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x217ab0: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x217ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x217ab4: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x217ab4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x217ab8: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x217ab8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x217abc: 0x3c070004  lui         $a3, 0x4
    ctx->pc = 0x217abcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4 << 16));
    // 0x217ac0: 0xad030008  sw          $v1, 0x8($t0)
    ctx->pc = 0x217ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
    // 0x217ac4: 0x34e70010  ori         $a3, $a3, 0x10
    ctx->pc = 0x217ac4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16);
    // 0x217ac8: 0xad120010  sw          $s2, 0x10($t0)
    ctx->pc = 0x217ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 18));
    // 0x217acc: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x217accu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x217ad0: 0xac670020  sw          $a3, 0x20($v1)
    ctx->pc = 0x217ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 7));
    // 0x217ad4: 0x27a50098  addiu       $a1, $sp, 0x98
    ctx->pc = 0x217ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x217ad8: 0xafb30070  sw          $s3, 0x70($sp)
    ctx->pc = 0x217ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
    // 0x217adc: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x217adcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x217ae0: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x217ae0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x217ae4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x217ae4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x217ae8: 0x3c0e0010  lui         $t6, 0x10
    ctx->pc = 0x217ae8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16 << 16));
    // 0x217aec: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x217aecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x217af0: 0x35ce0018  ori         $t6, $t6, 0x18
    ctx->pc = 0x217af0u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24);
    // 0x217af4: 0xac710010  sw          $s1, 0x10($v1)
    ctx->pc = 0x217af4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 17));
    // 0x217af8: 0x3c0c6179  lui         $t4, 0x6179
    ctx->pc = 0x217af8u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)24953 << 16));
    // 0x217afc: 0x358c7573  ori         $t4, $t4, 0x7573
    ctx->pc = 0x217afcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)30067);
    // 0x217b00: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x217b00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x217b04: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x217b04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x217b08: 0x240d0006  addiu       $t5, $zero, 0x6
    ctx->pc = 0x217b08u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x217b0c: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x217b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217b10: 0x3c067461  lui         $a2, 0x7461
    ctx->pc = 0x217b10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29793 << 16));
    // 0x217b14: 0x34c67573  ori         $a2, $a2, 0x7573
    ctx->pc = 0x217b14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30067);
    // 0x217b18: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x217b18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x217b1c: 0x8c8428c0  lw          $a0, 0x28C0($a0)
    ctx->pc = 0x217b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128C0u));
    // 0x217b20: 0x3c0a6773  lui         $t2, 0x6773
    ctx->pc = 0x217b20u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)26483 << 16));
    // 0x217b24: 0x354a6370  ori         $t2, $t2, 0x6370
    ctx->pc = 0x217b24u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25456);
    // 0x217b28: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x217b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217b2c: 0x27a900c0  addiu       $t1, $sp, 0xC0
    ctx->pc = 0x217b2cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x217b30: 0xafa40088  sw          $a0, 0x88($sp)
    ctx->pc = 0x217b30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 4));
    // 0x217b34: 0x4c1825  or          $v1, $v0, $t4
    ctx->pc = 0x217b34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 12));
    // 0x217b38: 0xacae0020  sw          $t6, 0x20($a1)
    ctx->pc = 0x217b38u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 14));
    // 0x217b3c: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x217b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x217b40: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x217b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x217b44: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x217b44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x217b48: 0xafad0098  sw          $t5, 0x98($sp)
    ctx->pc = 0x217b48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 13));
    // 0x217b4c: 0x27a400e8  addiu       $a0, $sp, 0xE8
    ctx->pc = 0x217b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x217b50: 0xacad0010  sw          $t5, 0x10($a1)
    ctx->pc = 0x217b50u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 13));
    // 0x217b54: 0x3c14706d  lui         $s4, 0x706D
    ctx->pc = 0x217b54u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)28781 << 16));
    // 0x217b58: 0x36946773  ori         $s4, $s4, 0x6773
    ctx->pc = 0x217b58u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)26483);
    // 0x217b5c: 0xffa200b0  sd          $v0, 0xB0($sp)
    ctx->pc = 0x217b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 2));
    // 0x217b60: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x217b60u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217b64: 0x9fa20130  lwu         $v0, 0x130($sp)
    ctx->pc = 0x217b64u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217b68: 0x27af0110  addiu       $t7, $sp, 0x110
    ctx->pc = 0x217b68u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x217b6c: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x217b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x217b70: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x217b70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x217b74: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x217b74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217b78: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x217b78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x217b7c: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x217b7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x217b80: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x217b80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x217b84: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x217b84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x217b88: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x217b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x217b8c: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x217b8cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x217b90: 0xacc90008  sw          $t1, 0x8($a2)
    ctx->pc = 0x217b90u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 9));
    // 0x217b94: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x217b94u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x217b98: 0xacd20010  sw          $s2, 0x10($a2)
    ctx->pc = 0x217b98u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 18));
    // 0x217b9c: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x217b9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217ba0: 0xad270020  sw          $a3, 0x20($t1)
    ctx->pc = 0x217ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 7));
    // 0x217ba4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x217ba4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217ba8: 0xafb300c0  sw          $s3, 0xC0($sp)
    ctx->pc = 0x217ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 19));
    // 0x217bac: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x217bacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217bb0: 0xad240008  sw          $a0, 0x8($t1)
    ctx->pc = 0x217bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 4));
    // 0x217bb4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x217bb4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217bb8: 0xad310010  sw          $s1, 0x10($t1)
    ctx->pc = 0x217bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 17));
    // 0x217bbc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x217bbcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217bc0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x217bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x217bc4: 0x8c6328c0  lw          $v1, 0x28C0($v1)
    ctx->pc = 0x217bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128C0u));
    // 0x217bc8: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x217bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217bcc: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x217bccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    // 0x217bd0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x217bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217bd4: 0xac8e0020  sw          $t6, 0x20($a0)
    ctx->pc = 0x217bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 14));
    // 0x217bd8: 0x4c6025  or          $t4, $v0, $t4
    ctx->pc = 0x217bd8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 2) | GPR_U64(ctx, 12));
    // 0x217bdc: 0xafad00e8  sw          $t5, 0xE8($sp)
    ctx->pc = 0x217bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 13));
    // 0x217be0: 0xffac00f0  sd          $t4, 0xF0($sp)
    ctx->pc = 0x217be0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 12));
    // 0x217be4: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x217be4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x217be8: 0xac8d0010  sw          $t5, 0x10($a0)
    ctx->pc = 0x217be8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 13));
    // 0x217bec: 0xffa20100  sd          $v0, 0x100($sp)
    ctx->pc = 0x217becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 2));
    // 0x217bf0: 0x8fa30130  lw          $v1, 0x130($sp)
    ctx->pc = 0x217bf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217bf4: 0xffb50010  sd          $s5, 0x10($sp)
    ctx->pc = 0x217bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 21));
    // 0x217bf8: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x217bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
    // 0x217bfc: 0xafa00118  sw          $zero, 0x118($sp)
    ctx->pc = 0x217bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 0));
    // 0x217c00: 0xadf00004  sw          $s0, 0x4($t7)
    ctx->pc = 0x217c00u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
    // 0x217c04: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x217c04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x217c08: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x217c08u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x217c0c: 0xafb00120  sw          $s0, 0x120($sp)
    ctx->pc = 0x217c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 16));
    // 0x217c10: 0xafab011c  sw          $t3, 0x11C($sp)
    ctx->pc = 0x217c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 11));
    // 0x217c14: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x217C14u;
    SET_GPR_U32(ctx, 31, 0x217C1Cu);
    ctx->pc = 0x217C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217C14u;
    // 0x217c18: 0xafa00124  sw          $zero, 0x124($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x217C14u, 0x217C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217C1Cu;
label_217c1c:
    // 0x217c1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x217c1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217c20: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x217C20u;
    {
        const bool branch_taken_0x217c20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x217C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217C20u;
        // 0x217c24: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217c20) {
            ctx->pc = 0x217C40u;
            goto label_217c40;
        }
    }
    ctx->pc = 0x217C28u;
    // 0x217c28: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x217C28u;
    {
        const bool branch_taken_0x217c28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x217C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217C28u;
        // 0x217c2c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217c28) {
            ctx->pc = 0x217C40u;
            goto label_217c40;
        }
    }
    ctx->pc = 0x217C30u;
    // 0x217c30: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x217C30u;
    {
        const bool branch_taken_0x217c30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x217C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217C30u;
        // 0x217c34: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217c30) {
            ctx->pc = 0x217C40u;
            goto label_217c40;
        }
    }
    ctx->pc = 0x217C38u;
    // 0x217c38: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x217C38u;
    {
        const bool branch_taken_0x217c38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x217C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217C38u;
        // 0x217c3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217c38) {
            ctx->pc = 0x217C44u;
            goto label_217c44;
        }
    }
    ctx->pc = 0x217C40u;
label_217c40:
    // 0x217c40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x217c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_217c44:
    // 0x217c44: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x217C44u;
    {
        const bool branch_taken_0x217c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x217C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217C44u;
        // 0x217c48: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217c44) {
            ctx->pc = 0x217C80u;
            goto label_217c80;
        }
    }
    ctx->pc = 0x217C4Cu;
    // 0x217c4c: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x217c4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217c50: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x217c50u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x217c54: 0x2c94824  and         $t1, $s6, $t1
    ctx->pc = 0x217c54u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x217c58: 0x8fa70130  lw          $a3, 0x130($sp)
    ctx->pc = 0x217c58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x217c5c: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x217c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x217c60: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x217c60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217c64: 0x16403f  dsra32      $t0, $s6, 0
    ctx->pc = 0x217c64u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x217c68: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x217c68u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x217c6c: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x217c6cu;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x217c70: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x217c70u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217c74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x217C74u;
    SET_GPR_U32(ctx, 31, 0x217C7Cu);
    ctx->pc = 0x217C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217C74u;
    // 0x217c78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x217C74u, 0x217C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217C7Cu;
label_217c7c:
    // 0x217c7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x217c7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_217c80:
    // 0x217c80: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x217c80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217c84: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x217c84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x217c88: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x217c88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x217c8c: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x217c8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x217c90: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x217c90u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x217c94: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x217c94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x217c98: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x217c98u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x217c9c: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x217c9cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x217ca0: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x217ca0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x217ca4: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x217ca4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x217ca8: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x217ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x217cac: 0x3e00008  jr          $ra
    ctx->pc = 0x217CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x217CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217CACu;
        // 0x217cb0: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x217CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x217CB4u;
}
