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

// Function: sub_007E0E90
// Address: 0x7e0e90 - 0x7e1038
void sub_007E0E90_0x7e0e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E0E90_0x7e0e90");
#endif

    switch (ctx->pc) {
        case 0x7e0eacu: goto label_7e0eac;
        case 0x7e0fd0u: goto label_7e0fd0;
        default: break;
    }

    ctx->pc = 0x7e0e90u;

    // 0x7e0e90: 0x8f821ec0  lw          $v0, 0x1EC0($gp)
    ctx->pc = 0x7e0e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7872)));
    // 0x7e0e94: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7e0e94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7e0e98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7e0e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7e0e9c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7e0e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7e0ea0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e0ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e0ea4: 0xc1ef876  jal         func_7BE1D8
    ctx->pc = 0x7E0EA4u;
    SET_GPR_U32(ctx, 31, 0x7E0EACu);
    ctx->pc = 0x7E0EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0EA4u;
    // 0x7e0ea8: 0xaf821ec0  sw          $v0, 0x1EC0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7872), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE1D8u, 0x7E0EA4u, 0x7E0EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0EACu;
label_7e0eac:
    // 0x7e0eac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7e0eacu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0eb0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E0EB0u;
    {
        const bool branch_taken_0x7e0eb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E0EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0EB0u;
        // 0x7e0eb4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0eb0) {
            ctx->pc = 0x7E0ECCu;
            goto label_7e0ecc;
        }
    }
    ctx->pc = 0x7E0EB8u;
    // 0x7e0eb8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E0EB8u;
    {
        const bool branch_taken_0x7e0eb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7E0EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0EB8u;
        // 0x7e0ebc: 0x8f831ec0  lw          $v1, 0x1EC0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7872)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0eb8) {
            ctx->pc = 0x7E0ED0u;
            goto label_7e0ed0;
        }
    }
    ctx->pc = 0x7E0EC0u;
    // 0x7e0ec0: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x7e0ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7e0ec4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7E0EC4u;
    {
        const bool branch_taken_0x7e0ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E0EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0EC4u;
        // 0x7e0ec8: 0x622818  mult        $a1, $v1, $v0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0ec4) {
            ctx->pc = 0x7E0EF0u;
            goto label_7e0ef0;
        }
    }
    ctx->pc = 0x7E0ECCu;
label_7e0ecc:
    // 0x7e0ecc: 0x8f831ec0  lw          $v1, 0x1EC0($gp)
    ctx->pc = 0x7e0eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7872)));
label_7e0ed0:
    // 0x7e0ed0: 0x240403e8  addiu       $a0, $zero, 0x3E8
    ctx->pc = 0x7e0ed0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x7e0ed4: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x7e0ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x7e0ed8: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x7e0ed8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7e0edc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7E0EDCu;
    {
        const bool branch_taken_0x7e0edc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e0edc) {
            ctx->pc = 0x7E0EE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E0EDCu;
            // 0x7e0ee0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E0EE4u;
            goto label_7e0ee4;
        }
    }
    ctx->pc = 0x7E0EE4u;
label_7e0ee4:
    // 0x7e0ee4: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x7e0ee4u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x7e0ee8: 0x1812  mflo        $v1
    ctx->pc = 0x7e0ee8u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x7e0eec: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x7e0eecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7e0ef0:
    // 0x7e0ef0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x7e0ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7e0ef4: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7e0ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7e0ef8: 0xa2001b  divu        $zero, $a1, $v0
    ctx->pc = 0x7e0ef8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x7e0efc: 0x2466b000  addiu       $a2, $v1, -0x5000
    ctx->pc = 0x7e0efcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946816));
    // 0x7e0f00: 0x60802d  daddu       $s0, $v1, $zero
    ctx->pc = 0x7e0f00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e0f04: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7E0F04u;
    {
        const bool branch_taken_0x7e0f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e0f04) {
            ctx->pc = 0x7E0F08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E0F04u;
            // 0x7e0f08: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E0F0Cu;
            goto label_7e0f0c;
        }
    }
    ctx->pc = 0x7E0F0Cu;
