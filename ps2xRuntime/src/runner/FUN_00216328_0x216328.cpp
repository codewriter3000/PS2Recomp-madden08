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

// Function: FUN_00216328
// Address: 0x216328 - 0x21666c
void FUN_00216328_0x216328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00216328_0x216328");
#endif

    switch (ctx->pc) {
        case 0x216384u: goto label_216384;
        case 0x21639cu: goto label_21639c;
        case 0x2163b4u: goto label_2163b4;
        case 0x2163e4u: goto label_2163e4;
        case 0x216404u: goto label_216404;
        case 0x21641cu: goto label_21641c;
        case 0x2165d4u: goto label_2165d4;
        case 0x216634u: goto label_216634;
        default: break;
    }

    ctx->pc = 0x216328u;

    // 0x216328: 0x27bdfe20  addiu       $sp, $sp, -0x1E0
    ctx->pc = 0x216328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966816));
    // 0x21632c: 0x7fb201b0  sq          $s2, 0x1B0($sp)
    ctx->pc = 0x21632cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 18));
    // 0x216330: 0x7fb60170  sq          $s6, 0x170($sp)
    ctx->pc = 0x216330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 22));
    // 0x216334: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x216334u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216338: 0x7fb101c0  sq          $s1, 0x1C0($sp)
    ctx->pc = 0x216338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 17));
    // 0x21633c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x21633cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216340: 0x7fb70160  sq          $s7, 0x160($sp)
    ctx->pc = 0x216340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 23));
    // 0x216344: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x216344u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x216348: 0x7fbe0150  sq          $fp, 0x150($sp)
    ctx->pc = 0x216348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 30));
    // 0x21634c: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x21634cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216350: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x216350u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x216354: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x216354u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x216358: 0x311100ff  andi        $s1, $t0, 0xFF
    ctx->pc = 0x216358u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x21635c: 0x7fb001d0  sq          $s0, 0x1D0($sp)
    ctx->pc = 0x21635cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 16));
    // 0x216360: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x216360u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216364: 0x7fb301a0  sq          $s3, 0x1A0($sp)
    ctx->pc = 0x216364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 19));
    // 0x216368: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x216368u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21636c: 0x7fb40190  sq          $s4, 0x190($sp)
    ctx->pc = 0x21636cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 20));
    // 0x216370: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x216370u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216374: 0x7fb50180  sq          $s5, 0x180($sp)
    ctx->pc = 0x216374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 21));
    // 0x216378: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x216378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x21637c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x21637Cu;
    SET_GPR_U32(ctx, 31, 0x216384u);
    ctx->pc = 0x216380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21637Cu;
    // 0x216380: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x21637Cu, 0x216384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216384u;
label_216384:
    // 0x216384: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x216384u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x216388: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x216388u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x21638c: 0x24a5a9e8  addiu       $a1, $a1, -0x5618
    ctx->pc = 0x21638cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945256));
    // 0x216390: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x216390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216394: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x216394u;
    SET_GPR_U32(ctx, 31, 0x21639Cu);
    ctx->pc = 0x216398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216394u;
    // 0x216398: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x216394u, 0x21639Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21639Cu;
label_21639c:
    // 0x21639c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21639cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2163a0: 0x202980a  movz        $s3, $s0, $v0
    ctx->pc = 0x2163a0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 16));
    // 0x2163a4: 0x24a5af00  addiu       $a1, $a1, -0x5100
    ctx->pc = 0x2163a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946560));
    // 0x2163a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2163a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2163ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2163ACu;
    SET_GPR_U32(ctx, 31, 0x2163B4u);
    ctx->pc = 0x2163B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2163ACu;
    // 0x2163b0: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2163ACu, 0x2163B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2163B4u;
label_2163b4:
    // 0x2163b4: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2163B4u;
    {
        const bool branch_taken_0x2163b4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2163B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2163B4u;
        // 0x2163b8: 0x202a00a  movz        $s4, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2163b4) {
            ctx->pc = 0x2163CCu;
            goto label_2163cc;
        }
    }
    ctx->pc = 0x2163BCu;
    // 0x2163bc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2163bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2163c0: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x2163c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2163c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2163C4u;
    {
        const bool branch_taken_0x2163c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2163C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2163C4u;
        // 0x2163c8: 0x24a5af40  addiu       $a1, $a1, -0x50C0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946624));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2163c4) {
            ctx->pc = 0x2163D8u;
            goto label_2163d8;
        }
    }
    ctx->pc = 0x2163CCu;
