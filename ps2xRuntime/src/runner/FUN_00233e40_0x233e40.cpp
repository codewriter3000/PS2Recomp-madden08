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

// Function: FUN_00233e40
// Address: 0x233e40 - 0x233f50
void FUN_00233e40_0x233e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00233e40_0x233e40");
#endif

    switch (ctx->pc) {
        case 0x233e78u: goto label_233e78;
        case 0x233e8cu: goto label_233e8c;
        case 0x233e9cu: goto label_233e9c;
        case 0x233eb4u: goto label_233eb4;
        case 0x233ec0u: goto label_233ec0;
        case 0x233ed0u: goto label_233ed0;
        case 0x233edcu: goto label_233edc;
        case 0x233eecu: goto label_233eec;
        default: break;
    }

    ctx->pc = 0x233e40u;

    // 0x233e40: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x233e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x233e44: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x233e44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x233e48: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x233e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x233e4c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x233e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x233e50: 0x48603  sra         $s0, $a0, 24
    ctx->pc = 0x233e50u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 4), 24));
    // 0x233e54: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x233e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x233e58: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x233e58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233e5c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x233e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x233e60: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x233e60u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233e64: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x233e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x233e68: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x233e68u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233e6c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x233e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x233e70: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x233E70u;
    SET_GPR_U32(ctx, 31, 0x233E78u);
    ctx->pc = 0x233E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233E70u;
    // 0x233e74: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x233E70u, 0x233E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233E78u;
label_233e78:
    // 0x233e78: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x233e78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x233e7c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x233E7Cu;
    {
        const bool branch_taken_0x233e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x233E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233E7Cu;
        // 0x233e80: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233e7c) {
            ctx->pc = 0x233EF4u;
            goto label_233ef4;
        }
    }
    ctx->pc = 0x233E84u;
    // 0x233e84: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x233E84u;
    SET_GPR_U32(ctx, 31, 0x233E8Cu);
    ctx->pc = 0x233E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233E84u;
    // 0x233e88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x233E84u, 0x233E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233E8Cu;
label_233e8c:
    // 0x233e8c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x233e8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233e90: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x233e90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233e94: 0xc193ec6  jal         func_64FB18
    ctx->pc = 0x233E94u;
    SET_GPR_U32(ctx, 31, 0x233E9Cu);
    ctx->pc = 0x233E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233E94u;
    // 0x233e98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64FB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64FB18u, 0x233E94u, 0x233E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233E9Cu;
label_233e9c:
    // 0x233e9c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x233e9cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x233ea0: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x233ea0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x233ea4: 0x2610b460  addiu       $s0, $s0, -0x4BA0
    ctx->pc = 0x233ea4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947936));
    // 0x233ea8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x233ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233eac: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x233EACu;
    SET_GPR_U32(ctx, 31, 0x233EB4u);
    ctx->pc = 0x233EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233EACu;
    // 0x233eb0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x233EACu, 0x233EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233EB4u;
label_233eb4:
    // 0x233eb4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x233eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233eb8: 0xc193ee6  jal         func_64FB98
    ctx->pc = 0x233EB8u;
    SET_GPR_U32(ctx, 31, 0x233EC0u);
    ctx->pc = 0x233EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233EB8u;
    // 0x233ebc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64FB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64FB98u, 0x233EB8u, 0x233EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233EC0u;
label_233ec0:
    // 0x233ec0: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x233ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x233ec4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x233ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233ec8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x233EC8u;
    SET_GPR_U32(ctx, 31, 0x233ED0u);
    ctx->pc = 0x233ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233EC8u;
    // 0x233ecc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x233EC8u, 0x233ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233ED0u;
label_233ed0:
    // 0x233ed0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x233ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233ed4: 0xc193f06  jal         func_64FC18
    ctx->pc = 0x233ED4u;
    SET_GPR_U32(ctx, 31, 0x233EDCu);
    ctx->pc = 0x233ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233ED4u;
    // 0x233ed8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64FC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64FC18u, 0x233ED4u, 0x233EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233EDCu;
label_233edc:
    // 0x233edc: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x233edcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x233ee0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x233ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x233ee4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x233EE4u;
    SET_GPR_U32(ctx, 31, 0x233EECu);
    ctx->pc = 0x233EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x233EE4u;
    // 0x233ee8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x233EE4u, 0x233EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x233EECu;
label_233eec:
    // 0x233eec: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x233EECu;
    {
        const bool branch_taken_0x233eec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233EECu;
        // 0x233ef0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233eec) {
            ctx->pc = 0x233F34u;
            goto label_233f34;
        }
    }
    ctx->pc = 0x233EF4u;
label_233ef4:
    // 0x233ef4: 0x2446b468  addiu       $a2, $v0, -0x4B98
    ctx->pc = 0x233ef4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947944));
    // 0x233ef8: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x233ef8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x233efc: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x233efcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x233f00: 0xa2830000  sb          $v1, 0x0($s4)
    ctx->pc = 0x233f00u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x233f04: 0xa2840001  sb          $a0, 0x1($s4)
    ctx->pc = 0x233f04u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x233f08: 0x2446b468  addiu       $a2, $v0, -0x4B98
    ctx->pc = 0x233f08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947944));
    // 0x233f0c: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x233f0cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x233f10: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x233f10u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x233f14: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x233f14u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x233f18: 0xa2640001  sb          $a0, 0x1($s3)
    ctx->pc = 0x233f18u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x233f1c: 0x2446b468  addiu       $a2, $v0, -0x4B98
    ctx->pc = 0x233f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947944));
    // 0x233f20: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x233f20u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x233f24: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x233f24u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x233f28: 0xa2430000  sb          $v1, 0x0($s2)
    ctx->pc = 0x233f28u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x233f2c: 0xa2440001  sb          $a0, 0x1($s2)
    ctx->pc = 0x233f2cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x233f30: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x233f30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_233f34:
    // 0x233f34: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x233f34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x233f38: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x233f38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x233f3c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x233f3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x233f40: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x233f40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x233f44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x233f44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x233f48: 0x3e00008  jr          $ra
    ctx->pc = 0x233F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x233F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233F48u;
        // 0x233f4c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x233F50u;
}