label_7e0f0c:
    // 0x7e0f0c: 0x2ca303e8  sltiu       $v1, $a1, 0x3E8
    ctx->pc = 0x7e0f0cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1000) ? 1 : 0);
    // 0x7e0f10: 0x2012  mflo        $a0
    ctx->pc = 0x7e0f10u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x7e0f14: 0x14600043  bnez        $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x7E0F14u;
    {
        const bool branch_taken_0x7e0f14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E0F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0F14u;
        // 0x7e0f18: 0xacc40008  sw          $a0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0f14) {
            ctx->pc = 0x7E1024u;
            goto label_7e1024;
        }
    }
    ctx->pc = 0x7E0F1Cu;
    // 0x7e0f1c: 0x8f831ec4  lw          $v1, 0x1EC4($gp)
    ctx->pc = 0x7e0f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7876)));
    // 0x7e0f20: 0x9202b000  lbu         $v0, -0x5000($s0)
    ctx->pc = 0x7e0f20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294946816)));
    // 0x7e0f24: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7e0f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7e0f28: 0xaf801ec0  sw          $zero, 0x1EC0($gp)
    ctx->pc = 0x7e0f28u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7872), GPR_U32(ctx, 0));
    // 0x7e0f2c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7e0f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7e0f30: 0xaf831ec4  sw          $v1, 0x1EC4($gp)
    ctx->pc = 0x7e0f30u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7876), GPR_U32(ctx, 3));
    // 0x7e0f34: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x7e0f34u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7e0f38: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x7e0f38u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x7e0f3c: 0x2c84003c  sltiu       $a0, $a0, 0x3C
    ctx->pc = 0x7e0f3cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x7e0f40: 0x14800038  bnez        $a0, . + 4 + (0x38 << 2)
    ctx->pc = 0x7E0F40u;
    {
        const bool branch_taken_0x7e0f40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E0F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0F40u;
        // 0x7e0f44: 0xa202b000  sb          $v0, -0x5000($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 4294946816), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0f40) {
            ctx->pc = 0x7E1024u;
            goto label_7e1024;
        }
    }
    ctx->pc = 0x7E0F48u;
    // 0x7e0f48: 0x90c30001  lbu         $v1, 0x1($a2)
    ctx->pc = 0x7e0f48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x7e0f4c: 0xa200b000  sb          $zero, -0x5000($s0)
    ctx->pc = 0x7e0f4cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4294946816), (uint8_t)GPR_U32(ctx, 0));
    // 0x7e0f50: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7e0f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7e0f54: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x7e0f54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x7e0f58: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x7e0f58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x7e0f5c: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x7E0F5Cu;
    {
        const bool branch_taken_0x7e0f5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E0F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0F5Cu;
        // 0x7e0f60: 0xa0c30001  sb          $v1, 0x1($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0f5c) {
            ctx->pc = 0x7E1024u;
            goto label_7e1024;
        }
    }
    ctx->pc = 0x7E0F64u;
    // 0x7e0f64: 0x90c30002  lbu         $v1, 0x2($a2)
    ctx->pc = 0x7e0f64u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x7e0f68: 0xa0c00001  sb          $zero, 0x1($a2)
    ctx->pc = 0x7e0f68u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x7e0f6c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7e0f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7e0f70: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x7e0f70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x7e0f74: 0x2c420018  sltiu       $v0, $v0, 0x18
    ctx->pc = 0x7e0f74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x7e0f78: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x7E0F78u;
    {
        const bool branch_taken_0x7e0f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E0F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0F78u;
        // 0x7e0f7c: 0xa0c30002  sb          $v1, 0x2($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0f78) {
            ctx->pc = 0x7E1024u;
            goto label_7e1024;
        }
    }
    ctx->pc = 0x7E0F80u;
    // 0x7e0f80: 0x90c20004  lbu         $v0, 0x4($a2)
    ctx->pc = 0x7e0f80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x7e0f84: 0x90c30003  lbu         $v1, 0x3($a2)
    ctx->pc = 0x7e0f84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x7e0f88: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x7e0f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7e0f8c: 0xa0c00002  sb          $zero, 0x2($a2)
    ctx->pc = 0x7e0f8cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x7e0f90: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7e0f90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7e0f94: 0x2c82000c  sltiu       $v0, $a0, 0xC
    ctx->pc = 0x7e0f94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x7e0f98: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7E0F98u;
    {
        const bool branch_taken_0x7e0f98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E0F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0F98u;
        // 0x7e0f9c: 0xa0c30003  sb          $v1, 0x3($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0f98) {
            ctx->pc = 0x7E0FE0u;
            goto label_7e0fe0;
        }
    }
    ctx->pc = 0x7E0FA0u;
    // 0x7e0fa0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7e0fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7e0fa4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x7e0fa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7e0fa8: 0x24421210  addiu       $v0, $v0, 0x1210
    ctx->pc = 0x7e0fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4624));
    // 0x7e0fac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7e0facu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7e0fb0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7e0fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7e0fb4: 0x800008  jr          $a0
    ctx->pc = 0x7E0FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7E0FBCu: goto label_7e0fbc;
            case 0x7E0FC4u: goto label_7e0fc4;
            case 0x7E0FE0u: goto label_7e0fe0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E0FB4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7E0FBCu;