label_2163cc:
    // 0x2163cc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2163ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2163d0: 0x8fa60130  lw          $a2, 0x130($sp)
    ctx->pc = 0x2163d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2163d4: 0x24a5b138  addiu       $a1, $a1, -0x4EC8
    ctx->pc = 0x2163d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947128));
label_2163d8:
    // 0x2163d8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2163d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2163dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2163DCu;
    SET_GPR_U32(ctx, 31, 0x2163E4u);
    ctx->pc = 0x2163E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2163DCu;
    // 0x2163e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2163DCu, 0x2163E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2163E4u;
label_2163e4:
    // 0x2163e4: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x2163E4u;
    {
        const bool branch_taken_0x2163e4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2163E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2163E4u;
        // 0x2163e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2163e4) {
            ctx->pc = 0x216404u;
            goto label_216404;
        }
    }
    ctx->pc = 0x2163ECu;
    // 0x2163ec: 0x3c05474e  lui         $a1, 0x474E
    ctx->pc = 0x2163ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18254 << 16));
    // 0x2163f0: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x2163f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x2163f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2163f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2163f8: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x2163f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x2163fc: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x2163FCu;
    SET_GPR_U32(ctx, 31, 0x216404u);
    ctx->pc = 0x216400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2163FCu;
    // 0x216400: 0x34c64750  ori         $a2, $a2, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x2163FCu, 0x216404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216404u;
label_216404:
    // 0x216404: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x216404u;
    {
        const bool branch_taken_0x216404 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x216408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216404u;
        // 0x216408: 0x3c05464f  lui         $a1, 0x464F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216404) {
            ctx->pc = 0x21641Cu;
            goto label_21641c;
        }
    }
    ctx->pc = 0x21640Cu;
    // 0x21640c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21640cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216410: 0x34a54350  ori         $a1, $a1, 0x4350
    ctx->pc = 0x216410u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17232);
    // 0x216414: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x216414u;
    SET_GPR_U32(ctx, 31, 0x21641Cu);
    ctx->pc = 0x216418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x216414u;
    // 0x216418: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x216414u, 0x21641Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21641Cu;
label_21641c:
    // 0x21641c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21641Cu;
    {
        const bool branch_taken_0x21641c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x216420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21641Cu;
        // 0x216420: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21641c) {
            ctx->pc = 0x21643Cu;
            goto label_21643c;
        }
    }
    ctx->pc = 0x216424u;
    // 0x216424: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x216424u;
    {
        const bool branch_taken_0x216424 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216424u;
        // 0x216428: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216424) {
            ctx->pc = 0x21643Cu;
            goto label_21643c;
        }
    }
    ctx->pc = 0x21642Cu;
    // 0x21642c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21642Cu;
    {
        const bool branch_taken_0x21642c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x216430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21642Cu;
        // 0x216430: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21642c) {
            ctx->pc = 0x21643Cu;
            goto label_21643c;
        }
    }
    ctx->pc = 0x216434u;
    // 0x216434: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x216434u;
    {
        const bool branch_taken_0x216434 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x216438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216434u;
        // 0x216438: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216434) {
            ctx->pc = 0x216440u;
            goto label_216440;
        }
    }
    ctx->pc = 0x21643Cu;
