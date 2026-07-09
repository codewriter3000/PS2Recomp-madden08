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

// Function: FUN_007b51a0
// Address: 0x7b51a0 - 0x7b5260
void FUN_007b51a0_0x7b51a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b51a0_0x7b51a0");
#endif

    switch (ctx->pc) {
        case 0x7b51a0u: goto label_7b51a0;
        case 0x7b51a4u: goto label_7b51a4;
        case 0x7b51a8u: goto label_7b51a8;
        case 0x7b51acu: goto label_7b51ac;
        case 0x7b51b0u: goto label_7b51b0;
        case 0x7b51b4u: goto label_7b51b4;
        case 0x7b51b8u: goto label_7b51b8;
        case 0x7b51bcu: goto label_7b51bc;
        case 0x7b51c0u: goto label_7b51c0;
        case 0x7b51c4u: goto label_7b51c4;
        case 0x7b51c8u: goto label_7b51c8;
        case 0x7b51ccu: goto label_7b51cc;
        case 0x7b51d0u: goto label_7b51d0;
        case 0x7b51d4u: goto label_7b51d4;
        case 0x7b51d8u: goto label_7b51d8;
        case 0x7b51dcu: goto label_7b51dc;
        case 0x7b51e0u: goto label_7b51e0;
        case 0x7b51e4u: goto label_7b51e4;
        case 0x7b51e8u: goto label_7b51e8;
        case 0x7b51ecu: goto label_7b51ec;
        case 0x7b51f0u: goto label_7b51f0;
        case 0x7b51f4u: goto label_7b51f4;
        case 0x7b51f8u: goto label_7b51f8;
        case 0x7b51fcu: goto label_7b51fc;
        case 0x7b5200u: goto label_7b5200;
        case 0x7b5204u: goto label_7b5204;
        case 0x7b5208u: goto label_7b5208;
        case 0x7b520cu: goto label_7b520c;
        case 0x7b5210u: goto label_7b5210;
        case 0x7b5214u: goto label_7b5214;
        case 0x7b5218u: goto label_7b5218;
        case 0x7b521cu: goto label_7b521c;
        case 0x7b5220u: goto label_7b5220;
        case 0x7b5224u: goto label_7b5224;
        case 0x7b5228u: goto label_7b5228;
        case 0x7b522cu: goto label_7b522c;
        case 0x7b5230u: goto label_7b5230;
        case 0x7b5234u: goto label_7b5234;
        case 0x7b5238u: goto label_7b5238;
        case 0x7b523cu: goto label_7b523c;
        case 0x7b5240u: goto label_7b5240;
        case 0x7b5244u: goto label_7b5244;
        case 0x7b5248u: goto label_7b5248;
        case 0x7b524cu: goto label_7b524c;
        case 0x7b5250u: goto label_7b5250;
        case 0x7b5254u: goto label_7b5254;
        case 0x7b5258u: goto label_7b5258;
        case 0x7b525cu: goto label_7b525c;
        default: break;
    }

    ctx->pc = 0x7b51a0u;

label_7b51a0:
    // 0x7b51a0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7b51a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_7b51a4:
    // 0x7b51a4: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b51a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_7b51a8:
    // 0x7b51a8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7b51a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_7b51ac:
    // 0x7b51ac: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7b51acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_7b51b0:
    // 0x7b51b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b51b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b51b4:
    // 0x7b51b4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7b51b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_7b51b8:
    // 0x7b51b8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7b51b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b51bc:
    // 0x7b51bc: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7b51bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_7b51c0:
    // 0x7b51c0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7b51c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7b51c4:
    // 0x7b51c4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7b51c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_7b51c8:
    // 0x7b51c8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7b51c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b51cc:
    // 0x7b51cc: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7b51ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_7b51d0:
    // 0x7b51d0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x7b51d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b51d4:
    // 0x7b51d4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7b51d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_7b51d8:
    // 0x7b51d8: 0x24562ae8  addiu       $s6, $v0, 0x2AE8
    ctx->pc = 0x7b51d8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 10984));
label_7b51dc:
    // 0x7b51dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b51dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b51e0:
    // 0x7b51e0: 0xc1ed4d8  jal         func_7B5360
label_7b51e4:
    if (ctx->pc == 0x7B51E4u) {
        ctx->pc = 0x7B51E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B51E0u;
        // 0x7b51e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B51E8u;
        goto label_7b51e8;
    }
    ctx->pc = 0x7B51E0u;
    SET_GPR_U32(ctx, 31, 0x7B51E8u);
    ctx->pc = 0x7B51E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B51E0u;
    // 0x7b51e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B5360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B5360u, 0x7B51E0u, 0x7B51E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B51E8u;
