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

// Function: sub_00845D48
// Address: 0x845d48 - 0x845f78
void sub_00845D48_0x845d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00845D48_0x845d48");
#endif

    switch (ctx->pc) {
        case 0x845da0u: goto label_845da0;
        case 0x845dbcu: goto label_845dbc;
        case 0x845df0u: goto label_845df0;
        case 0x845e08u: goto label_845e08;
        case 0x845e48u: goto label_845e48;
        case 0x845e78u: goto label_845e78;
        case 0x845e80u: goto label_845e80;
        case 0x845eb8u: goto label_845eb8;
        case 0x845efcu: goto label_845efc;
        case 0x845f1cu: goto label_845f1c;
        default: break;
    }

    ctx->pc = 0x845d48u;

    // 0x845d48: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x845d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x845d4c: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x845d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x845d50: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x845d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x845d54: 0x2443e778  addiu       $v1, $v0, -0x1888
    ctx->pc = 0x845d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961016));
    // 0x845d58: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x845d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x845d5c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x845d5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x845d60: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x845d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x845d64: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x845d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x845d68: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x845d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x845d6c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x845d6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x845d70: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x845d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x845d74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x845d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x845d78: 0x84940008  lh          $s4, 0x8($a0)
    ctx->pc = 0x845d78u;
    SET_GPR_S32(ctx, 20, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x845d7c: 0x8c930000  lw          $s3, 0x0($a0)
    ctx->pc = 0x845d7cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x845d80: 0xa440e778  sh          $zero, -0x1888($v0)
    ctx->pc = 0x845d80u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x97E778u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x97E778u, _value); } while (0);
    // 0x845d84: 0xa4600002  sh          $zero, 0x2($v1)
    ctx->pc = 0x845d84u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x97E77Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x97E77Au, _value); } while (0);
    // 0x845d88: 0x1a800013  blez        $s4, . + 4 + (0x13 << 2)
    ctx->pc = 0x845D88u;
    {
        const bool branch_taken_0x845d88 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x845D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845D88u;
        // 0x845d8c: 0xa7805b74  sh          $zero, 0x5B74($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 23412), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845d88) {
            ctx->pc = 0x845DD8u;
            goto label_845dd8;
        }
    }
    ctx->pc = 0x845D90u;
    // 0x845d90: 0x3c150001  lui         $s5, 0x1
    ctx->pc = 0x845d90u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)1 << 16));
    // 0x845d94: 0x149400  sll         $s2, $s4, 16
    ctx->pc = 0x845d94u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 20), 16));
    // 0x845d98: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x845d98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x845d9c: 0x3c160001  lui         $s6, 0x1
    ctx->pc = 0x845d9cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
label_845da0:
    // 0x845da0: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x845da0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x845da4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x845DA4u;
    {
        const bool branch_taken_0x845da4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x845DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845DA4u;
        // 0x845da8: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845da4) {
            ctx->pc = 0x845DBCu;
            goto label_845dbc;
        }
    }
    ctx->pc = 0x845DACu;
    // 0x845dac: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x845dacu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x845db0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x845db0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x845db4: 0xc211ae2  jal         func_846B88
    ctx->pc = 0x845DB4u;
    SET_GPR_U32(ctx, 31, 0x845DBCu);
    ctx->pc = 0x845DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x845DB4u;
    // 0x845db8: 0x122403  sra         $a0, $s2, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846B88u, 0x845DB4u, 0x845DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x845DBCu;
label_845dbc:
    // 0x845dbc: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x845dbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x845dc0: 0x2569021  addu        $s2, $s2, $s6
    ctx->pc = 0x845dc0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 22)));
    // 0x845dc4: 0x22c03  sra         $a1, $v0, 16
    ctx->pc = 0x845dc4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
    // 0x845dc8: 0x2b6a821  addu        $s5, $s5, $s6
    ctx->pc = 0x845dc8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 22)));
    // 0x845dcc: 0xb4102a  slt         $v0, $a1, $s4
    ctx->pc = 0x845dccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x845dd0: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x845DD0u;
    {
        const bool branch_taken_0x845dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x845DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845DD0u;
        // 0x845dd4: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845dd0) {
            ctx->pc = 0x845DA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_845da0;
        }
    }
    ctx->pc = 0x845DD8u;
label_845dd8:
    // 0x845dd8: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x845dd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x845ddc: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x845DDCu;
    {
        const bool branch_taken_0x845ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x845DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845DDCu;
        // 0x845de0: 0x2690ffff  addiu       $s0, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845ddc) {
            ctx->pc = 0x845E54u;
            goto label_845e54;
        }
    }
    ctx->pc = 0x845DE4u;
    // 0x845de4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x845de4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x845de8: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x845de8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x845dec: 0x0  nop
    ctx->pc = 0x845decu;
    // NOP