label_21643c:
    // 0x21643c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21643cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_216440:
    // 0x216440: 0x1040007d  beqz        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x216440u;
    {
        const bool branch_taken_0x216440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x216444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216440u;
        // 0x216444: 0x9fa20130  lwu         $v0, 0x130($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x216440) {
            ctx->pc = 0x216638u;
            goto label_216638;
        }
    }
    ctx->pc = 0x216448u;
    // 0x216448: 0x3c046373  lui         $a0, 0x6373
    ctx->pc = 0x216448u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25459 << 16));
    // 0x21644c: 0x34846370  ori         $a0, $a0, 0x6370
    ctx->pc = 0x21644cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25456);
    // 0x216450: 0x240b000a  addiu       $t3, $zero, 0xA
    ctx->pc = 0x216450u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x216454: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x216454u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x216458: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x216458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x21645c: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x21645cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x216460: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x216460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x216464: 0x27a30070  addiu       $v1, $sp, 0x70
    ctx->pc = 0x216464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x216468: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x216468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x21646c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x21646cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x216470: 0x24120010  addiu       $s2, $zero, 0x10
    ctx->pc = 0x216470u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x216474: 0x3c070004  lui         $a3, 0x4
    ctx->pc = 0x216474u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4 << 16));
    // 0x216478: 0xad030008  sw          $v1, 0x8($t0)
    ctx->pc = 0x216478u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
    // 0x21647c: 0x34e70010  ori         $a3, $a3, 0x10
    ctx->pc = 0x21647cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16);
    // 0x216480: 0xad120010  sw          $s2, 0x10($t0)
    ctx->pc = 0x216480u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 18));
    // 0x216484: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x216484u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x216488: 0xac670020  sw          $a3, 0x20($v1)
    ctx->pc = 0x216488u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 7));
    // 0x21648c: 0x27a50098  addiu       $a1, $sp, 0x98
    ctx->pc = 0x21648cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x216490: 0xafb30070  sw          $s3, 0x70($sp)
    ctx->pc = 0x216490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
    // 0x216494: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x216494u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x216498: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x216498u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x21649c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x21649cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2164a0: 0x3c0e0010  lui         $t6, 0x10
    ctx->pc = 0x2164a0u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)16 << 16));
    // 0x2164a4: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x2164a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x2164a8: 0x35ce0018  ori         $t6, $t6, 0x18
    ctx->pc = 0x2164a8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)24);
    // 0x2164ac: 0xac710010  sw          $s1, 0x10($v1)
    ctx->pc = 0x2164acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 17));
    // 0x2164b0: 0x3c0c6179  lui         $t4, 0x6179
    ctx->pc = 0x2164b0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)24953 << 16));
    // 0x2164b4: 0x358c7563  ori         $t4, $t4, 0x7563
    ctx->pc = 0x2164b4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)30051);
    // 0x2164b8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2164b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2164bc: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x2164bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x2164c0: 0x240d0006  addiu       $t5, $zero, 0x6
    ctx->pc = 0x2164c0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2164c4: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x2164c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2164c8: 0x3c067461  lui         $a2, 0x7461
    ctx->pc = 0x2164c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29793 << 16));
    // 0x2164cc: 0x34c67563  ori         $a2, $a2, 0x7563
    ctx->pc = 0x2164ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30051);
    // 0x2164d0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2164d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2164d4: 0x8c8428c0  lw          $a0, 0x28C0($a0)
    ctx->pc = 0x2164d4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128C0u));
    // 0x2164d8: 0x3c0a6773  lui         $t2, 0x6773
    ctx->pc = 0x2164d8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)26483 << 16));
    // 0x2164dc: 0x354a6370  ori         $t2, $t2, 0x6370
    ctx->pc = 0x2164dcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25456);
    // 0x2164e0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2164e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2164e4: 0x27a900c0  addiu       $t1, $sp, 0xC0
    ctx->pc = 0x2164e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x2164e8: 0xafa40088  sw          $a0, 0x88($sp)
    ctx->pc = 0x2164e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 4));
    // 0x2164ec: 0x4c1825  or          $v1, $v0, $t4
    ctx->pc = 0x2164ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 12));
    // 0x2164f0: 0xacae0020  sw          $t6, 0x20($a1)
    ctx->pc = 0x2164f0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 14));
    // 0x2164f4: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x2164f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x2164f8: 0xffa300a0  sd          $v1, 0xA0($sp)
    ctx->pc = 0x2164f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 3));
    // 0x2164fc: 0x27a60048  addiu       $a2, $sp, 0x48
    ctx->pc = 0x2164fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x216500: 0xafad0098  sw          $t5, 0x98($sp)
    ctx->pc = 0x216500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 13));
    // 0x216504: 0x27a400e8  addiu       $a0, $sp, 0xE8
    ctx->pc = 0x216504u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x216508: 0xacad0010  sw          $t5, 0x10($a1)
    ctx->pc = 0x216508u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 13));
    // 0x21650c: 0x3c14706d  lui         $s4, 0x706D
    ctx->pc = 0x21650cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)28781 << 16));
    // 0x216510: 0x36946763  ori         $s4, $s4, 0x6763
    ctx->pc = 0x216510u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)26467);
    // 0x216514: 0xffa200b0  sd          $v0, 0xB0($sp)
    ctx->pc = 0x216514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 2));
    // 0x216518: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x216518u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21651c: 0x9fa20130  lwu         $v0, 0x130($sp)
    ctx->pc = 0x21651cu;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x216520: 0x27af0110  addiu       $t7, $sp, 0x110
    ctx->pc = 0x216520u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x216524: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x216524u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x216528: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x216528u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21652c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x21652cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x216530: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x216530u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x216534: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x216534u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x216538: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x216538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x21653c: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x21653cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x216540: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x216540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x216544: 0x3c0bffff  lui         $t3, 0xFFFF
    ctx->pc = 0x216544u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)65535 << 16));
    // 0x216548: 0xacc90008  sw          $t1, 0x8($a2)
    ctx->pc = 0x216548u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 9));
    // 0x21654c: 0x356bffff  ori         $t3, $t3, 0xFFFF
    ctx->pc = 0x21654cu;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)65535);
    // 0x216550: 0xacd20010  sw          $s2, 0x10($a2)
    ctx->pc = 0x216550u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 18));
    // 0x216554: 0x1e0282d  daddu       $a1, $t7, $zero
    ctx->pc = 0x216554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216558: 0xad270020  sw          $a3, 0x20($t1)
    ctx->pc = 0x216558u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 7));
    // 0x21655c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x21655cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216560: 0xafb300c0  sw          $s3, 0xC0($sp)
    ctx->pc = 0x216560u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 19));
    // 0x216564: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x216564u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216568: 0xad240008  sw          $a0, 0x8($t1)
    ctx->pc = 0x216568u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 4));
    // 0x21656c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x21656cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216570: 0xad310010  sw          $s1, 0x10($t1)
    ctx->pc = 0x216570u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 17));
    // 0x216574: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x216574u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x216578: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x216578u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x21657c: 0x8c6328c0  lw          $v1, 0x28C0($v1)
    ctx->pc = 0x21657cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128C0u));
    // 0x216580: 0x8fa20130  lw          $v0, 0x130($sp)
    ctx->pc = 0x216580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x216584: 0xafa300d8  sw          $v1, 0xD8($sp)
    ctx->pc = 0x216584u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 3));
    // 0x216588: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x216588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x21658c: 0xac8e0020  sw          $t6, 0x20($a0)
    ctx->pc = 0x21658cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 14));
    // 0x216590: 0x4c6025  or          $t4, $v0, $t4
    ctx->pc = 0x216590u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 2) | GPR_U64(ctx, 12));
    // 0x216594: 0xafad00e8  sw          $t5, 0xE8($sp)
    ctx->pc = 0x216594u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 13));
    // 0x216598: 0xffac00f0  sd          $t4, 0xF0($sp)
    ctx->pc = 0x216598u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 12));
    // 0x21659c: 0x541025  or          $v0, $v0, $s4
    ctx->pc = 0x21659cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 20));
    // 0x2165a0: 0xac8d0010  sw          $t5, 0x10($a0)
    ctx->pc = 0x2165a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 13));
    // 0x2165a4: 0xffa20100  sd          $v0, 0x100($sp)
    ctx->pc = 0x2165a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 2));
    // 0x2165a8: 0x8fa30130  lw          $v1, 0x130($sp)
    ctx->pc = 0x2165a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2165ac: 0xffb50010  sd          $s5, 0x10($sp)
    ctx->pc = 0x2165acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 21));
    // 0x2165b0: 0xafa30110  sw          $v1, 0x110($sp)
    ctx->pc = 0x2165b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 3));
    // 0x2165b4: 0xafa00118  sw          $zero, 0x118($sp)
    ctx->pc = 0x2165b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 0));
    // 0x2165b8: 0xadf00004  sw          $s0, 0x4($t7)
    ctx->pc = 0x2165b8u;
    WRITE32(ADD32(GPR_U32(ctx, 15), 4), GPR_U32(ctx, 16));
    // 0x2165bc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x2165bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x2165c0: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x2165c0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x2165c4: 0xafb00120  sw          $s0, 0x120($sp)
    ctx->pc = 0x2165c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 16));
    // 0x2165c8: 0xafab011c  sw          $t3, 0x11C($sp)
    ctx->pc = 0x2165c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 284), GPR_U32(ctx, 11));
    // 0x2165cc: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x2165CCu;
    SET_GPR_U32(ctx, 31, 0x2165D4u);
    ctx->pc = 0x2165D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2165CCu;
    // 0x2165d0: 0xafa00124  sw          $zero, 0x124($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x2165CCu, 0x2165D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2165D4u;
