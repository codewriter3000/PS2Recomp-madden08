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

// Function: FUN_00826198
// Address: 0x826198 - 0x826288
void FUN_00826198_0x826198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00826198_0x826198");
#endif

    switch (ctx->pc) {
        case 0x826208u: goto label_826208;
        case 0x82624cu: goto label_82624c;
        case 0x826254u: goto label_826254;
        default: break;
    }

    ctx->pc = 0x826198u;

    // 0x826198: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x826198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x82619c: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x82619cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x8261a0: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x8261a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x8261a4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x8261a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8261a8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x8261a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x8261ac: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x8261acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8261b0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x8261b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x8261b4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x8261b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8261b8: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x8261b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x8261bc: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x8261bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x8261c0: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x8261C0u;
    {
        const bool branch_taken_0x8261c0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x8261C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8261C0u;
        // 0x8261c4: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8261c0) {
            ctx->pc = 0x8261D4u;
            goto label_8261d4;
        }
    }
    ctx->pc = 0x8261C8u;
    // 0x8261c8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x8261c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x8261cc: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x8261CCu;
    {
        const bool branch_taken_0x8261cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8261D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8261CCu;
        // 0x8261d0: 0x34420016  ori         $v0, $v0, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8261cc) {
            ctx->pc = 0x826264u;
            goto label_826264;
        }
    }
    ctx->pc = 0x8261D4u;
label_8261d4:
    // 0x8261d4: 0x3c120097  lui         $s2, 0x97
    ctx->pc = 0x8261d4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)151 << 16));
    // 0x8261d8: 0x8e50b8c0  lw          $s0, -0x4740($s2)
    ctx->pc = 0x8261d8u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x96B8C0u));
    // 0x8261dc: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8261DCu;
    {
        const bool branch_taken_0x8261dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x8261dc) {
            ctx->pc = 0x8261ECu;
            goto label_8261ec;
        }
    }
    ctx->pc = 0x8261E4u;
    // 0x8261e4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x8261e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x8261e8: 0xae42b8c0  sw          $v0, -0x4740($s2)
    ctx->pc = 0x8261e8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294949056), GPR_U32(ctx, 2));
label_8261ec:
    // 0x8261ec: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x8261ECu;
    {
        const bool branch_taken_0x8261ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x8261ec) {
            ctx->pc = 0x826200u;
            goto label_826200;
        }
    }
    ctx->pc = 0x8261F4u;
    // 0x8261f4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x8261f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x8261f8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x8261F8u;
    {
        const bool branch_taken_0x8261f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8261FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8261F8u;
        // 0x8261fc: 0x34428005  ori         $v0, $v0, 0x8005 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32773);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8261f8) {
            ctx->pc = 0x826264u;
            goto label_826264;
        }
    }
    ctx->pc = 0x826200u;
label_826200:
    // 0x826200: 0xc2096b8  jal         func_825AE0
    ctx->pc = 0x826200u;
    SET_GPR_U32(ctx, 31, 0x826208u);
    ctx->pc = 0x825AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825AE0u, 0x826200u, 0x826208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x826208u;
label_826208:
    // 0x826208: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x826208u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82620c: 0x6230007  bgezl       $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x82620Cu;
    {
        const bool branch_taken_0x82620c = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x82620c) {
            ctx->pc = 0x826210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82620Cu;
            // 0x826210: 0xae130008  sw          $s3, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82622Cu;
            goto label_82622c;
        }
    }
    ctx->pc = 0x826214u;
    // 0x826214: 0x8e43b8c0  lw          $v1, -0x4740($s2)
    ctx->pc = 0x826214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294949056)));
    // 0x826218: 0xae50b8c0  sw          $s0, -0x4740($s2)
    ctx->pc = 0x826218u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294949056), GPR_U32(ctx, 16));
    // 0x82621c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x82621cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x826220: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x826220u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x826224: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x826224u;
    {
        const bool branch_taken_0x826224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x826228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826224u;
        // 0x826228: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x826224) {
            ctx->pc = 0x826268u;
            goto label_826268;
        }
    }
    ctx->pc = 0x82622Cu;
label_82622c:
    // 0x82622c: 0x3c060082  lui         $a2, 0x82
    ctx->pc = 0x82622cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)130 << 16));
    // 0x826230: 0xae14000c  sw          $s4, 0xC($s0)
    ctx->pc = 0x826230u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 20));
    // 0x826234: 0x24c66008  addiu       $a2, $a2, 0x6008
    ctx->pc = 0x826234u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24584));
    // 0x826238: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x826238u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x82623c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x82623cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x826240: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x826240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x826244: 0xc209770  jal         func_825DC0
    ctx->pc = 0x826244u;
    SET_GPR_U32(ctx, 31, 0x82624Cu);
    ctx->pc = 0x826248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x826244u;
    // 0x826248: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825DC0u, 0x826244u, 0x82624Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82624Cu;
label_82624c:
    // 0x82624c: 0xc209724  jal         func_825C90
    ctx->pc = 0x82624Cu;
    SET_GPR_U32(ctx, 31, 0x826254u);
    ctx->pc = 0x826250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82624Cu;
    // 0x826250: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x825C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x825C90u, 0x82624Cu, 0x826254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x826254u;
label_826254:
    // 0x826254: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x826254u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x826258: 0x322300fe  andi        $v1, $s1, 0xFE
    ctx->pc = 0x826258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)254);
    // 0x82625c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x82625cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x826260: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x826260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_826264:
    // 0x826264: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x826264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_826268:
    // 0x826268: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x826268u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x82626c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x82626cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x826270: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x826270u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x826274: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x826274u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x826278: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x826278u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82627c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82627cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x826280: 0x3e00008  jr          $ra
    ctx->pc = 0x826280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x826284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x826280u;
        // 0x826284: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x826280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x826288u;
}