label_7b51e8:
    // 0x7b51e8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_7b51ec:
    if (ctx->pc == 0x7B51ECu) {
        ctx->pc = 0x7B51ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B51E8u;
        // 0x7b51ec: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B51F0u;
        goto label_7b51f0;
    }
    ctx->pc = 0x7B51E8u;
    {
        const bool branch_taken_0x7b51e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B51ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B51E8u;
        // 0x7b51ec: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b51e8) {
            ctx->pc = 0x7B51FCu;
            goto label_7b51fc;
        }
    }
    ctx->pc = 0x7B51F0u;
label_7b51f0:
    // 0x7b51f0: 0x8ec20058  lw          $v0, 0x58($s6)
    ctx->pc = 0x7b51f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 88)));
label_7b51f4:
    // 0x7b51f4: 0x10000002  b           . + 4 + (0x2 << 2)
label_7b51f8:
    if (ctx->pc == 0x7B51F8u) {
        ctx->pc = 0x7B51F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B51F4u;
        // 0x7b51f8: 0x2022021  addu        $a0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B51FCu;
        goto label_7b51fc;
    }
    ctx->pc = 0x7B51F4u;
    {
        const bool branch_taken_0x7b51f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B51F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B51F4u;
        // 0x7b51f8: 0x2022021  addu        $a0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b51f4) {
            ctx->pc = 0x7B5200u;
            goto label_7b5200;
        }
    }
    ctx->pc = 0x7B51FCu;
label_7b51fc:
    // 0x7b51fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7b51fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b5200:
    // 0x7b5200: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7b5200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7b5204:
    // 0x7b5204: 0x260f809  jalr        $s3
label_7b5208:
    if (ctx->pc == 0x7B5208u) {
        ctx->pc = 0x7B5208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5204u;
        // 0x7b5208: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B520Cu;
        goto label_7b520c;
    }
    ctx->pc = 0x7B5204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 19);
        SET_GPR_U32(ctx, 31, 0x7B520Cu);
        ctx->pc = 0x7B5208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5204u;
        // 0x7b5208: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B5204u, 0x7B520Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B520Cu;
label_7b520c:
    // 0x7b520c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7b520cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b5210:
    // 0x7b5210: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
label_7b5214:
    if (ctx->pc == 0x7B5214u) {
        ctx->pc = 0x7B5214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5210u;
        // 0x7b5214: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5218u;
        goto label_7b5218;
    }
    ctx->pc = 0x7B5210u;
    {
        const bool branch_taken_0x7b5210 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b5210) {
            ctx->pc = 0x7B5214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B5210u;
            // 0x7b5214: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B5228u;
            goto label_7b5228;
        }
    }
    ctx->pc = 0x7B5218u;
label_7b5218:
    // 0x7b5218: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7b5218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7b521c:
    // 0x7b521c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7b521cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_7b5220:
    // 0x7b5220: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_7b5224:
    if (ctx->pc == 0x7B5224u) {
        ctx->pc = 0x7B5224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5220u;
        // 0x7b5224: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5228u;
        goto label_7b5228;
    }
    ctx->pc = 0x7B5220u;
    {
        const bool branch_taken_0x7b5220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b5220) {
            ctx->pc = 0x7B5224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B5220u;
            // 0x7b5224: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B5228u;
            goto label_7b5228;
        }
    }
    ctx->pc = 0x7B5228u;
label_7b5228:
    // 0x7b5228: 0x1240ffed  beqz        $s2, . + 4 + (-0x13 << 2)
label_7b522c:
    if (ctx->pc == 0x7B522Cu) {
        ctx->pc = 0x7B522Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5228u;
        // 0x7b522c: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5230u;
        goto label_7b5230;
    }
    ctx->pc = 0x7B5228u;
    {
        const bool branch_taken_0x7b5228 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B522Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5228u;
        // 0x7b522c: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b5228) {
            ctx->pc = 0x7B51E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b51e0;
        }
    }
    ctx->pc = 0x7B5230u;
label_7b5230:
    // 0x7b5230: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7b5230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7b5234:
    // 0x7b5234: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7b5234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7b5238:
    // 0x7b5238: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7b5238u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7b523c:
    // 0x7b523c: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x7b523cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_7b5240:
    // 0x7b5240: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7b5240u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b5244:
    // 0x7b5244: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7b5244u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b5248:
    // 0x7b5248: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7b5248u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b524c:
    // 0x7b524c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7b524cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b5250:
    // 0x7b5250: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7b5250u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b5254:
    // 0x7b5254: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b5254u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b5258:
    // 0x7b5258: 0x3e00008  jr          $ra
label_7b525c:
    if (ctx->pc == 0x7B525Cu) {
        ctx->pc = 0x7B525Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5258u;
        // 0x7b525c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B5260u;
        goto label_fallthrough_0x7b5258;
    }
    ctx->pc = 0x7B5258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B525Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B5258u;
        // 0x7b525c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B5258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7b5258:
    ctx->pc = 0x7B5260u;
}
