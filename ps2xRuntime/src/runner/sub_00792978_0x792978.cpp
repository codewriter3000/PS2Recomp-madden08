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

// Function: sub_00792978
// Address: 0x792978 - 0x792a40
void sub_00792978_0x792978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00792978_0x792978");
#endif

    switch (ctx->pc) {
        case 0x792a14u: goto label_792a14;
        default: break;
    }

    ctx->pc = 0x792978u;

    // 0x792978: 0x24030090  addiu       $v1, $zero, 0x90
    ctx->pc = 0x792978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x79297c: 0x3c050095  lui         $a1, 0x95
    ctx->pc = 0x79297cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)149 << 16));
    // 0x792980: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x792980u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x792984: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x792984u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x792988: 0x8ca203cc  lw          $v0, 0x3CC($a1)
    ctx->pc = 0x792988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 972)));
    // 0x79298c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x79298cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x792990: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x792990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x792994: 0x448021  addu        $s0, $v0, $a0
    ctx->pc = 0x792994u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x792998: 0x9603008a  lhu         $v1, 0x8A($s0)
    ctx->pc = 0x792998u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 138)));
    // 0x79299c: 0x5460001f  bnel        $v1, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x79299Cu;
    {
        const bool branch_taken_0x79299c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x79299c) {
            ctx->pc = 0x7929A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79299Cu;
            // 0x7929a0: 0x9602008a  lhu         $v0, 0x8A($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 138)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x792A1Cu;
            goto label_792a1c;
        }
    }
    ctx->pc = 0x7929A4u;
    // 0x7929a4: 0x86020086  lh          $v0, 0x86($s0)
    ctx->pc = 0x7929a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 134)));
    // 0x7929a8: 0x86050088  lh          $a1, 0x88($s0)
    ctx->pc = 0x7929a8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 136)));
    // 0x7929ac: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7929ACu;
    {
        const bool branch_taken_0x7929ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7929B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7929ACu;
        // 0x7929b0: 0x96030086  lhu         $v1, 0x86($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 134)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7929ac) {
            ctx->pc = 0x7929E0u;
            goto label_7929e0;
        }
    }
    ctx->pc = 0x7929B4u;
    // 0x7929b4: 0x8e040078  lw          $a0, 0x78($s0)
    ctx->pc = 0x7929b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x7929b8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7929B8u;
    {
        const bool branch_taken_0x7929b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7929BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7929B8u;
        // 0x7929bc: 0x82020068  lb          $v0, 0x68($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7929b8) {
            ctx->pc = 0x7929C8u;
            goto label_7929c8;
        }
    }
    ctx->pc = 0x7929C0u;
    // 0x7929c0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7929c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7929c4: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x7929c4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7929c8:
    // 0x7929c8: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x7929c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x7929cc: 0x2442ffc0  addiu       $v0, $v0, -0x40
    ctx->pc = 0x7929ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967232));
    // 0x7929d0: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x7929d0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x7929d4: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x7929d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7929d8: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x7929d8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x7929dc: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x7929dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_7929e0:
    // 0x7929e0: 0x8e020080  lw          $v0, 0x80($s0)
    ctx->pc = 0x7929e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x7929e4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7929E4u;
    {
        const bool branch_taken_0x7929e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7929e4) {
            ctx->pc = 0x792A0Cu;
            goto label_792a0c;
        }
    }
    ctx->pc = 0x7929ECu;
    // 0x7929ec: 0x9203006c  lbu         $v1, 0x6C($s0)
    ctx->pc = 0x7929ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x7929f0: 0x86040084  lh          $a0, 0x84($s0)
    ctx->pc = 0x7929f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 132)));
    // 0x7929f4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x7929f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7929f8: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x7929f8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7929fc: 0x2442ffc0  addiu       $v0, $v0, -0x40
    ctx->pc = 0x7929fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967232));
    // 0x792a00: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x792a00u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x792a04: 0x21183  sra         $v0, $v0, 6
    ctx->pc = 0x792a04u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 6));
    // 0x792a08: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x792a08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_792a0c:
    // 0x792a0c: 0xc1e4a32  jal         func_7928C8
    ctx->pc = 0x792A0Cu;
    SET_GPR_U32(ctx, 31, 0x792A14u);
    ctx->pc = 0x792A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x792A0Cu;
    // 0x792a10: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7928C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7928C8u, 0x792A0Cu, 0x792A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x792A14u;
label_792a14:
    // 0x792a14: 0xa602008a  sh          $v0, 0x8A($s0)
    ctx->pc = 0x792a14u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 138), (uint16_t)GPR_U32(ctx, 2));
    // 0x792a18: 0x9602008a  lhu         $v0, 0x8A($s0)
    ctx->pc = 0x792a18u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 138)));
label_792a1c:
    // 0x792a1c: 0x9603008c  lhu         $v1, 0x8C($s0)
    ctx->pc = 0x792a1cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 140)));
    // 0x792a20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x792a20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x792a24: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x792a24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x792a28: 0x21303  sra         $v0, $v0, 12
    ctx->pc = 0x792a28u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 12));
    // 0x792a2c: 0xa602008e  sh          $v0, 0x8E($s0)
    ctx->pc = 0x792a2cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 142), (uint16_t)GPR_U32(ctx, 2));
    // 0x792a30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x792a30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x792a34: 0x3e00008  jr          $ra
    ctx->pc = 0x792A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x792A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x792A34u;
        // 0x792a38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x792A34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x792A3Cu;
    // 0x792a3c: 0x0  nop
    ctx->pc = 0x792a3cu;
    // NOP
}
