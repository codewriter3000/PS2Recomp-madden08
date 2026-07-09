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

// Function: FUN_0022c200
// Address: 0x22c200 - 0x22c348
void FUN_0022c200_0x22c200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022c200_0x22c200");
#endif

    switch (ctx->pc) {
        case 0x22c224u: goto label_22c224;
        case 0x22c2b4u: goto label_22c2b4;
        case 0x22c2f8u: goto label_22c2f8;
        case 0x22c32cu: goto label_22c32c;
        default: break;
    }

    ctx->pc = 0x22c200u;

    // 0x22c200: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x22c200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x22c204: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x22c204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x22c208: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x22c208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x22c20c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22c20cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c210: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x22c210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x22c214: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22c214u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22c218: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x22c218u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c21c: 0xc19df78  jal         func_677DE0
    ctx->pc = 0x22C21Cu;
    SET_GPR_U32(ctx, 31, 0x22C224u);
    ctx->pc = 0x22C220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C21Cu;
    // 0x22c220: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DE0u, 0x22C21Cu, 0x22C224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C224u;
label_22c224:
    // 0x22c224: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x22c224u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x22c228: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x22c228u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x22c22c: 0x24664738  addiu       $a2, $v1, 0x4738
    ctx->pc = 0x22c22cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 18232));
    // 0x22c230: 0xac604738  sw          $zero, 0x4738($v1)
    ctx->pc = 0x22c230u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884738u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884738u, _value); } while (0);
    // 0x22c234: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x22c234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x22c238: 0xa4c00004  sh          $zero, 0x4($a2)
    ctx->pc = 0x22c238u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88473Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88473Cu, _value); } while (0);
    // 0x22c23c: 0xacc20008  sw          $v0, 0x8($a2)
    ctx->pc = 0x22c23cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x884740u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884740u, _value); } while (0);
    // 0x22c240: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x22c240u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x22c244: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x22c244u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x884744u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x884744u, _value); } while (0);
    // 0x22c248: 0x1624001c  bne         $s1, $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x22C248u;
    {
        const bool branch_taken_0x22c248 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 4));
        ctx->pc = 0x22C24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C248u;
        // 0x22c24c: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c248) {
            ctx->pc = 0x22C2BCu;
            goto label_22c2bc;
        }
    }
    ctx->pc = 0x22C250u;
    // 0x22c250: 0x2a020015  slti        $v0, $s0, 0x15
    ctx->pc = 0x22c250u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x22c254: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x22C254u;
    {
        const bool branch_taken_0x22c254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C254u;
        // 0x22c258: 0x8f82db24  lw          $v0, -0x24DC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957860)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c254) {
            ctx->pc = 0x22C288u;
            goto label_22c288;
        }
    }
    ctx->pc = 0x22C25Cu;
    // 0x22c25c: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x22c25cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x22c260: 0x246394e0  addiu       $v1, $v1, -0x6B20
    ctx->pc = 0x22c260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939872));
    // 0x22c264: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22c264u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22c268: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22c268u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22c26c: 0x8fa80010  lw          $t0, 0x10($sp)
    ctx->pc = 0x22c26cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c270: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22c270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c274: 0x8f8adb28  lw          $t2, -0x24D8($gp)
    ctx->pc = 0x22c274u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957864)));
    // 0x22c278: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x22c278u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22c27c: 0x24a57298  addiu       $a1, $a1, 0x7298
    ctx->pc = 0x22c27cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29336));
    // 0x22c280: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x22C280u;
    {
        const bool branch_taken_0x22c280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C280u;
        // 0x22c284: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c280) {
            ctx->pc = 0x22C2F0u;
            goto label_22c2f0;
        }
    }
    ctx->pc = 0x22C288u;
