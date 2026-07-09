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

// Function: FUN_003a5188
// Address: 0x3a5188 - 0x3a524c
void FUN_003a5188_0x3a5188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a5188_0x3a5188");
#endif

    switch (ctx->pc) {
        case 0x3a5188u: goto label_3a5188;
        case 0x3a518cu: goto label_3a518c;
        case 0x3a5190u: goto label_3a5190;
        case 0x3a5194u: goto label_3a5194;
        case 0x3a5198u: goto label_3a5198;
        case 0x3a519cu: goto label_3a519c;
        case 0x3a51a0u: goto label_3a51a0;
        case 0x3a51a4u: goto label_3a51a4;
        case 0x3a51a8u: goto label_3a51a8;
        case 0x3a51acu: goto label_3a51ac;
        case 0x3a51b0u: goto label_3a51b0;
        case 0x3a51b4u: goto label_3a51b4;
        case 0x3a51b8u: goto label_3a51b8;
        case 0x3a51bcu: goto label_3a51bc;
        case 0x3a51c0u: goto label_3a51c0;
        case 0x3a51c4u: goto label_3a51c4;
        case 0x3a51c8u: goto label_3a51c8;
        case 0x3a51ccu: goto label_3a51cc;
        case 0x3a51d0u: goto label_3a51d0;
        case 0x3a51d4u: goto label_3a51d4;
        case 0x3a51d8u: goto label_3a51d8;
        case 0x3a51dcu: goto label_3a51dc;
        case 0x3a51e0u: goto label_3a51e0;
        case 0x3a51e4u: goto label_3a51e4;
        case 0x3a51e8u: goto label_3a51e8;
        case 0x3a51ecu: goto label_3a51ec;
        case 0x3a51f0u: goto label_3a51f0;
        case 0x3a51f4u: goto label_3a51f4;
        case 0x3a51f8u: goto label_3a51f8;
        case 0x3a51fcu: goto label_3a51fc;
        case 0x3a5200u: goto label_3a5200;
        case 0x3a5204u: goto label_3a5204;
        case 0x3a5208u: goto label_3a5208;
        case 0x3a520cu: goto label_3a520c;
        case 0x3a5210u: goto label_3a5210;
        case 0x3a5214u: goto label_3a5214;
        case 0x3a5218u: goto label_3a5218;
        case 0x3a521cu: goto label_3a521c;
        case 0x3a5220u: goto label_3a5220;
        case 0x3a5224u: goto label_3a5224;
        case 0x3a5228u: goto label_3a5228;
        case 0x3a522cu: goto label_3a522c;
        case 0x3a5230u: goto label_3a5230;
        case 0x3a5234u: goto label_3a5234;
        case 0x3a5238u: goto label_3a5238;
        case 0x3a523cu: goto label_3a523c;
        case 0x3a5240u: goto label_3a5240;
        case 0x3a5244u: goto label_3a5244;
        case 0x3a5248u: goto label_3a5248;
        default: break;
    }

    ctx->pc = 0x3a5188u;

label_3a5188:
    // 0x3a5188: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a5188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a518c:
    // 0x3a518c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a518cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a5190:
    // 0x3a5190: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a5190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a5194:
    // 0x3a5194: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a5194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a5198:
    // 0x3a5198: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_3a519c:
    if (ctx->pc == 0x3A519Cu) {
        ctx->pc = 0x3A519Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5198u;
        // 0x3a519c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A51A0u;
        goto label_3a51a0;
    }
    ctx->pc = 0x3A5198u;
    {
        const bool branch_taken_0x3a5198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A519Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5198u;
        // 0x3a519c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5198) {
            ctx->pc = 0x3A51B0u;
            goto label_3a51b0;
        }
    }
    ctx->pc = 0x3A51A0u;
label_3a51a0:
    // 0x3a51a0: 0xc0e94f0  jal         func_3A53C0
label_3a51a4:
    if (ctx->pc == 0x3A51A4u) {
        ctx->pc = 0x3A51A8u;
        goto label_3a51a8;
    }
    ctx->pc = 0x3A51A0u;
    SET_GPR_U32(ctx, 31, 0x3A51A8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A51A0u, 0x3A51A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A51A8u;
label_3a51a8:
    // 0x3a51a8: 0x10000024  b           . + 4 + (0x24 << 2)
label_3a51ac:
    if (ctx->pc == 0x3A51ACu) {
        ctx->pc = 0x3A51ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A51A8u;
        // 0x3a51ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A51B0u;
        goto label_3a51b0;
    }
    ctx->pc = 0x3A51A8u;
    {
        const bool branch_taken_0x3a51a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A51ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A51A8u;
        // 0x3a51ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a51a8) {
            ctx->pc = 0x3A523Cu;
            goto label_3a523c;
        }
    }
    ctx->pc = 0x3A51B0u;
label_3a51b0:
    // 0x3a51b0: 0xc0e94b8  jal         func_3A52E0
label_3a51b4:
    if (ctx->pc == 0x3A51B4u) {
        ctx->pc = 0x3A51B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A51B0u;
        // 0x3a51b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A51B8u;
        goto label_3a51b8;
    }
    ctx->pc = 0x3A51B0u;
    SET_GPR_U32(ctx, 31, 0x3A51B8u);
    ctx->pc = 0x3A51B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A51B0u;
    // 0x3a51b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A51B0u, 0x3A51B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A51B8u;
