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

// Function: FUN_0021d658
// Address: 0x21d658 - 0x21d840
void FUN_0021d658_0x21d658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0021d658_0x21d658");
#endif

    switch (ctx->pc) {
        case 0x21d6b0u: goto label_21d6b0;
        case 0x21d6c8u: goto label_21d6c8;
        default: break;
    }

    ctx->pc = 0x21d658u;

    // 0x21d658: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x21d658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x21d65c: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x21d65cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x21d660: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x21d660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x21d664: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x21d664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x21d668: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x21d668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d66c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x21d66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x21d670: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x21d670u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d674: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x21d674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x21d678: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x21d678u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d67c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x21d67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x21d680: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x21d680u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d684: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x21d684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x21d688: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x21d688u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21d68c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x21d68cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x21d690: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x21d690u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d694: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x21d694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x21d698: 0x24560e00  addiu       $s6, $v0, 0xE00
    ctx->pc = 0x21d698u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 3584));
    // 0x21d69c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x21d69cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x21d6a0: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x21d6a0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d6a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21d6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21d6a8: 0x3c1e0014  lui         $fp, 0x14
    ctx->pc = 0x21d6a8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)20 << 16));
    // 0x21d6ac: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x21d6acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_21d6b0:
    // 0x21d6b0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x21d6b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d6b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21d6b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d6b8: 0x27c50460  addiu       $a1, $fp, 0x460
    ctx->pc = 0x21d6b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 1120));
    // 0x21d6bc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21d6bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d6c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21D6C0u;
    SET_GPR_U32(ctx, 31, 0x21D6C8u);
    ctx->pc = 0x21D6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21D6C0u;
    // 0x21d6c4: 0x2e0402d  daddu       $t0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21D6C0u, 0x21D6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21D6C8u;
label_21d6c8:
    // 0x21d6c8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x21d6c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d6cc: 0x10e00007  beqz        $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x21D6CCu;
    {
        const bool branch_taken_0x21d6cc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D6CCu;
        // 0x21d6d0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d6cc) {
            ctx->pc = 0x21D6ECu;
            goto label_21d6ec;
        }
    }
    ctx->pc = 0x21D6D4u;
    // 0x21d6d4: 0x10e20005  beq         $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x21D6D4u;
    {
        const bool branch_taken_0x21d6d4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x21D6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D6D4u;
        // 0x21d6d8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d6d4) {
            ctx->pc = 0x21D6ECu;
            goto label_21d6ec;
        }
    }
    ctx->pc = 0x21D6DCu;
    // 0x21d6dc: 0x10e20003  beq         $a3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21D6DCu;
    {
        const bool branch_taken_0x21d6dc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x21D6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D6DCu;
        // 0x21d6e0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d6dc) {
            ctx->pc = 0x21D6ECu;
            goto label_21d6ec;
        }
    }
    ctx->pc = 0x21D6E4u;
    // 0x21d6e4: 0x14e20045  bne         $a3, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x21D6E4u;
    {
        const bool branch_taken_0x21d6e4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x21D6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D6E4u;
        // 0x21d6e8: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d6e4) {
            ctx->pc = 0x21D7FCu;
            goto label_21d7fc;
        }
    }
    ctx->pc = 0x21D6ECu;
label_21d6ec:
    // 0x21d6ec: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
    ctx->pc = 0x21D6ECu;
    {
        const bool branch_taken_0x21d6ec = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D6ECu;
        // 0x21d6f0: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d6ec) {
            ctx->pc = 0x21D700u;
            goto label_21d700;
        }
    }
    ctx->pc = 0x21D6F4u;
    // 0x21d6f4: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x21d6f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d6f8: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x21d6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x21d6fc: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x21d6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_21d700:
    // 0x21d700: 0x12400008  beqz        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x21D700u;
    {
        const bool branch_taken_0x21d700 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D700u;
        // 0x21d704: 0x1020c2  srl         $a0, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d700) {
            ctx->pc = 0x21D724u;
            goto label_21d724;
        }
    }
    ctx->pc = 0x21D708u;
    // 0x21d708: 0x32030007  andi        $v1, $s0, 0x7
    ctx->pc = 0x21d708u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x21d70c: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x21d70cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
    // 0x21d710: 0x741804  sllv        $v1, $s4, $v1
    ctx->pc = 0x21d710u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 3) & 0x1F));
    // 0x21d714: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x21d714u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21d718: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x21d718u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x21d71c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x21d71cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x21d720: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x21d720u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_21d724:
    // 0x21d724: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x21D724u;
    {
        const bool branch_taken_0x21d724 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D724u;
        // 0x21d728: 0x1020c2  srl         $a0, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d724) {
            ctx->pc = 0x21D748u;
            goto label_21d748;
        }
    }
    ctx->pc = 0x21D72Cu;
    // 0x21d72c: 0x32030007  andi        $v1, $s0, 0x7
    ctx->pc = 0x21d72cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
    // 0x21d730: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x21d730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x21d734: 0x741804  sllv        $v1, $s4, $v1
    ctx->pc = 0x21d734u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 3) & 0x1F));
    // 0x21d738: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x21d738u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21d73c: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x21d73cu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x21d740: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x21d740u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x21d744: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x21d744u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_21d748:
    // 0x21d748: 0x12400015  beqz        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x21D748u;
    {
        const bool branch_taken_0x21d748 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D748u;
        // 0x21d74c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d748) {
            ctx->pc = 0x21D7A0u;
            goto label_21d7a0;
        }
    }
    ctx->pc = 0x21D750u;
    // 0x21d750: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x21d750u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d754: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x21d754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x21d758: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x21d758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21d75c: 0x83202b  sltu        $a0, $a0, $v1
    ctx->pc = 0x21d75cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x21d760: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x21D760u;
    {
        const bool branch_taken_0x21d760 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D760u;
        // 0x21d764: 0x1030c2  srl         $a2, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d760) {
            ctx->pc = 0x21D7A0u;
            goto label_21d7a0;
        }
    }
    ctx->pc = 0x21D768u;
    // 0x21d768: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x21D768u;
    {
        const bool branch_taken_0x21d768 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D768u;
        // 0x21d76c: 0x32050007  andi        $a1, $s0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d768) {
            ctx->pc = 0x21D788u;
            goto label_21d788;
        }
    }
    ctx->pc = 0x21D770u;
    // 0x21d770: 0x2661021  addu        $v0, $s3, $a2
    ctx->pc = 0x21d770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x21d774: 0xb42004  sllv        $a0, $s4, $a1
    ctx->pc = 0x21d774u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 5) & 0x1F));
    // 0x21d778: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x21d778u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21d77c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x21d77cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x21d780: 0x10640007  beq         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21D780u;
    {
        const bool branch_taken_0x21d780 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x21d780) {
            ctx->pc = 0x21D7A0u;
            goto label_21d7a0;
        }
    }
    ctx->pc = 0x21D788u;
