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

// Function: sub_00814960
// Address: 0x814960 - 0x814a20
void sub_00814960_0x814960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00814960_0x814960");
#endif

    switch (ctx->pc) {
        case 0x8149c0u: goto label_8149c0;
        case 0x8149f8u: goto label_8149f8;
        default: break;
    }

    ctx->pc = 0x814960u;

    // 0x814960: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x814960u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814964: 0x3c036400  lui         $v1, 0x6400
    ctx->pc = 0x814964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25600 << 16));
    // 0x814968: 0x25220001  addiu       $v0, $t1, 0x1
    ctx->pc = 0x814968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x81496c: 0x30e73fff  andi        $a3, $a3, 0x3FFF
    ctx->pc = 0x81496cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)16383);
    // 0x814970: 0xe33825  or          $a3, $a3, $v1
    ctx->pc = 0x814970u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x814974: 0x3c081000  lui         $t0, 0x1000
    ctx->pc = 0x814974u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)4096 << 16));
    // 0x814978: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x814978u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x81497c: 0x312600ff  andi        $a2, $t1, 0xFF
    ctx->pc = 0x81497cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x814980: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x814980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x814984: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x814984u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x814988: 0x34630101  ori         $v1, $v1, 0x101
    ctx->pc = 0x814988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)257);
    // 0x81498c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x81498cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x814990: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x814990u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x814994: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x814994u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x814998: 0xc73025  or          $a2, $a2, $a3
    ctx->pc = 0x814998u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    // 0x81499c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x81499cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x8149a0: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x8149a0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
    // 0x8149a4: 0x24830010  addiu       $v1, $a0, 0x10
    ctx->pc = 0x8149a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x8149a8: 0xac86000c  sw          $a2, 0xC($a0)
    ctx->pc = 0x8149a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 6));
    // 0x8149ac: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x8149acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x8149b0: 0x11200012  beqz        $t1, . + 4 + (0x12 << 2)
    ctx->pc = 0x8149B0u;
    {
        const bool branch_taken_0x8149b0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x8149B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8149B0u;
        // 0x8149b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8149b0) {
            ctx->pc = 0x8149FCu;
            goto label_8149fc;
        }
    }
    ctx->pc = 0x8149B8u;
    // 0x8149b8: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x8149b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x8149bc: 0x0  nop
    ctx->pc = 0x8149bcu;
    // NOP
label_8149c0:
    // 0x8149c0: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x8149c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x8149c4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x8149c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x8149c8: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x8149c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x8149cc: 0x89102b  sltu        $v0, $a0, $t1
    ctx->pc = 0x8149ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
    // 0x8149d0: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x8149d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x8149d4: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x8149d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x8149d8: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x8149d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x8149dc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x8149dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x8149e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x8149e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x8149e4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x8149E4u;
    {
        const bool branch_taken_0x8149e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8149E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8149E4u;
        // 0x8149e8: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8149e4) {
            ctx->pc = 0x8149C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8149c0;
        }
    }
    ctx->pc = 0x8149ECu;
    // 0x8149ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8149ECu;
    {
        const bool branch_taken_0x8149ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8149F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8149ECu;
        // 0x8149f0: 0x3062000f  andi        $v0, $v1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8149ec) {
            ctx->pc = 0x814A00u;
            goto label_814a00;
        }
    }
    ctx->pc = 0x8149F4u;
    // 0x8149f4: 0x0  nop
    ctx->pc = 0x8149f4u;
    // NOP
label_8149f8:
    // 0x8149f8: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x8149f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
label_8149fc:
    // 0x8149fc: 0x3062000f  andi        $v0, $v1, 0xF
    ctx->pc = 0x8149fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
label_814a00:
    // 0x814a00: 0x0  nop
    ctx->pc = 0x814a00u;
    // NOP
    // 0x814a04: 0x0  nop
    ctx->pc = 0x814a04u;
    // NOP
    // 0x814a08: 0x0  nop
    ctx->pc = 0x814a08u;
    // NOP
    // 0x814a0c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x814A0Cu;
    {
        const bool branch_taken_0x814a0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x814a0c) {
            ctx->pc = 0x814A10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x814A0Cu;
            // 0x814a10: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8149F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8149f8;
        }
    }
    ctx->pc = 0x814A14u;
    // 0x814a14: 0x3e00008  jr          $ra
    ctx->pc = 0x814A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x814A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814A14u;
        // 0x814a18: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x814A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x814A1Cu;
    // 0x814a1c: 0x0  nop
    ctx->pc = 0x814a1cu;
    // NOP
}
