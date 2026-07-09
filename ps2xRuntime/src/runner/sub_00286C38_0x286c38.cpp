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

// Function: sub_00286C38
// Address: 0x286c38 - 0x286e08
void sub_00286C38_0x286c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00286C38_0x286c38");
#endif

    switch (ctx->pc) {
        case 0x286c5cu: goto label_286c5c;
        default: break;
    }

    ctx->pc = 0x286c38u;

    // 0x286c38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x286c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x286c3c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x286c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x286c40: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x286c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x286c44: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x286c44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x286c48: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x286c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x286c4c: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x286c4cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x286c50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x286c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x286c54: 0xc0a3552  jal         func_28D548
    ctx->pc = 0x286C54u;
    SET_GPR_U32(ctx, 31, 0x286C5Cu);
    ctx->pc = 0x286C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286C54u;
    // 0x286c58: 0x30d2ffff  andi        $s2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D548u, 0x286C54u, 0x286C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x286C5Cu;
label_286c5c:
    // 0x286c5c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x286c5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286c60: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x286c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x286c64: 0x16220021  bne         $s1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x286C64u;
    {
        const bool branch_taken_0x286c64 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x286C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286C64u;
        // 0x286c68: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286c64) {
            ctx->pc = 0x286CECu;
            goto label_286cec;
        }
    }
    ctx->pc = 0x286C6Cu;
    // 0x286c6c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x286c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x286c70: 0x24c40020  addiu       $a0, $a2, 0x20
    ctx->pc = 0x286c70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x286c74: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x286c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x286c78: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x286c78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286c7c: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x286c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x286c80: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x286c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x286c84: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x286C84u;
    {
        const bool branch_taken_0x286c84 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x286C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286C84u;
        // 0x286c88: 0x80482d  daddu       $t1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286c84) {
            ctx->pc = 0x286CA0u;
            goto label_286ca0;
        }
    }
    ctx->pc = 0x286C8Cu;
    // 0x286c8c: 0x90c20046  lbu         $v0, 0x46($a2)
    ctx->pc = 0x286c8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 70)));
    // 0x286c90: 0x24c80038  addiu       $t0, $a2, 0x38
    ctx->pc = 0x286c90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 56));
    // 0x286c94: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x286c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x286c98: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x286C98u;
    {
        const bool branch_taken_0x286c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286C98u;
        // 0x286c9c: 0xa0c20046  sb          $v0, 0x46($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 70), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286c98) {
            ctx->pc = 0x286CC4u;
            goto label_286cc4;
        }
    }
    ctx->pc = 0x286CA0u;
label_286ca0:
    // 0x286ca0: 0x24c30038  addiu       $v1, $a2, 0x38
    ctx->pc = 0x286ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 56));
    // 0x286ca4: 0x240501ff  addiu       $a1, $zero, 0x1FF
    ctx->pc = 0x286ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x286ca8: 0x672021  addu        $a0, $v1, $a3
    ctx->pc = 0x286ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x286cac: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x286cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x286cb0: 0x10450004  beq         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x286CB0u;
    {
        const bool branch_taken_0x286cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x286CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286CB0u;
        // 0x286cb4: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286cb0) {
            ctx->pc = 0x286CC4u;
            goto label_286cc4;
        }
    }
    ctx->pc = 0x286CB8u;
    // 0x286cb8: 0x90c20047  lbu         $v0, 0x47($a2)
    ctx->pc = 0x286cb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 71)));
    // 0x286cbc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x286cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x286cc0: 0xa0c20047  sb          $v0, 0x47($a2)
    ctx->pc = 0x286cc0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 71), (uint8_t)GPR_U32(ctx, 2));
label_286cc4:
    // 0x286cc4: 0x1271821  addu        $v1, $t1, $a3
    ctx->pc = 0x286cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x286cc8: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x286cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x286ccc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x286cccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x286cd0: 0xc72021  addu        $a0, $a2, $a3
    ctx->pc = 0x286cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x286cd4: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x286cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x286cd8: 0x1072821  addu        $a1, $t0, $a3
    ctx->pc = 0x286cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x286cdc: 0xac83002c  sw          $v1, 0x2C($a0)
    ctx->pc = 0x286cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 3));
    // 0x286ce0: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x286ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x286ce4: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x286CE4u;
    {
        const bool branch_taken_0x286ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286CE4u;
        // 0x286ce8: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286ce4) {
            ctx->pc = 0x286DECu;
            goto label_286dec;
        }
    }
    ctx->pc = 0x286CECu;
label_286cec:
    // 0x286cec: 0x16220021  bne         $s1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x286CECu;
    {
        const bool branch_taken_0x286cec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x286CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286CECu;
        // 0x286cf0: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286cec) {
            ctx->pc = 0x286D74u;
            goto label_286d74;
        }
    }
    ctx->pc = 0x286CF4u;
    // 0x286cf4: 0x24c40020  addiu       $a0, $a2, 0x20
    ctx->pc = 0x286cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x286cf8: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x286cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x286cfc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x286cfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286d00: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x286d00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x286d04: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x286d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x286d08: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x286D08u;
    {
        const bool branch_taken_0x286d08 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x286D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286D08u;
        // 0x286d0c: 0x80482d  daddu       $t1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286d08) {
            ctx->pc = 0x286D2Cu;
            goto label_286d2c;
        }
    }
    ctx->pc = 0x286D10u;
    // 0x286d10: 0x90c30046  lbu         $v1, 0x46($a2)
    ctx->pc = 0x286d10u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 70)));
    // 0x286d14: 0x24c80038  addiu       $t0, $a2, 0x38
    ctx->pc = 0x286d14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 56));
    // 0x286d18: 0x90c20047  lbu         $v0, 0x47($a2)
    ctx->pc = 0x286d18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 71)));
    // 0x286d1c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x286d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x286d20: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x286d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x286d24: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x286D24u;
    {
        const bool branch_taken_0x286d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286D24u;
        // 0x286d28: 0xa0c30046  sb          $v1, 0x46($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 70), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286d24) {
            ctx->pc = 0x286D4Cu;
            goto label_286d4c;
        }
    }
    ctx->pc = 0x286D2Cu;