label_3a51b8:
    // 0x3a51b8: 0x8f9041e8  lw          $s0, 0x41E8($gp)
    ctx->pc = 0x3a51b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
label_3a51bc:
    // 0x3a51bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a51bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a51c0:
    // 0x3a51c0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x3a51c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3a51c4:
    // 0x3a51c4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3a51c8:
    if (ctx->pc == 0x3A51C8u) {
        ctx->pc = 0x3A51CCu;
        goto label_3a51cc;
    }
    ctx->pc = 0x3A51C4u;
    {
        const bool branch_taken_0x3a51c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a51c4) {
            ctx->pc = 0x3A51ECu;
            goto label_3a51ec;
        }
    }
    ctx->pc = 0x3A51CCu;
label_3a51cc:
    // 0x3a51cc: 0xc117170  jal         func_45C5C0
label_3a51d0:
    if (ctx->pc == 0x3A51D0u) {
        ctx->pc = 0x3A51D4u;
        goto label_3a51d4;
    }
    ctx->pc = 0x3A51CCu;
    SET_GPR_U32(ctx, 31, 0x3A51D4u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A51CCu, 0x3A51D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A51D4u;
label_3a51d4:
    // 0x3a51d4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a51d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a51d8:
    // 0x3a51d8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3a51d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3a51dc:
    // 0x3a51dc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a51dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a51e0:
    // 0x3a51e0: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3a51e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a51e4:
    // 0x3a51e4: 0xc0f809  jalr        $a2
label_3a51e8:
    if (ctx->pc == 0x3A51E8u) {
        ctx->pc = 0x3A51E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A51E4u;
        // 0x3a51e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A51ECu;
        goto label_3a51ec;
    }
    ctx->pc = 0x3A51E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A51ECu);
        ctx->pc = 0x3A51E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A51E4u;
        // 0x3a51e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A51E4u, 0x3A51ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A51ECu;
label_3a51ec:
    // 0x3a51ec: 0xc117170  jal         func_45C5C0
label_3a51f0:
    if (ctx->pc == 0x3A51F0u) {
        ctx->pc = 0x3A51F4u;
        goto label_3a51f4;
    }
    ctx->pc = 0x3A51ECu;
    SET_GPR_U32(ctx, 31, 0x3A51F4u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3A51ECu, 0x3A51F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A51F4u;
label_3a51f4:
    // 0x3a51f4: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x3a51f4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a51f8:
    // 0x3a51f8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3a51f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a51fc:
    // 0x3a51fc: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x3a51fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_3a5200:
    // 0x3a5200: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3a5200u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a5204:
    // 0x3a5204: 0x85240008  lh          $a0, 0x8($t1)
    ctx->pc = 0x3a5204u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
label_3a5208:
    // 0x3a5208: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3a5208u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a520c:
    // 0x3a520c: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x3a520cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
label_3a5210:
    // 0x3a5210: 0x60f809  jalr        $v1
label_3a5214:
    if (ctx->pc == 0x3A5214u) {
        ctx->pc = 0x3A5214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5210u;
        // 0x3a5214: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5218u;
        goto label_3a5218;
    }
    ctx->pc = 0x3A5210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A5218u);
        ctx->pc = 0x3A5214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5210u;
        // 0x3a5214: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5210u, 0x3A5218u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A5218u;
label_3a5218:
    // 0x3a5218: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3a5218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3a521c:
    // 0x3a521c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a521cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a5220:
    // 0x3a5220: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a5220u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a5224:
    // 0x3a5224: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x3a5224u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3a5228:
    // 0x3a5228: 0xc0e5494  jal         func_395250
label_3a522c:
    if (ctx->pc == 0x3A522Cu) {
        ctx->pc = 0x3A522Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5228u;
        // 0x3a522c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5230u;
        goto label_3a5230;
    }
    ctx->pc = 0x3A5228u;
    SET_GPR_U32(ctx, 31, 0x3A5230u);
    ctx->pc = 0x3A522Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5228u;
    // 0x3a522c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x395250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395250u, 0x3A5228u, 0x3A5230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5230u;
label_3a5230:
    // 0x3a5230: 0xc0e9520  jal         func_3A5480
label_3a5234:
    if (ctx->pc == 0x3A5234u) {
        ctx->pc = 0x3A5234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5230u;
        // 0x3a5234: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A5238u;
        goto label_3a5238;
    }
    ctx->pc = 0x3A5230u;
    SET_GPR_U32(ctx, 31, 0x3A5238u);
    ctx->pc = 0x3A5234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5230u;
    // 0x3a5234: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A5230u, 0x3A5238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5238u;
label_3a5238:
    // 0x3a5238: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a5238u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a523c:
    // 0x3a523c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a523cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a5240:
    // 0x3a5240: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a5244:
    // 0x3a5244: 0x3e00008  jr          $ra
label_3a5248:
    if (ctx->pc == 0x3A5248u) {
        ctx->pc = 0x3A5248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5244u;
        // 0x3a5248: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A524Cu;
        goto label_fallthrough_0x3a5244;
    }
    ctx->pc = 0x3A5244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5244u;
        // 0x3a5248: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a5244:
    ctx->pc = 0x3A524Cu;
}
