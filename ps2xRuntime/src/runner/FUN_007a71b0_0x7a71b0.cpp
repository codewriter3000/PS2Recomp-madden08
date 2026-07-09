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

// Function: FUN_007a71b0
// Address: 0x7a71b0 - 0x7a7328
void FUN_007a71b0_0x7a71b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a71b0_0x7a71b0");
#endif

    switch (ctx->pc) {
        case 0x7a7240u: goto label_7a7240;
        case 0x7a7250u: goto label_7a7250;
        case 0x7a7260u: goto label_7a7260;
        case 0x7a7268u: goto label_7a7268;
        case 0x7a7278u: goto label_7a7278;
        case 0x7a7280u: goto label_7a7280;
        case 0x7a7294u: goto label_7a7294;
        case 0x7a72f0u: goto label_7a72f0;
        case 0x7a72f8u: goto label_7a72f8;
        default: break;
    }

    ctx->pc = 0x7a71b0u;

    // 0x7a71b0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7a71b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7a71b4: 0x9782589c  lhu         $v0, 0x589C($gp)
    ctx->pc = 0x7a71b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 22684)));
    // 0x7a71b8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7a71b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7a71bc: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x7a71bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7a71c0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7a71c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7a71c4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x7a71c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7a71c8: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a71c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a71cc: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x7a71ccu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7a71d0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7a71d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7a71d4: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7a71d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7a71d8: 0x122140  sll         $a0, $s2, 5
    ctx->pc = 0x7a71d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 5));
    // 0x7a71dc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7a71dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7a71e0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x7a71e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7a71e4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7a71e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7a71e8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7a71e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a71ec: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7a71ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7a71f0: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x7a71f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a71f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a71f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a71f8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a71f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a71fc: 0x14530004  bne         $v0, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A71FCu;
    {
        const bool branch_taken_0x7a71fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x7A7200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A71FCu;
        // 0x7a7200: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a71fc) {
            ctx->pc = 0x7A7210u;
            goto label_7a7210;
        }
    }
    ctx->pc = 0x7A7204u;
    // 0x7a7204: 0x90620012  lbu         $v0, 0x12($v1)
    ctx->pc = 0x7a7204u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x7a7208: 0x5440003d  bnel        $v0, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x7A7208u;
    {
        const bool branch_taken_0x7a7208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a7208) {
            ctx->pc = 0x7A720Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A7208u;
            // 0x7a720c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A7300u;
            goto label_7a7300;
        }
    }
    ctx->pc = 0x7A7210u;
label_7a7210:
    // 0x7a7210: 0x90630012  lbu         $v1, 0x12($v1)
    ctx->pc = 0x7a7210u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x7a7214: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7a7214u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7218: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7a7218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a721c: 0x12a8c0  sll         $s5, $s2, 3
    ctx->pc = 0x7a721cu;
    SET_GPR_S32(ctx, 21, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x7a7220: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x7A7220u;
    {
        const bool branch_taken_0x7a7220 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7A7224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7220u;
        // 0x7a7224: 0x3c14007a  lui         $s4, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)122 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7220) {
            ctx->pc = 0x7A728Cu;
            goto label_7a728c;
        }
    }
    ctx->pc = 0x7A7228u;
    // 0x7a7228: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7a7228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7a722c: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x7A722Cu;
    {
        const bool branch_taken_0x7a722c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A7230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A722Cu;
        // 0x7a7230: 0x8f8358b0  lw          $v1, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a722c) {
            ctx->pc = 0x7A7298u;
            goto label_7a7298;
        }
    }
    ctx->pc = 0x7A7234u;
    // 0x7a7234: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7A7234u;
    {
        const bool branch_taken_0x7a7234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a7234) {
            ctx->pc = 0x7A7278u;
            goto label_7a7278;
        }
    }
    ctx->pc = 0x7A723Cu;
    // 0x7a723c: 0x0  nop
    ctx->pc = 0x7a723cu;
    // NOP
label_7a7240:
    // 0x7a7240: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A7240u;
    {
        const bool branch_taken_0x7a7240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a7240) {
            ctx->pc = 0x7A7258u;
            goto label_7a7258;
        }
    }
    ctx->pc = 0x7A7248u;
    // 0x7a7248: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x7A7248u;
    SET_GPR_U32(ctx, 31, 0x7A7250u);
    ctx->pc = 0x7A724Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7248u;
    // 0x7a724c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x7A7248u, 0x7A7250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7250u;
label_7a7250:
    // 0x7a7250: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7A7250u;
    {
        const bool branch_taken_0x7a7250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a7250) {
            ctx->pc = 0x7A7260u;
            goto label_7a7260;
        }
    }
    ctx->pc = 0x7A7258u;
