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

// Function: sub_006EC8A8
// Address: 0x6ec8a8 - 0x6ec968
void sub_006EC8A8_0x6ec8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EC8A8_0x6ec8a8");
#endif

    switch (ctx->pc) {
        case 0x6ec944u: goto label_6ec944;
        default: break;
    }

    ctx->pc = 0x6ec8a8u;

    // 0x6ec8a8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6ec8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6ec8ac: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x6ec8acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec8b0: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x6ec8b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x6ec8b4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ec8b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ec8b8: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x6ec8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x6ec8bc: 0x24a5f098  addiu       $a1, $a1, -0xF68
    ctx->pc = 0x6ec8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963352));
    // 0x6ec8c0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x6ec8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x6ec8c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ec8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec8c8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x6ec8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x6ec8cc: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6ec8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6ec8d0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x6ec8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x6ec8d4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x6ec8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x6ec8d8: 0x905415f2  lbu         $s4, 0x15F2($v0)
    ctx->pc = 0x6ec8d8u;
    SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5618)));
    // 0x6ec8dc: 0x905315e1  lbu         $s3, 0x15E1($v0)
    ctx->pc = 0x6ec8dcu;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5601)));
    // 0x6ec8e0: 0x905215e5  lbu         $s2, 0x15E5($v0)
    ctx->pc = 0x6ec8e0u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5605)));
    // 0x6ec8e4: 0x904315e9  lbu         $v1, 0x15E9($v0)
    ctx->pc = 0x6ec8e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5609)));
    // 0x6ec8e8: 0x904c15ed  lbu         $t4, 0x15ED($v0)
    ctx->pc = 0x6ec8e8u;
    SET_GPR_U32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5613)));
    // 0x6ec8ec: 0x904d15f1  lbu         $t5, 0x15F1($v0)
    ctx->pc = 0x6ec8ecu;
    SET_GPR_U32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5617)));
    // 0x6ec8f0: 0x904e15e2  lbu         $t6, 0x15E2($v0)
    ctx->pc = 0x6ec8f0u;
    SET_GPR_U32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5602)));
    // 0x6ec8f4: 0x904f15e6  lbu         $t7, 0x15E6($v0)
    ctx->pc = 0x6ec8f4u;
    SET_GPR_U32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5606)));
    // 0x6ec8f8: 0x905015ea  lbu         $s0, 0x15EA($v0)
    ctx->pc = 0x6ec8f8u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5610)));
    // 0x6ec8fc: 0x905115ee  lbu         $s1, 0x15EE($v0)
    ctx->pc = 0x6ec8fcu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5614)));
    // 0x6ec900: 0x904715e0  lbu         $a3, 0x15E0($v0)
    ctx->pc = 0x6ec900u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5600)));
    // 0x6ec904: 0x904815e4  lbu         $t0, 0x15E4($v0)
    ctx->pc = 0x6ec904u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5604)));
    // 0x6ec908: 0x904915e8  lbu         $t1, 0x15E8($v0)
    ctx->pc = 0x6ec908u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5608)));
    // 0x6ec90c: 0x904a15ec  lbu         $t2, 0x15EC($v0)
    ctx->pc = 0x6ec90cu;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5612)));
    // 0x6ec910: 0x904b15f0  lbu         $t3, 0x15F0($v0)
    ctx->pc = 0x6ec910u;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5616)));
    // 0x6ec914: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ec914u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ec918: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x6ec918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x6ec91c: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x6ec91cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x6ec920: 0xafb00038  sw          $s0, 0x38($sp)
    ctx->pc = 0x6ec920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 16));
    // 0x6ec924: 0xafb10040  sw          $s1, 0x40($sp)
    ctx->pc = 0x6ec924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 17));
    // 0x6ec928: 0xafb40048  sw          $s4, 0x48($sp)
    ctx->pc = 0x6ec928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 20));
    // 0x6ec92c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x6ec92cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x6ec930: 0xafac0018  sw          $t4, 0x18($sp)
    ctx->pc = 0x6ec930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 12));
    // 0x6ec934: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x6ec934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    // 0x6ec938: 0xafae0028  sw          $t6, 0x28($sp)
    ctx->pc = 0x6ec938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 14));
    // 0x6ec93c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EC93Cu;
    SET_GPR_U32(ctx, 31, 0x6EC944u);
    ctx->pc = 0x6EC940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC93Cu;
    // 0x6ec940: 0xafaf0030  sw          $t7, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EC93Cu, 0x6EC944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC944u;
label_6ec944:
    // 0x6ec944: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x6ec944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6ec948: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x6ec948u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6ec94c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x6ec94cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6ec950: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x6ec950u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6ec954: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x6ec954u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6ec958: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x6ec958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ec95c: 0x3e00008  jr          $ra
    ctx->pc = 0x6EC95Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EC960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC95Cu;
        // 0x6ec960: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EC95Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EC964u;
    // 0x6ec964: 0x0  nop
    ctx->pc = 0x6ec964u;
    // NOP
}