label_22c288:
    // 0x22c288: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x22c288u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x22c28c: 0x246394e0  addiu       $v1, $v1, -0x6B20
    ctx->pc = 0x22c28cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939872));
    // 0x22c290: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22c290u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22c294: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22c294u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22c298: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x22c298u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c29c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22c29cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c2a0: 0x8f89db28  lw          $t1, -0x24D8($gp)
    ctx->pc = 0x22c2a0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957864)));
    // 0x22c2a4: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x22c2a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22c2a8: 0x24a57340  addiu       $a1, $a1, 0x7340
    ctx->pc = 0x22c2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29504));
    // 0x22c2ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22C2ACu;
    SET_GPR_U32(ctx, 31, 0x22C2B4u);
    ctx->pc = 0x22C2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C2ACu;
    // 0x22c2b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22C2ACu, 0x22C2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C2B4u;
label_22c2b4:
    // 0x22c2b4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x22C2B4u;
    {
        const bool branch_taken_0x22c2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C2B4u;
        // 0x22c2b8: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c2b4) {
            ctx->pc = 0x22C330u;
            goto label_22c330;
        }
    }
    ctx->pc = 0x22C2BCu;
label_22c2bc:
    // 0x22c2bc: 0x2a020015  slti        $v0, $s0, 0x15
    ctx->pc = 0x22c2bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x22c2c0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x22C2C0u;
    {
        const bool branch_taken_0x22c2c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C2C0u;
        // 0x22c2c4: 0x8f82db24  lw          $v0, -0x24DC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957860)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c2c0) {
            ctx->pc = 0x22C300u;
            goto label_22c300;
        }
    }
    ctx->pc = 0x22C2C8u;
    // 0x22c2c8: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x22c2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x22c2cc: 0x246394e0  addiu       $v1, $v1, -0x6B20
    ctx->pc = 0x22c2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939872));
    // 0x22c2d0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22c2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22c2d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22c2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22c2d8: 0x8f8adb28  lw          $t2, -0x24D8($gp)
    ctx->pc = 0x22c2d8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957864)));
    // 0x22c2dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22c2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c2e0: 0x24a573d0  addiu       $a1, $a1, 0x73D0
    ctx->pc = 0x22c2e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29648));
    // 0x22c2e4: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x22c2e4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22c2e8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x22c2e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c2ec: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x22c2ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_22c2f0:
    // 0x22c2f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22C2F0u;
    SET_GPR_U32(ctx, 31, 0x22C2F8u);
    ctx->pc = 0x22C2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C2F0u;
    // 0x22c2f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22C2F0u, 0x22C2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C2F8u;
label_22c2f8:
    // 0x22c2f8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x22C2F8u;
    {
        const bool branch_taken_0x22c2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C2F8u;
        // 0x22c2fc: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c2f8) {
            ctx->pc = 0x22C330u;
            goto label_22c330;
        }
    }
    ctx->pc = 0x22C300u;
label_22c300:
    // 0x22c300: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x22c300u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x22c304: 0x246394e0  addiu       $v1, $v1, -0x6B20
    ctx->pc = 0x22c304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939872));
    // 0x22c308: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22c308u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22c30c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22c30cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22c310: 0x8f89db28  lw          $t1, -0x24D8($gp)
    ctx->pc = 0x22c310u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957864)));
    // 0x22c314: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22c314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22c318: 0x24a57430  addiu       $a1, $a1, 0x7430
    ctx->pc = 0x22c318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29744));
    // 0x22c31c: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x22c31cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22c320: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x22c320u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c324: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22C324u;
    SET_GPR_U32(ctx, 31, 0x22C32Cu);
    ctx->pc = 0x22C328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C324u;
    // 0x22c328: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22C324u, 0x22C32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C32Cu;
label_22c32c:
    // 0x22c32c: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x22c32cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_22c330:
    // 0x22c330: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x22c330u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22c334: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x22c334u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22c338: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22c338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c33c: 0xa782db2e  sh          $v0, -0x24D2($gp)
    ctx->pc = 0x22c33cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294957870), (uint16_t)GPR_U32(ctx, 2));
    // 0x22c340: 0x3e00008  jr          $ra
    ctx->pc = 0x22C340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C340u;
        // 0x22c344: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C348u;
}