label_845df0:
    // 0x845df0: 0x26280001  addiu       $t0, $s1, 0x1
    ctx->pc = 0x845df0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x845df4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x845DF4u;
    {
        const bool branch_taken_0x845df4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x845DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845DF4u;
        // 0x845df8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845df4) {
            ctx->pc = 0x845E24u;
            goto label_845e24;
        }
    }
    ctx->pc = 0x845DFCu;
    // 0x845dfc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x845dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x845e00: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x845e00u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x845e04: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x845e04u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
label_845e08:
    // 0x845e08: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x845e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x845e0c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x845e0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x845e10: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x845e10u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x845e14: 0x22c03  sra         $a1, $v0, 16
    ctx->pc = 0x845e14u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
    // 0x845e18: 0x0  nop
    ctx->pc = 0x845e18u;
    // NOP
    // 0x845e1c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x845E1Cu;
    {
        const bool branch_taken_0x845e1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x845E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845E1Cu;
        // 0x845e20: 0xc73021  addu        $a2, $a2, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845e1c) {
            ctx->pc = 0x845E08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_845e08;
        }
    }
    ctx->pc = 0x845E24u;
label_845e24:
    // 0x845e24: 0xb42021  addu        $a0, $a1, $s4
    ctx->pc = 0x845e24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    // 0x845e28: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x845e28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x845e2c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x845e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x845e30: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x845e30u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x845e34: 0x3111ffff  andi        $s1, $t0, 0xFFFF
    ctx->pc = 0x845e34u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x845e38: 0xa4520000  sh          $s2, 0x0($v0)
    ctx->pc = 0x845e38u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 18));
    // 0x845e3c: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x845e3cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x845e40: 0xc211ae2  jal         func_846B88
    ctx->pc = 0x845E40u;
    SET_GPR_U32(ctx, 31, 0x845E48u);
    ctx->pc = 0x845E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x845E40u;
    // 0x845e44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846B88u, 0x845E40u, 0x845E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x845E48u;
label_845e48:
    // 0x845e48: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x845e48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x845e4c: 0x5440ffe8  bnel        $v0, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x845E4Cu;
    {
        const bool branch_taken_0x845e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x845e4c) {
            ctx->pc = 0x845E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x845E4Cu;
            // 0x845e50: 0x96620000  lhu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x845DF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_845df0;
        }
    }
    ctx->pc = 0x845E54u;
label_845e54:
    // 0x845e54: 0x87825b74  lh          $v0, 0x5B74($gp)
    ctx->pc = 0x845e54u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23412)));
    // 0x845e58: 0x101c00  sll         $v1, $s0, 16
    ctx->pc = 0x845e58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x845e5c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x845e5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x845e60: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x845E60u;
    {
        const bool branch_taken_0x845e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x845E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845E60u;
        // 0x845e64: 0x38c03  sra         $s1, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845e60) {
            ctx->pc = 0x845F14u;
            goto label_845f14;
        }
    }
    ctx->pc = 0x845E68u;
    // 0x845e68: 0x111c00  sll         $v1, $s1, 16
    ctx->pc = 0x845e68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x845e6c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x845e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x845e70: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x845e70u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x845e74: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x845e74u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
label_845e78:
    // 0x845e78: 0xc211b16  jal         func_846C58
    ctx->pc = 0x845E78u;
    SET_GPR_U32(ctx, 31, 0x845E80u);
    ctx->pc = 0x846C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846C58u, 0x845E78u, 0x845E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x845E80u;
label_845e80:
    // 0x845e80: 0x8f845b68  lw          $a0, 0x5B68($gp)
    ctx->pc = 0x845e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23400)));
    // 0x845e84: 0x21c3a  dsrl        $v1, $v0, 16
    ctx->pc = 0x845e84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) >> 16);
    // 0x845e88: 0xa7a20010  sh          $v0, 0x10($sp)
    ctx->pc = 0x845e88u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x845e8c: 0xa7a30012  sh          $v1, 0x12($sp)
    ctx->pc = 0x845e8cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x845e90: 0x8ba20013  lwl         $v0, 0x13($sp)
    ctx->pc = 0x845e90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x845e94: 0x9ba20010  lwr         $v0, 0x10($sp)
    ctx->pc = 0x845e94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x845e98: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x845e98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x845e9c: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x845e9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x845ea0: 0x87a20000  lh          $v0, 0x0($sp)
    ctx->pc = 0x845ea0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x845ea4: 0x97b00002  lhu         $s0, 0x2($sp)
    ctx->pc = 0x845ea4u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x845ea8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x845ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x845eac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x845eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x845eb0: 0xc211b16  jal         func_846C58
    ctx->pc = 0x845EB0u;
    SET_GPR_U32(ctx, 31, 0x845EB8u);
    ctx->pc = 0x845EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x845EB0u;
    // 0x845eb4: 0xa4510000  sh          $s1, 0x0($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x846C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846C58u, 0x845EB0u, 0x845EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x845EB8u;
