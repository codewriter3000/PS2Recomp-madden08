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

// Function: sub_00639140
// Address: 0x639140 - 0x6393a0
void sub_00639140_0x639140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00639140_0x639140");
#endif

    switch (ctx->pc) {
        case 0x639188u: goto label_639188;
        case 0x6391b8u: goto label_6391b8;
        case 0x6391d0u: goto label_6391d0;
        case 0x6391f8u: goto label_6391f8;
        case 0x639270u: goto label_639270;
        case 0x6392c0u: goto label_6392c0;
        default: break;
    }

    ctx->pc = 0x639140u;

    // 0x639140: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x639140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x639144: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x639144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x639148: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x639148u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x63914c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x63914cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x639150: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x639150u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639154: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x639154u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639158: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x639158u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63915c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x63915cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x639160: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x639160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639164: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x639164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x639168: 0x24a53780  addiu       $a1, $a1, 0x3780
    ctx->pc = 0x639168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14208));
    // 0x63916c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x63916cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x639170: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x639170u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x639174: 0x27a8001c  addiu       $t0, $sp, 0x1C
    ctx->pc = 0x639174u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x639178: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x639178u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x63917c: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x63917cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639180: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x639180u;
    SET_GPR_U32(ctx, 31, 0x639188u);
    ctx->pc = 0x639184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x639180u;
    // 0x639184: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x639180u, 0x639188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x639188u;
label_639188:
    // 0x639188: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x639188u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63918c: 0x16000078  bnez        $s0, . + 4 + (0x78 << 2)
    ctx->pc = 0x63918Cu;
    {
        const bool branch_taken_0x63918c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x639190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63918Cu;
        // 0x639190: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63918c) {
            ctx->pc = 0x639370u;
            goto label_639370;
        }
    }
    ctx->pc = 0x639194u;
    // 0x639194: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x639194u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x639198: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x639198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x63919c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x63919cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x6391a0: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x6391a0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x6391a4: 0x16230026  bne         $s1, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x6391A4u;
    {
        const bool branch_taken_0x6391a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x6391A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6391A4u;
        // 0x6391a8: 0x3c054c50  lui         $a1, 0x4C50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6391a4) {
            ctx->pc = 0x639240u;
            goto label_639240;
        }
    }
    ctx->pc = 0x6391ACu;
    // 0x6391ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6391acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6391b0: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x6391B0u;
    SET_GPR_U32(ctx, 31, 0x6391B8u);
    ctx->pc = 0x6391B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6391B0u;
    // 0x6391b4: 0x34a55941  ori         $a1, $a1, 0x5941 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22849);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x6391B0u, 0x6391B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6391B8u;
label_6391b8:
    // 0x6391b8: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6391B8u;
    {
        const bool branch_taken_0x6391b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6391BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6391B8u;
        // 0x6391bc: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6391b8) {
            ctx->pc = 0x639240u;
            goto label_639240;
        }
    }
    ctx->pc = 0x6391C0u;
    // 0x6391c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6391c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6391c4: 0x24a537f0  addiu       $a1, $a1, 0x37F0
    ctx->pc = 0x6391c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14320));
    // 0x6391c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6391C8u;
    SET_GPR_U32(ctx, 31, 0x6391D0u);
    ctx->pc = 0x6391CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6391C8u;
    // 0x6391cc: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6391C8u, 0x6391D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6391D0u;
label_6391d0:
    // 0x6391d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6391d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6391d4: 0x16000066  bnez        $s0, . + 4 + (0x66 << 2)
    ctx->pc = 0x6391D4u;
    {
        const bool branch_taken_0x6391d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6391D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6391D4u;
        // 0x6391d8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6391d4) {
            ctx->pc = 0x639370u;
            goto label_639370;
        }
    }
    ctx->pc = 0x6391DCu;
    // 0x6391dc: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6391dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6391e0: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x6391e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6391e4: 0x24a53818  addiu       $a1, $a1, 0x3818
    ctx->pc = 0x6391e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14360));
    // 0x6391e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6391e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6391ec: 0x27a60012  addiu       $a2, $sp, 0x12
    ctx->pc = 0x6391ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    // 0x6391f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6391F0u;
    SET_GPR_U32(ctx, 31, 0x6391F8u);
    ctx->pc = 0x6391F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6391F0u;
    // 0x6391f4: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6391F0u, 0x6391F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6391F8u;
label_6391f8:
    // 0x6391f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6391f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6391fc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6391FCu;
    {
        const bool branch_taken_0x6391fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x639200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6391FCu;
        // 0x639200: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6391fc) {
            ctx->pc = 0x639220u;
            goto label_639220;
        }
    }
    ctx->pc = 0x639204u;
    // 0x639204: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x639204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x639208: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x639208u;
    {
        const bool branch_taken_0x639208 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x63920Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639208u;
        // 0x63920c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639208) {
            ctx->pc = 0x639220u;
            goto label_639220;
        }
    }
    ctx->pc = 0x639210u;
    // 0x639210: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x639210u;
    {
        const bool branch_taken_0x639210 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x639214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639210u;
        // 0x639214: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639210) {
            ctx->pc = 0x639220u;
            goto label_639220;
        }
    }
    ctx->pc = 0x639218u;
    // 0x639218: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x639218u;
    {
        const bool branch_taken_0x639218 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x63921Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639218u;
        // 0x63921c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639218) {
            ctx->pc = 0x639228u;
            goto label_639228;
        }
    }
    ctx->pc = 0x639220u;