label_2165d4:
    // 0x2165d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2165d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2165d8: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2165D8u;
    {
        const bool branch_taken_0x2165d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2165DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2165D8u;
        // 0x2165dc: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2165d8) {
            ctx->pc = 0x2165F8u;
            goto label_2165f8;
        }
    }
    ctx->pc = 0x2165E0u;
    // 0x2165e0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2165E0u;
    {
        const bool branch_taken_0x2165e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2165E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2165E0u;
        // 0x2165e4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2165e0) {
            ctx->pc = 0x2165F8u;
            goto label_2165f8;
        }
    }
    ctx->pc = 0x2165E8u;
    // 0x2165e8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2165E8u;
    {
        const bool branch_taken_0x2165e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2165ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2165E8u;
        // 0x2165ec: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2165e8) {
            ctx->pc = 0x2165F8u;
            goto label_2165f8;
        }
    }
    ctx->pc = 0x2165F0u;
    // 0x2165f0: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2165F0u;
    {
        const bool branch_taken_0x2165f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2165F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2165F0u;
        // 0x2165f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2165f0) {
            ctx->pc = 0x2165FCu;
            goto label_2165fc;
        }
    }
    ctx->pc = 0x2165F8u;
label_2165f8:
    // 0x2165f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2165f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2165fc:
    // 0x2165fc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2165FCu;
    {
        const bool branch_taken_0x2165fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x216600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2165FCu;
        // 0x216600: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2165fc) {
            ctx->pc = 0x216638u;
            goto label_216638;
        }
    }
    ctx->pc = 0x216604u;
    // 0x216604: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x216604u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x216608: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x216608u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x21660c: 0x2c94824  and         $t1, $s6, $t1
    ctx->pc = 0x21660cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 22) & GPR_U64(ctx, 9));
    // 0x216610: 0x8fa70130  lw          $a3, 0x130($sp)
    ctx->pc = 0x216610u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x216614: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x216614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x216618: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x216618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21661c: 0x16403f  dsra32      $t0, $s6, 0
    ctx->pc = 0x21661cu;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x216620: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x216620u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x216624: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x216624u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x216628: 0x3c0502d  daddu       $t2, $fp, $zero
    ctx->pc = 0x216628u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21662c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21662Cu;
    SET_GPR_U32(ctx, 31, 0x216634u);
    ctx->pc = 0x216630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21662Cu;
    // 0x216630: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21662Cu, 0x216634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x216634u;