label_845eb8:
    // 0x845eb8: 0x8f855b68  lw          $a1, 0x5B68($gp)
    ctx->pc = 0x845eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23400)));
    // 0x845ebc: 0x21c3a  dsrl        $v1, $v0, 16
    ctx->pc = 0x845ebcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) >> 16);
    // 0x845ec0: 0xa7a20010  sh          $v0, 0x10($sp)
    ctx->pc = 0x845ec0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x845ec4: 0xa7a30012  sh          $v1, 0x12($sp)
    ctx->pc = 0x845ec4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x845ec8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x845ec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x845ecc: 0x8ba70013  lwl         $a3, 0x13($sp)
    ctx->pc = 0x845eccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x845ed0: 0x9ba70010  lwr         $a3, 0x10($sp)
    ctx->pc = 0x845ed0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x845ed4: 0xaba70003  swl         $a3, 0x3($sp)
    ctx->pc = 0x845ed4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x845ed8: 0xbba70000  swr         $a3, 0x0($sp)
    ctx->pc = 0x845ed8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x845edc: 0x87a20000  lh          $v0, 0x0($sp)
    ctx->pc = 0x845edcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x845ee0: 0x97a30002  lhu         $v1, 0x2($sp)
    ctx->pc = 0x845ee0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x845ee4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x845ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x845ee8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x845ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x845eec: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x845eecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x845ef0: 0xa4510000  sh          $s1, 0x0($v0)
    ctx->pc = 0x845ef0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 17));
    // 0x845ef4: 0xc211ae2  jal         func_846B88
    ctx->pc = 0x845EF4u;
    SET_GPR_U32(ctx, 31, 0x845EFCu);
    ctx->pc = 0x845EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x845EF4u;
    // 0x845ef8: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x846B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846B88u, 0x845EF4u, 0x845EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x845EFCu;
label_845efc:
    // 0x845efc: 0x87835b74  lh          $v1, 0x5B74($gp)
    ctx->pc = 0x845efcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23412)));
    // 0x845f00: 0x121403  sra         $v0, $s2, 16
    ctx->pc = 0x845f00u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 18), 16));
    // 0x845f04: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x845f04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x845f08: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x845f08u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x845f0c: 0x1060ffda  beqz        $v1, . + 4 + (-0x26 << 2)
    ctx->pc = 0x845F0Cu;
    {
        const bool branch_taken_0x845f0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x845F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845F0Cu;
        // 0x845f10: 0x2539021  addu        $s2, $s2, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x845f0c) {
            ctx->pc = 0x845E78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_845e78;
        }
    }
    ctx->pc = 0x845F14u;
label_845f14:
    // 0x845f14: 0xc211b16  jal         func_846C58
    ctx->pc = 0x845F14u;
    SET_GPR_U32(ctx, 31, 0x845F1Cu);
    ctx->pc = 0x846C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846C58u, 0x845F14u, 0x845F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x845F1Cu;
label_845f1c:
    // 0x845f1c: 0x8f845b68  lw          $a0, 0x5B68($gp)
    ctx->pc = 0x845f1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23400)));
    // 0x845f20: 0x21c3a  dsrl        $v1, $v0, 16
    ctx->pc = 0x845f20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) >> 16);
    // 0x845f24: 0xa7a20010  sh          $v0, 0x10($sp)
    ctx->pc = 0x845f24u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x845f28: 0xa7a30012  sh          $v1, 0x12($sp)
    ctx->pc = 0x845f28u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 3));
    // 0x845f2c: 0x8ba70013  lwl         $a3, 0x13($sp)
    ctx->pc = 0x845f2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x845f30: 0x9ba70010  lwr         $a3, 0x10($sp)
    ctx->pc = 0x845f30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x845f34: 0xaba70003  swl         $a3, 0x3($sp)
    ctx->pc = 0x845f34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x845f38: 0xbba70000  swr         $a3, 0x0($sp)
    ctx->pc = 0x845f38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x845f3c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x845f3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x845f40: 0x87a20000  lh          $v0, 0x0($sp)
    ctx->pc = 0x845f40u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x845f44: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x845f44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x845f48: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x845f48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x845f4c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x845f4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x845f50: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x845f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x845f54: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x845f54u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x845f58: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x845f58u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x845f5c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x845f5cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x845f60: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x845f60u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x845f64: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x845f64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x845f68: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x845f68u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x845f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x845F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x845F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x845F6Cu;
        // 0x845f70: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x845F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x845F74u;
    // 0x845f74: 0x0  nop
    ctx->pc = 0x845f74u;
    // NOP
}