label_21d788:
    // 0x21d788: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x21d788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x21d78c: 0xb42004  sllv        $a0, $s4, $a1
    ctx->pc = 0x21d78cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 5) & 0x1F));
    // 0x21d790: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x21d790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x21d794: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x21d794u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21d798: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x21d798u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x21d79c: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x21d79cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_21d7a0:
    // 0x21d7a0: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x21D7A0u;
    {
        const bool branch_taken_0x21d7a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D7A0u;
        // 0x21d7a4: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d7a0) {
            ctx->pc = 0x21D7F8u;
            goto label_21d7f8;
        }
    }
    ctx->pc = 0x21D7A8u;
    // 0x21d7a8: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x21d7a8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21d7ac: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x21d7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x21d7b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x21d7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21d7b4: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x21d7b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x21d7b8: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x21D7B8u;
    {
        const bool branch_taken_0x21d7b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D7B8u;
        // 0x21d7bc: 0x1030c2  srl         $a2, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d7b8) {
            ctx->pc = 0x21D7F8u;
            goto label_21d7f8;
        }
    }
    ctx->pc = 0x21D7C0u;
    // 0x21d7c0: 0x12600007  beqz        $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x21D7C0u;
    {
        const bool branch_taken_0x21d7c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x21D7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D7C0u;
        // 0x21d7c4: 0x32050007  andi        $a1, $s0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d7c0) {
            ctx->pc = 0x21D7E0u;
            goto label_21d7e0;
        }
    }
    ctx->pc = 0x21D7C8u;
    // 0x21d7c8: 0x2661021  addu        $v0, $s3, $a2
    ctx->pc = 0x21d7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 6)));
    // 0x21d7cc: 0xb42004  sllv        $a0, $s4, $a1
    ctx->pc = 0x21d7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 5) & 0x1F));
    // 0x21d7d0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x21d7d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21d7d4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x21d7d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x21d7d8: 0x10640008  beq         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x21D7D8u;
    {
        const bool branch_taken_0x21d7d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x21D7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D7D8u;
        // 0x21d7dc: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d7d8) {
            ctx->pc = 0x21D7FCu;
            goto label_21d7fc;
        }
    }
    ctx->pc = 0x21D7E0u;
label_21d7e0:
    // 0x21d7e0: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x21d7e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x21d7e4: 0xb42004  sllv        $a0, $s4, $a1
    ctx->pc = 0x21d7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), GPR_U32(ctx, 5) & 0x1F));
    // 0x21d7e8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x21d7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x21d7ec: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x21d7ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21d7f0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x21d7f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x21d7f4: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x21d7f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_21d7f8:
    // 0x21d7f8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x21d7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_21d7fc:
    // 0x21d7fc: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x21d7fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21d800: 0x2e020015  sltiu       $v0, $s0, 0x15
    ctx->pc = 0x21d800u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x21d804: 0x1440ffaa  bnez        $v0, . + 4 + (-0x56 << 2)
    ctx->pc = 0x21D804u;
    {
        const bool branch_taken_0x21d804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21D808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D804u;
        // 0x21d808: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21d804) {
            ctx->pc = 0x21D6B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_21d6b0;
        }
    }
    ctx->pc = 0x21D80Cu;
    // 0x21d80c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x21d80cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21d810: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x21d810u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21d814: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x21d814u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21d818: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x21d818u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21d81c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x21d81cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21d820: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x21d820u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21d824: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x21d824u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21d828: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x21d828u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21d82c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x21d82cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21d830: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x21d830u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21d834: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21d834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21d838: 0x3e00008  jr          $ra
    ctx->pc = 0x21D838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21D83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21D838u;
        // 0x21d83c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21D838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21D840u;
}