label_216634:
    // 0x216634: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x216634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_216638:
    // 0x216638: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x216638u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21663c: 0x7bb101c0  lq          $s1, 0x1C0($sp)
    ctx->pc = 0x21663cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x216640: 0x7bb001d0  lq          $s0, 0x1D0($sp)
    ctx->pc = 0x216640u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x216644: 0x7bb201b0  lq          $s2, 0x1B0($sp)
    ctx->pc = 0x216644u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x216648: 0x7bb301a0  lq          $s3, 0x1A0($sp)
    ctx->pc = 0x216648u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x21664c: 0x7bb40190  lq          $s4, 0x190($sp)
    ctx->pc = 0x21664cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x216650: 0x7bb50180  lq          $s5, 0x180($sp)
    ctx->pc = 0x216650u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x216654: 0x7bb60170  lq          $s6, 0x170($sp)
    ctx->pc = 0x216654u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x216658: 0x7bb70160  lq          $s7, 0x160($sp)
    ctx->pc = 0x216658u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x21665c: 0x7bbe0150  lq          $fp, 0x150($sp)
    ctx->pc = 0x21665cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x216660: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x216660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x216664: 0x3e00008  jr          $ra
    ctx->pc = 0x216664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x216668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x216664u;
        // 0x216668: 0x27bd01e0  addiu       $sp, $sp, 0x1E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x216664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21666Cu;
}
