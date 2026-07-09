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

// Function: FUN_00224170
// Address: 0x224170 - 0x2242b8
void FUN_00224170_0x224170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00224170_0x224170");
#endif

    switch (ctx->pc) {
        case 0x2241c8u: goto label_2241c8;
        case 0x2241f4u: goto label_2241f4;
        case 0x224210u: goto label_224210;
        case 0x224230u: goto label_224230;
        case 0x224240u: goto label_224240;
        case 0x22428cu: goto label_22428c;
        default: break;
    }

    ctx->pc = 0x224170u;

    // 0x224170: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x224170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x224174: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x224174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x224178: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x224178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x22417c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x22417cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224180: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x224180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x224184: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x224184u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224188: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x224188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x22418c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x22418cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224190: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x224190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x224194: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x224194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224198: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x224198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x22419c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x22419cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2241a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2241a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2241a4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2241a4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2241a8: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x2241A8u;
    {
        const bool branch_taken_0x2241a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2241ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2241A8u;
        // 0x2241ac: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2241a8) {
            ctx->pc = 0x2241E0u;
            goto label_2241e0;
        }
    }
    ctx->pc = 0x2241B0u;
    // 0x2241b0: 0x14940018  bne         $a0, $s4, . + 4 + (0x18 << 2)
    ctx->pc = 0x2241B0u;
    {
        const bool branch_taken_0x2241b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 20));
        if (branch_taken_0x2241b0) {
            ctx->pc = 0x224214u;
            goto label_224214;
        }
    }
    ctx->pc = 0x2241B8u;
    // 0x2241b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2241b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2241bc: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x2241bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x2241c0: 0xc197a10  jal         func_65E840
    ctx->pc = 0x2241C0u;
    SET_GPR_U32(ctx, 31, 0x2241C8u);
    ctx->pc = 0x2241C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2241C0u;
    // 0x2241c4: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x2241C0u, 0x2241C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2241C8u;
label_2241c8:
    // 0x2241c8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2241c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2241cc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2241ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2241d0: 0x24a53988  addiu       $a1, $a1, 0x3988
    ctx->pc = 0x2241d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14728));
    // 0x2241d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2241d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2241d8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2241D8u;
    {
        const bool branch_taken_0x2241d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2241DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2241D8u;
        // 0x2241dc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2241d8) {
            ctx->pc = 0x224208u;
            goto label_224208;
        }
    }
    ctx->pc = 0x2241E0u;
label_2241e0:
    // 0x2241e0: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x2241e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2241e4: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x2241e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x2241e8: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x2241e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x2241ec: 0xc197a10  jal         func_65E840
    ctx->pc = 0x2241ECu;
    SET_GPR_U32(ctx, 31, 0x2241F4u);
    ctx->pc = 0x2241F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2241ECu;
    // 0x2241f0: 0x2414ffff  addiu       $s4, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x2241ECu, 0x2241F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2241F4u;
label_2241f4:
    // 0x2241f4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2241f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2241f8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2241f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2241fc: 0x24a539c0  addiu       $a1, $a1, 0x39C0
    ctx->pc = 0x2241fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14784));
    // 0x224200: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x224200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224204: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x224204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_224208:
    // 0x224208: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x224208u;
    SET_GPR_U32(ctx, 31, 0x224210u);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x224208u, 0x224210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224210u;
label_224210:
    // 0x224210: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x224210u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_224214:
    // 0x224214: 0x12400014  beqz        $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x224214u;
    {
        const bool branch_taken_0x224214 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x224218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224214u;
        // 0x224218: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224214) {
            ctx->pc = 0x224268u;
            goto label_224268;
        }
    }
    ctx->pc = 0x22421Cu;
    // 0x22421c: 0x14a0001d  bnez        $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x22421Cu;
    {
        const bool branch_taken_0x22421c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x224220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22421Cu;
        // 0x224220: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22421c) {
            ctx->pc = 0x224294u;
            goto label_224294;
        }
    }
    ctx->pc = 0x224224u;
    // 0x224224: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x224224u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224228: 0x3c150014  lui         $s5, 0x14
    ctx->pc = 0x224228u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)20 << 16));
    // 0x22422c: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x22422cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_224230:
    // 0x224230: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x224230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224234: 0x26a539f0  addiu       $a1, $s5, 0x39F0
    ctx->pc = 0x224234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 14832));
    // 0x224238: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x224238u;
    SET_GPR_U32(ctx, 31, 0x224240u);
    ctx->pc = 0x22423Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224238u;
    // 0x22423c: 0x27a60008  addiu       $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x224238u, 0x224240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224240u;
label_224240:
    // 0x224240: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x224240u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x224244: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x224244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x224248: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x224248u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22424c: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x22424cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x224250: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x224250u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x224254: 0x742018  mult        $a0, $v1, $s4
    ctx->pc = 0x224254u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x224258: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x224258u;
    {
        const bool branch_taken_0x224258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224258u;
        // 0x22425c: 0x939821  addu        $s3, $a0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224258) {
            ctx->pc = 0x224268u;
            goto label_224268;
        }
    }
    ctx->pc = 0x224260u;
    // 0x224260: 0x50a0fff3  beql        $a1, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x224260u;
    {
        const bool branch_taken_0x224260 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x224260) {
            ctx->pc = 0x224264u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x224260u;
            // 0x224264: 0x8e070000  lw          $a3, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x224230u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_224230;
        }
    }
    ctx->pc = 0x224268u;
label_224268:
    // 0x224268: 0x14a0000a  bnez        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x224268u;
    {
        const bool branch_taken_0x224268 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x22426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224268u;
        // 0x22426c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224268) {
            ctx->pc = 0x224294u;
            goto label_224294;
        }
    }
    ctx->pc = 0x224270u;
    // 0x224270: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x224270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224274: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x224274u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224278: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x224278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22427c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x22427cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224280: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x224280u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224284: 0xc19e6ec  jal         func_679BB0
    ctx->pc = 0x224284u;
    SET_GPR_U32(ctx, 31, 0x22428Cu);
    ctx->pc = 0x224288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224284u;
    // 0x224288: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679BB0u, 0x224284u, 0x22428Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22428Cu;
label_22428c:
    // 0x22428c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x22428cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224290: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x224290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_224294:
    // 0x224294: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x224294u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224298: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x224298u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22429c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x22429cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2242a0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2242a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2242a4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x2242a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2242a8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x2242a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2242ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2242acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2242b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2242B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2242B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2242B0u;
        // 0x2242b4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2242B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2242B8u;
}
