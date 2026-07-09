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

// Function: sub_003E1890
// Address: 0x3e1890 - 0x3e1958
void sub_003E1890_0x3e1890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E1890_0x3e1890");
#endif

    switch (ctx->pc) {
        case 0x3e18f4u: goto label_3e18f4;
        case 0x3e1930u: goto label_3e1930;
        default: break;
    }

    ctx->pc = 0x3e1890u;

    // 0x3e1890: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3e1890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3e1894: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x3e1894u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1898: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3e1898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3e189c: 0x240200bc  addiu       $v0, $zero, 0xBC
    ctx->pc = 0x3e189cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x3e18a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3e18a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3e18a4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3e18a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3e18a8: 0x24b10070  addiu       $s1, $a1, 0x70
    ctx->pc = 0x3e18a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 112));
    // 0x3e18ac: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3e18acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3e18b0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x3e18b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e18b4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3e18b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3e18b8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3e18b8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e18bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e18bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e18c0: 0x8d230108  lw          $v1, 0x108($t1)
    ctx->pc = 0x3e18c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 264)));
    // 0x3e18c4: 0x912401ad  lbu         $a0, 0x1AD($t1)
    ctx->pc = 0x3e18c4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 429)));
    // 0x3e18c8: 0x623018  mult        $a2, $v1, $v0
    ctx->pc = 0x3e18c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x3e18cc: 0xc91821  addu        $v1, $a2, $t1
    ctx->pc = 0x3e18ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x3e18d0: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E18D0u;
    {
        const bool branch_taken_0x3e18d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E18D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E18D0u;
        // 0x3e18d4: 0x24700238  addiu       $s0, $v1, 0x238 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 568));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e18d0) {
            ctx->pc = 0x3E18E8u;
            goto label_3e18e8;
        }
    }
    ctx->pc = 0x3E18D8u;
    // 0x3e18d8: 0x8d2201bc  lw          $v0, 0x1BC($t1)
    ctx->pc = 0x3e18d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 444)));
    // 0x3e18dc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3e18dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x3e18e0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3E18E0u;
    {
        const bool branch_taken_0x3e18e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E18E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E18E0u;
        // 0x3e18e4: 0x2c440001  sltiu       $a0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e18e0) {
            ctx->pc = 0x3E18F8u;
            goto label_3e18f8;
        }
    }
    ctx->pc = 0x3E18E8u;
label_3e18e8:
    // 0x3e18e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e18e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e18ec: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3E18ECu;
    SET_GPR_U32(ctx, 31, 0x3E18F4u);
    ctx->pc = 0x3E18F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E18ECu;
    // 0x3e18f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3E18ECu, 0x3E18F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E18F4u;
label_3e18f4:
    // 0x3e18f4: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x3e18f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_3e18f8:
    // 0x3e18f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e18f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e18fc: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E18FCu;
    {
        const bool branch_taken_0x3e18fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E1900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E18FCu;
        // 0x3e1900: 0x24120102  addiu       $s2, $zero, 0x102 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 258));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e18fc) {
            ctx->pc = 0x3E1914u;
            goto label_3e1914;
        }
    }
    ctx->pc = 0x3E1904u;
    // 0x3e1904: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3e1904u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1908: 0x24120101  addiu       $s2, $zero, 0x101
    ctx->pc = 0x3e1908u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x3e190c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x3e190cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1910: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3e1910u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e1914:
    // 0x3e1914: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3e1914u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3e1918: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3e1918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e191c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3e191cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1920: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3e1920u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1924: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3e1924u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1928: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3E1928u;
    SET_GPR_U32(ctx, 31, 0x3E1930u);
    ctx->pc = 0x3E192Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E1928u;
    // 0x3e192c: 0x24c610a0  addiu       $a2, $a2, 0x10A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3E1928u, 0x3E1930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E1930u;
label_3e1930:
    // 0x3e1930: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3e1930u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e1934: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3e1934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e1938: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3e1938u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e193c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3e193cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e1940: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3e1940u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e1944: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3e1944u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e1948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e1948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e194c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E194Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E1950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E194Cu;
        // 0x3e1950: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E194Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E1954u;
    // 0x3e1954: 0x0  nop
    ctx->pc = 0x3e1954u;
    // NOP
}