label_639220:
    // 0x639220: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x639220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x639224: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x639224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_639228:
    // 0x639228: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x639228u;
    {
        const bool branch_taken_0x639228 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x639228) {
            ctx->pc = 0x639240u;
            goto label_639240;
        }
    }
    ctx->pc = 0x639230u;
    // 0x639230: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x639230u;
    {
        const bool branch_taken_0x639230 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x639234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639230u;
        // 0x639234: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639230) {
            ctx->pc = 0x639240u;
            goto label_639240;
        }
    }
    ctx->pc = 0x639238u;
    // 0x639238: 0x97a20012  lhu         $v0, 0x12($sp)
    ctx->pc = 0x639238u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x63923c: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x63923cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_639240:
    // 0x639240: 0x1600004b  bnez        $s0, . + 4 + (0x4B << 2)
    ctx->pc = 0x639240u;
    {
        const bool branch_taken_0x639240 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x639244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639240u;
        // 0x639244: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639240) {
            ctx->pc = 0x639370u;
            goto label_639370;
        }
    }
    ctx->pc = 0x639248u;
    // 0x639248: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x639248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x63924c: 0x16220026  bne         $s1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x63924Cu;
    {
        const bool branch_taken_0x63924c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x639250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63924Cu;
        // 0x639250: 0x8fa90014  lw          $t1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63924c) {
            ctx->pc = 0x6392E8u;
            goto label_6392e8;
        }
    }
    ctx->pc = 0x639254u;
    // 0x639254: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x639254u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x639258: 0x24a53860  addiu       $a1, $a1, 0x3860
    ctx->pc = 0x639258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14432));
    // 0x63925c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63925cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639260: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x639260u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639264: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x639264u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x639268: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x639268u;
    SET_GPR_U32(ctx, 31, 0x639270u);
    ctx->pc = 0x63926Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x639268u;
    // 0x63926c: 0x37a80008  ori         $t0, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x639268u, 0x639270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x639270u;
label_639270:
    // 0x639270: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x639270u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639274: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x639274u;
    {
        const bool branch_taken_0x639274 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x639278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639274u;
        // 0x639278: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639274) {
            ctx->pc = 0x639298u;
            goto label_639298;
        }
    }
    ctx->pc = 0x63927Cu;
    // 0x63927c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x63927cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x639280: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x639280u;
    {
        const bool branch_taken_0x639280 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x639284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639280u;
        // 0x639284: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639280) {
            ctx->pc = 0x639298u;
            goto label_639298;
        }
    }
    ctx->pc = 0x639288u;
    // 0x639288: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x639288u;
    {
        const bool branch_taken_0x639288 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x63928Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639288u;
        // 0x63928c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639288) {
            ctx->pc = 0x639298u;
            goto label_639298;
        }
    }
    ctx->pc = 0x639290u;
    // 0x639290: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x639290u;
    {
        const bool branch_taken_0x639290 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x639294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639290u;
        // 0x639294: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639290) {
            ctx->pc = 0x6392A0u;
            goto label_6392a0;
        }
    }
    ctx->pc = 0x639298u;
label_639298:
    // 0x639298: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x639298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63929c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63929cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6392a0:
    // 0x6392a0: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6392A0u;
    {
        const bool branch_taken_0x6392a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6392a0) {
            ctx->pc = 0x6392E8u;
            goto label_6392e8;
        }
    }
    ctx->pc = 0x6392A8u;
    // 0x6392a8: 0x5600000f  bnel        $s0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x6392A8u;
    {
        const bool branch_taken_0x6392a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6392a8) {
            ctx->pc = 0x6392ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6392A8u;
            // 0x6392ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6392E8u;
            goto label_6392e8;
        }
    }
    ctx->pc = 0x6392B0u;
    // 0x6392b0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6392b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6392b4: 0x1242000a  beq         $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6392B4u;
    {
        const bool branch_taken_0x6392b4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x6392B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6392B4u;
        // 0x6392b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6392b4) {
            ctx->pc = 0x6392E0u;
            goto label_6392e0;
        }
    }
    ctx->pc = 0x6392BCu;
    // 0x6392bc: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x6392bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_6392c0:
    // 0x6392c0: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x6392c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6392c4: 0x2ca30003  sltiu       $v1, $a1, 0x3
    ctx->pc = 0x6392c4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6392c8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6392C8u;
    {
        const bool branch_taken_0x6392c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6392CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6392C8u;
        // 0x6392cc: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6392c8) {
            ctx->pc = 0x6392E4u;
            goto label_6392e4;
        }
    }
    ctx->pc = 0x6392D0u;
    // 0x6392d0: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x6392d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x6392d4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6392d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6392d8: 0x1644fff9  bne         $s2, $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x6392D8u;
    {
        const bool branch_taken_0x6392d8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 4));
        ctx->pc = 0x6392DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6392D8u;
        // 0x6392dc: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6392d8) {
            ctx->pc = 0x6392C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6392c0;
        }
    }
    ctx->pc = 0x6392E0u;