label_7e0fbc:
    // 0x7e0fbc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7E0FBCu;
    {
        const bool branch_taken_0x7e0fbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E0FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0FBCu;
        // 0x7e0fc0: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0fbc) {
            ctx->pc = 0x7E0FE4u;
            goto label_7e0fe4;
        }
    }
    ctx->pc = 0x7E0FC4u;
label_7e0fc4:
    // 0x7e0fc4: 0x2602b000  addiu       $v0, $s0, -0x5000
    ctx->pc = 0x7e0fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946816));
    // 0x7e0fc8: 0xc1ec8be  jal         func_7B22F8
    ctx->pc = 0x7E0FC8u;
    SET_GPR_U32(ctx, 31, 0x7E0FD0u);
    ctx->pc = 0x7E0FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E0FC8u;
    // 0x7e0fcc: 0x94440006  lhu         $a0, 0x6($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B22F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B22F8u, 0x7E0FC8u, 0x7E0FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E0FD0u;
label_7e0fd0:
    // 0x7e0fd0: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x7e0fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7e0fd4: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x7e0fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x7e0fd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7E0FD8u;
    {
        const bool branch_taken_0x7e0fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E0FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0FD8u;
        // 0x7e0fdc: 0x62280b  movn        $a1, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0fd8) {
            ctx->pc = 0x7E0FE4u;
            goto label_7e0fe4;
        }
    }
    ctx->pc = 0x7E0FE0u;
label_7e0fe0:
    // 0x7e0fe0: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x7e0fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_7e0fe4:
    // 0x7e0fe4: 0x2604b000  addiu       $a0, $s0, -0x5000
    ctx->pc = 0x7e0fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946816));
    // 0x7e0fe8: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x7e0fe8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x7e0fec: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x7e0fecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e0ff0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7E0FF0u;
    {
        const bool branch_taken_0x7e0ff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E0FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E0FF0u;
        // 0x7e0ff4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e0ff0) {
            ctx->pc = 0x7E1024u;
            goto label_7e1024;
        }
    }
    ctx->pc = 0x7E0FF8u;
    // 0x7e0ff8: 0x90830004  lbu         $v1, 0x4($a0)
    ctx->pc = 0x7e0ff8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7e0ffc: 0xa0850003  sb          $a1, 0x3($a0)
    ctx->pc = 0x7e0ffcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x7e1000: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7e1000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7e1004: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x7e1004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x7e1008: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x7e1008u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x7e100c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E100Cu;
    {
        const bool branch_taken_0x7e100c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E1010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E100Cu;
        // 0x7e1010: 0xa0830004  sb          $v1, 0x4($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e100c) {
            ctx->pc = 0x7E1024u;
            goto label_7e1024;
        }
    }
    ctx->pc = 0x7E1014u;
    // 0x7e1014: 0x94820006  lhu         $v0, 0x6($a0)
    ctx->pc = 0x7e1014u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x7e1018: 0xa0850004  sb          $a1, 0x4($a0)
    ctx->pc = 0x7e1018u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x7e101c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7e101cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7e1020: 0xa4820006  sh          $v0, 0x6($a0)
    ctx->pc = 0x7e1020u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 2));
label_7e1024:
    // 0x7e1024: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7e1024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e1028: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e1028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e102c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E102Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E1030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E102Cu;
        // 0x7e1030: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E102Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E1034u;
    // 0x7e1034: 0x0  nop
    ctx->pc = 0x7e1034u;
    // NOP
}