label_7a7258:
    // 0x7a7258: 0xc1f82bc  jal         func_7E0AF0
    ctx->pc = 0x7A7258u;
    SET_GPR_U32(ctx, 31, 0x7A7260u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7A7258u, 0x7A7260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7260u;
label_7a7260:
    // 0x7a7260: 0xc1ee066  jal         func_7B8198
    ctx->pc = 0x7A7260u;
    SET_GPR_U32(ctx, 31, 0x7A7268u);
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x7A7260u, 0x7A7268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7268u;
label_7a7268:
    // 0x7a7268: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A7268u;
    {
        const bool branch_taken_0x7a7268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a7268) {
            ctx->pc = 0x7A7278u;
            goto label_7a7278;
        }
    }
    ctx->pc = 0x7A7270u;
    // 0x7a7270: 0xc1ee00a  jal         func_7B8028
    ctx->pc = 0x7A7270u;
    SET_GPR_U32(ctx, 31, 0x7A7278u);
    ctx->pc = 0x7B8028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8028u, 0x7A7270u, 0x7A7278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7278u;
label_7a7278:
    // 0x7a7278: 0xc1e9f90  jal         func_7A7E40
    ctx->pc = 0x7A7278u;
    SET_GPR_U32(ctx, 31, 0x7A7280u);
    ctx->pc = 0x7A727Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A7278u;
    // 0x7a727c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E40u, 0x7A7278u, 0x7A7280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7280u;
label_7a7280:
    // 0x7a7280: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7a7280u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a7284: 0x1443ffee  bne         $v0, $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7A7284u;
    {
        const bool branch_taken_0x7a7284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7A7288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7284u;
        // 0x7a7288: 0x93821a1c  lbu         $v0, 0x1A1C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6684)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a7284) {
            ctx->pc = 0x7A7240u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a7240;
        }
    }
    ctx->pc = 0x7A728Cu;
label_7a728c:
    // 0x7a728c: 0xc1e99ea  jal         func_7A67A8
    ctx->pc = 0x7A728Cu;
    SET_GPR_U32(ctx, 31, 0x7A7294u);
    ctx->pc = 0x7A7290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A728Cu;
    // 0x7a7290: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A67A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A67A8u, 0x7A728Cu, 0x7A7294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A7294u;
label_7a7294:
    // 0x7a7294: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a7294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
label_7a7298:
    // 0x7a7298: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x7a7298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7a729c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7a729cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a72a0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7a72a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a72a4: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x7a72a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x7a72a8: 0x268966e0  addiu       $t1, $s4, 0x66E0
    ctx->pc = 0x7a72a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 20), 26336));
    // 0x7a72ac: 0xa0640012  sb          $a0, 0x12($v1)
    ctx->pc = 0x7a72acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 4));
    // 0x7a72b0: 0x8f8258b0  lw          $v0, 0x58B0($gp)
    ctx->pc = 0x7a72b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a72b4: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7a72b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7a72b8: 0xa046001c  sb          $a2, 0x1C($v0)
    ctx->pc = 0x7a72b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 28), (uint8_t)GPR_U32(ctx, 6));
    // 0x7a72bc: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a72bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a72c0: 0x8f8258ac  lw          $v0, 0x58AC($gp)
    ctx->pc = 0x7a72c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22700)));
    // 0x7a72c4: 0x8f865894  lw          $a2, 0x5894($gp)
    ctx->pc = 0x7a72c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22676)));
    // 0x7a72c8: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x7a72c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x7a72cc: 0x8f8858a8  lw          $t0, 0x58A8($gp)
    ctx->pc = 0x7a72ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22696)));
    // 0x7a72d0: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x7a72d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x7a72d4: 0x8f841a10  lw          $a0, 0x1A10($gp)
    ctx->pc = 0x7a72d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6672)));
    // 0x7a72d8: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x7a72d8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a72dc: 0xac730000  sw          $s3, 0x0($v1)
    ctx->pc = 0x7a72dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 19));
    // 0x7a72e0: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x7a72e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    // 0x7a72e4: 0xac560004  sw          $s6, 0x4($v0)
    ctx->pc = 0x7a72e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 22));
    // 0x7a72e8: 0xc1f5ec0  jal         func_7D7B00
    ctx->pc = 0x7A72E8u;
    SET_GPR_U32(ctx, 31, 0x7A72F0u);
    ctx->pc = 0x7A72ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A72E8u;
    // 0x7a72ec: 0x8c67000c  lw          $a3, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7B00u, 0x7A72E8u, 0x7A72F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A72F0u;
label_7a72f0:
    // 0x7a72f0: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7A72F0u;
    SET_GPR_U32(ctx, 31, 0x7A72F8u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7A72F0u, 0x7A72F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A72F8u;
label_7a72f8:
    // 0x7a72f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7a72f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a72fc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7a72fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7a7300:
    // 0x7a7300: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7a7300u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7304: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7a7304u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a7308: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7a7308u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a730c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7a730cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a7310: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7a7310u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a7314: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7a7314u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a7318: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7a7318u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a731c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a731cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a7320: 0x3e00008  jr          $ra
    ctx->pc = 0x7A7320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A7324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7320u;
        // 0x7a7324: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A7320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A7328u;
}