label_6392e0:
    // 0x6392e0: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x6392e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_6392e4:
    // 0x6392e4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6392e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6392e8:
    // 0x6392e8: 0x16000021  bnez        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6392E8u;
    {
        const bool branch_taken_0x6392e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6392ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6392E8u;
        // 0x6392ec: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6392e8) {
            ctx->pc = 0x639370u;
            goto label_639370;
        }
    }
    ctx->pc = 0x6392F0u;
    // 0x6392f0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x6392f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6392f4: 0x16220017  bne         $s1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6392F4u;
    {
        const bool branch_taken_0x6392f4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6392F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6392F4u;
        // 0x6392f8: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6392f4) {
            ctx->pc = 0x639354u;
            goto label_639354;
        }
    }
    ctx->pc = 0x6392FCu;
    // 0x6392fc: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6392FCu;
    {
        const bool branch_taken_0x6392fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x639300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6392FCu;
        // 0x639300: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6392fc) {
            ctx->pc = 0x639314u;
            goto label_639314;
        }
    }
    ctx->pc = 0x639304u;
    // 0x639304: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x639304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x639308: 0x2c42004b  sltiu       $v0, $v0, 0x4B
    ctx->pc = 0x639308u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)75) ? 1 : 0);
    // 0x63930c: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x63930Cu;
    {
        const bool branch_taken_0x63930c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x63930c) {
            ctx->pc = 0x639310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63930Cu;
            // 0x639310: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63934Cu;
            goto label_63934c;
        }
    }
    ctx->pc = 0x639314u;
label_639314:
    // 0x639314: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x639314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x639318: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x639318u;
    {
        const bool branch_taken_0x639318 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x63931Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639318u;
        // 0x63931c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639318) {
            ctx->pc = 0x639330u;
            goto label_639330;
        }
    }
    ctx->pc = 0x639320u;
    // 0x639320: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x639320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x639324: 0x2c420055  sltiu       $v0, $v0, 0x55
    ctx->pc = 0x639324u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)85) ? 1 : 0);
    // 0x639328: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x639328u;
    {
        const bool branch_taken_0x639328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63932Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639328u;
        // 0x63932c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639328) {
            ctx->pc = 0x639348u;
            goto label_639348;
        }
    }
    ctx->pc = 0x639330u;
label_639330:
    // 0x639330: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x639330u;
    {
        const bool branch_taken_0x639330 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x639334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639330u;
        // 0x639334: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639330) {
            ctx->pc = 0x639350u;
            goto label_639350;
        }
    }
    ctx->pc = 0x639338u;
    // 0x639338: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x639338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x63933c: 0x2c420055  sltiu       $v0, $v0, 0x55
    ctx->pc = 0x63933cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)85) ? 1 : 0);
    // 0x639340: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x639340u;
    {
        const bool branch_taken_0x639340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x639344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639340u;
        // 0x639344: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639340) {
            ctx->pc = 0x639350u;
            goto label_639350;
        }
    }
    ctx->pc = 0x639348u;
label_639348:
    // 0x639348: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x639348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63934c:
    // 0x63934c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x63934cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_639350:
    // 0x639350: 0x44880b  movn        $s1, $v0, $a0
    ctx->pc = 0x639350u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_639354:
    // 0x639354: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x639354u;
    {
        const bool branch_taken_0x639354 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x639358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639354u;
        // 0x639358: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639354) {
            ctx->pc = 0x639370u;
            goto label_639370;
        }
    }
    ctx->pc = 0x63935Cu;
    // 0x63935c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x63935cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x639360: 0x3a220006  xori        $v0, $s1, 0x6
    ctx->pc = 0x639360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)6);
    // 0x639364: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x639364u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x639368: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x639368u;
    {
        const bool branch_taken_0x639368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63936Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639368u;
        // 0x63936c: 0xae710000  sw          $s1, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639368) {
            ctx->pc = 0x639374u;
            goto label_639374;
        }
    }
    ctx->pc = 0x639370u;
label_639370:
    // 0x639370: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x639370u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_639374:
    // 0x639374: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x639374u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639378: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x639378u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x63937c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x63937cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x639380: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x639380u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x639384: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x639384u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x639388: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x639388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x63938c: 0x3e00008  jr          $ra
    ctx->pc = 0x63938Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x639390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63938Cu;
        // 0x639390: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63938Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x639394u;
    // 0x639394: 0x0  nop
    ctx->pc = 0x639394u;
    // NOP
    // 0x639398: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x639398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x63939c: 0x0  nop
    ctx->pc = 0x63939cu;
    // NOP
}