label_286d2c:
    // 0x286d2c: 0x24c30038  addiu       $v1, $a2, 0x38
    ctx->pc = 0x286d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 56));
    // 0x286d30: 0x240501ff  addiu       $a1, $zero, 0x1FF
    ctx->pc = 0x286d30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x286d34: 0x672021  addu        $a0, $v1, $a3
    ctx->pc = 0x286d34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x286d38: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x286d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x286d3c: 0x14450004  bne         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x286D3Cu;
    {
        const bool branch_taken_0x286d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x286D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286D3Cu;
        // 0x286d40: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286d3c) {
            ctx->pc = 0x286D50u;
            goto label_286d50;
        }
    }
    ctx->pc = 0x286D44u;
    // 0x286d44: 0x90c20047  lbu         $v0, 0x47($a2)
    ctx->pc = 0x286d44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 71)));
    // 0x286d48: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x286d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_286d4c:
    // 0x286d4c: 0xa0c20047  sb          $v0, 0x47($a2)
    ctx->pc = 0x286d4cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 71), (uint8_t)GPR_U32(ctx, 2));
label_286d50:
    // 0x286d50: 0x1071821  addu        $v1, $t0, $a3
    ctx->pc = 0x286d50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x286d54: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x286d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x286d58: 0xac720000  sw          $s2, 0x0($v1)
    ctx->pc = 0x286d58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 18));
    // 0x286d5c: 0x1272021  addu        $a0, $t1, $a3
    ctx->pc = 0x286d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x286d60: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x286d60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x286d64: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x286d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x286d68: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x286d68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x286d6c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x286D6Cu;
    {
        const bool branch_taken_0x286d6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286D6Cu;
        // 0x286d70: 0xac62002c  sw          $v0, 0x2C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286d6c) {
            ctx->pc = 0x286DECu;
            goto label_286dec;
        }
    }
    ctx->pc = 0x286D74u;
label_286d74:
    // 0x286d74: 0x24c40038  addiu       $a0, $a2, 0x38
    ctx->pc = 0x286d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 56));
    // 0x286d78: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x286d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x286d7c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x286d7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286d80: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x286d80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x286d84: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x286d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x286d88: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x286D88u;
    {
        const bool branch_taken_0x286d88 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x286D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286D88u;
        // 0x286d8c: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286d88) {
            ctx->pc = 0x286DACu;
            goto label_286dac;
        }
    }
    ctx->pc = 0x286D90u;
    // 0x286d90: 0x90c30047  lbu         $v1, 0x47($a2)
    ctx->pc = 0x286d90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 71)));
    // 0x286d94: 0x24c90020  addiu       $t1, $a2, 0x20
    ctx->pc = 0x286d94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x286d98: 0x90c20046  lbu         $v0, 0x46($a2)
    ctx->pc = 0x286d98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 70)));
    // 0x286d9c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x286d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x286da0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x286da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x286da4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x286DA4u;
    {
        const bool branch_taken_0x286da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286DA4u;
        // 0x286da8: 0xa0c30047  sb          $v1, 0x47($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 71), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286da4) {
            ctx->pc = 0x286DCCu;
            goto label_286dcc;
        }
    }
    ctx->pc = 0x286DACu;
label_286dac:
    // 0x286dac: 0x24c30020  addiu       $v1, $a2, 0x20
    ctx->pc = 0x286dacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x286db0: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x286db0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x286db4: 0x672021  addu        $a0, $v1, $a3
    ctx->pc = 0x286db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x286db8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x286db8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x286dbc: 0x14450004  bne         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x286DBCu;
    {
        const bool branch_taken_0x286dbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x286DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286DBCu;
        // 0x286dc0: 0x60482d  daddu       $t1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286dbc) {
            ctx->pc = 0x286DD0u;
            goto label_286dd0;
        }
    }
    ctx->pc = 0x286DC4u;
    // 0x286dc4: 0x90c20046  lbu         $v0, 0x46($a2)
    ctx->pc = 0x286dc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 70)));
    // 0x286dc8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x286dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_286dcc:
    // 0x286dcc: 0xa0c20046  sb          $v0, 0x46($a2)
    ctx->pc = 0x286dccu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 70), (uint8_t)GPR_U32(ctx, 2));
label_286dd0:
    // 0x286dd0: 0x1271021  addu        $v0, $t1, $a3
    ctx->pc = 0x286dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x286dd4: 0xc71821  addu        $v1, $a2, $a3
    ctx->pc = 0x286dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x286dd8: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x286dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x286ddc: 0x1072021  addu        $a0, $t0, $a3
    ctx->pc = 0x286ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x286de0: 0xac72002c  sw          $s2, 0x2C($v1)
    ctx->pc = 0x286de0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 18));
    // 0x286de4: 0x240201ff  addiu       $v0, $zero, 0x1FF
    ctx->pc = 0x286de4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x286de8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x286de8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_286dec:
    // 0x286dec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x286decu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x286df0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x286df0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x286df4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x286df4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x286df8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x286df8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x286dfc: 0x3e00008  jr          $ra
    ctx->pc = 0x286DFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x286E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286DFCu;
        // 0x286e00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286DFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x286E04u;
    // 0x286e04: 0x0  nop
    ctx->pc = 0x286e04u;
    // NOP
}
