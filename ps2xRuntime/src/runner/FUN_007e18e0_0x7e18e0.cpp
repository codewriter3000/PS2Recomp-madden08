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

// Function: FUN_007e18e0
// Address: 0x7e18e0 - 0x7e19a0
void FUN_007e18e0_0x7e18e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e18e0_0x7e18e0");
#endif

    switch (ctx->pc) {
        case 0x7e1928u: goto label_7e1928;
        case 0x7e1948u: goto label_7e1948;
        case 0x7e1960u: goto label_7e1960;
        case 0x7e196cu: goto label_7e196c;
        case 0x7e1984u: goto label_7e1984;
        default: break;
    }

    ctx->pc = 0x7e18e0u;

    // 0x7e18e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7e18e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7e18e4: 0x93821f28  lbu         $v0, 0x1F28($gp)
    ctx->pc = 0x7e18e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7976)));
    // 0x7e18e8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7e18e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7e18ec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7e18ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7e18f0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7e18f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e18f4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7e18f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7e18f8: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7E18F8u;
    {
        const bool branch_taken_0x7e18f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E18FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E18F8u;
        // 0x7e18fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e18f8) {
            ctx->pc = 0x7E1974u;
            goto label_7e1974;
        }
    }
    ctx->pc = 0x7E1900u;
    // 0x7e1900: 0x24b00002  addiu       $s0, $a1, 0x2
    ctx->pc = 0x7e1900u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x7e1904: 0xaf841f2c  sw          $a0, 0x1F2C($gp)
    ctx->pc = 0x7e1904u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7980), GPR_U32(ctx, 4));
    // 0x7e1908: 0x108880  sll         $s1, $s0, 2
    ctx->pc = 0x7e1908u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x7e190c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7e190cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e1910: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7e1910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1914: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e1914u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1918: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e1918u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e191c: 0xaf905a0c  sw          $s0, 0x5A0C($gp)
    ctx->pc = 0x7e191cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23052), GPR_U32(ctx, 16));
    // 0x7e1920: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7E1920u;
    SET_GPR_U32(ctx, 31, 0x7E1928u);
    ctx->pc = 0x7E1924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1920u;
    // 0x7e1924: 0xaf801f34  sw          $zero, 0x1F34($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7988), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7E1920u, 0x7E1928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1928u;
label_7e1928:
    // 0x7e1928: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7e1928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e192c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7e192cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1930: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7e1930u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1934: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e1934u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1938: 0xaf821f38  sw          $v0, 0x1F38($gp)
    ctx->pc = 0x7e1938u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7992), GPR_U32(ctx, 2));
    // 0x7e193c: 0xaf905a10  sw          $s0, 0x5A10($gp)
    ctx->pc = 0x7e193cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23056), GPR_U32(ctx, 16));
    // 0x7e1940: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7E1940u;
    SET_GPR_U32(ctx, 31, 0x7E1948u);
    ctx->pc = 0x7E1944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1940u;
    // 0x7e1944: 0xaf801f3c  sw          $zero, 0x1F3C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7996), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7E1940u, 0x7E1948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1948u;
label_7e1948:
    // 0x7e1948: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7e1948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e194c: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x7e194cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x7e1950: 0x2484cda0  addiu       $a0, $a0, -0x3260
    ctx->pc = 0x7e1950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954400));
    // 0x7e1954: 0xaf821f40  sw          $v0, 0x1F40($gp)
    ctx->pc = 0x7e1954u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8000), GPR_U32(ctx, 2));
    // 0x7e1958: 0xc1f86a4  jal         func_7E1A90
    ctx->pc = 0x7E1958u;
    SET_GPR_U32(ctx, 31, 0x7E1960u);
    ctx->pc = 0x7E195Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1958u;
    // 0x7e195c: 0xa3831f28  sb          $v1, 0x1F28($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 7976), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1A90u, 0x7E1958u, 0x7E1960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1960u;
label_7e1960:
    // 0x7e1960: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x7e1960u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x7e1964: 0xc1f86a4  jal         func_7E1A90
    ctx->pc = 0x7E1964u;
    SET_GPR_U32(ctx, 31, 0x7E196Cu);
    ctx->pc = 0x7E1968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E1964u;
    // 0x7e1968: 0x2484cdb0  addiu       $a0, $a0, -0x3250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1A90u, 0x7E1964u, 0x7E196Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E196Cu;
label_7e196c:
    // 0x7e196c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7E196Cu;
    {
        const bool branch_taken_0x7e196c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e196c) {
            ctx->pc = 0x7E197Cu;
            goto label_7e197c;
        }
    }
    ctx->pc = 0x7E1974u;
label_7e1974:
    // 0x7e1974: 0x3c120010  lui         $s2, 0x10
    ctx->pc = 0x7e1974u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)16 << 16));
    // 0x7e1978: 0x36520001  ori         $s2, $s2, 0x1
    ctx->pc = 0x7e1978u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)1);
label_7e197c:
    // 0x7e197c: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7E197Cu;
    SET_GPR_U32(ctx, 31, 0x7E1984u);
    ctx->pc = 0x7E1980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E197Cu;
    // 0x7e1980: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7E197Cu, 0x7E1984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E1984u;
label_7e1984:
    // 0x7e1984: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7e1984u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e1988: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7e1988u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e198c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7e198cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e1990: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7e1990u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e1994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e1994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e1998: 0x3e00008  jr          $ra
    ctx->pc = 0x7E1998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E199Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E1998u;
        // 0x7e199c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E1998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E19A0u;
}
